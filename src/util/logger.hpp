
#pragma once

#include "common.hpp"
#include "core/file_manager/file_manager.hpp"

#include <g3log/g3log.hpp>
#include <g3log/logworker.hpp>

#include <deque>
#include <mutex>
#include <string>
#include <string_view>
#include <vector>

namespace menu
{
    template<typename TP>
    std::time_t to_time_t(TP tp)
    {
        using namespace std::chrono;
        auto sctp = time_point_cast<system_clock::duration>(
            tp - TP::clock::now() + system_clock::now()
        );
        return system_clock::to_time_t(sctp);
    }

    enum class log_color : std::uint16_t
    {
        fred = FOREGROUND_RED,
        fgreen = FOREGROUND_GREEN,
        fblue = FOREGROUND_BLUE,
        fintensify = FOREGROUND_INTENSITY,
        bred = BACKGROUND_RED,
        bgreen = BACKGROUND_GREEN,
        bblue = BACKGROUND_BLUE,
        bintensify = BACKGROUND_INTENSITY
    };

    enum LOG_FLAGS
    {
        FLAG_NO_DISK = (1 << 0),
        FLAG_NO_CONSOLE = (1 << 1)
    };

    static const int kEventValue = 400;
    static const int kRawValue = 600;

    inline constexpr auto max_padding_length = 26;
    inline constexpr auto level_padding_length = 8;

    const LEVELS INFO_TO_FILE{ INFO.value | FLAG_NO_CONSOLE,{ "INFO" } };
    const LEVELS HACKER{ INFO.value,{ "HACKER" } };
    const LEVELS EVENT{ kEventValue | FLAG_NO_CONSOLE,{ "EVENT" } };
    const LEVELS RAW_GREEN_TO_CONSOLE{ kRawValue | FLAG_NO_DISK,{ "RAW_GREEN_TO_CONSOLE" } };
    const LEVELS RAW_RED{ kRawValue,{ "RAW_RED" } };

    inline log_color operator|(log_color a, log_color b)
    {
        return static_cast<log_color>(
            static_cast<std::underlying_type_t<log_color>>(a) |
            static_cast<std::underlying_type_t<log_color>>(b)
            );
    }

    class logger;
    inline logger* g_logger{};

    class logger
    {
    public:
        struct console_entry
        {
            std::string message;
            std::string level;
        };

        explicit logger(std::string_view console_title, file log_file, bool attach_console = true) :
            m_worker(g3::LogWorker::createLogWorker()),
            m_capture_console(attach_console),
            m_console_title(console_title),
            m_file(log_file)
        {
            g_logger = this;

            auto backup_path = g_file_manager.get_project_folder("./backup");

            try
            {
                if (m_file.exists())
                {
                    auto file_time = std::filesystem::last_write_time(m_file.get_path());
                    auto timet = to_time_t(file_time);
                    auto local_time = std::localtime(&timet);

                    m_file.move(std::format(
                        "./backup/{:0>2}-{:0>2}-{}-{:0>2}-{:0>2}-{:0>2}_{}",
                        local_time->tm_mon + 1,
                        local_time->tm_mday,
                        local_time->tm_year + 1900,
                        local_time->tm_hour,
                        local_time->tm_min,
                        local_time->tm_sec,
                        m_file.get_path().filename().string()
                    ));
                }

                m_file_out.open(m_file.get_path(), std::ios_base::out | std::ios_base::trunc);

                m_worker->addSink(std::make_unique<log_sink>(), &log_sink::callback);
                g3::initializeLogging(m_worker.get());
            }
            catch (const std::filesystem::filesystem_error& error)
            {
                OutputDebugStringA(error.what());
            }
        }

        ~logger()
        {
            if (m_worker)
            {
                m_worker->removeAllSinks();
                m_worker.reset();
            }

            if (g_logger == this)
                g_logger = nullptr;
        }

        std::vector<console_entry> get_console_messages() const
        {
            std::scoped_lock lock(m_console_mutex);
            return { m_console_messages.begin(), m_console_messages.end() };
        }

        void clear_console()
        {
            std::scoped_lock lock(m_console_mutex);
            m_console_messages.clear();
        }

        template<typename... Args>
        inline void log_now(std::string_view format, Args const&... args)
        {
            auto message = std::format(format, args...);

            if (m_file_out)
                m_file_out << message << std::endl << std::flush;

            if (m_capture_console)
                add_console_message(message, "INFO");
        }

    private:
        static constexpr std::size_t max_console_messages = 2000;

        bool m_capture_console{};
        std::string_view m_console_title;
        file m_file;

        std::ofstream m_file_out;
        std::unique_ptr<g3::LogWorker> m_worker;

        mutable std::mutex m_console_mutex;
        std::deque<console_entry> m_console_messages;

        void add_console_message(std::string message, std::string level)
        {
            if (!m_capture_console)
                return;

            std::scoped_lock lock(m_console_mutex);

            m_console_messages.push_back({
                std::move(message),
                std::move(level)
                });

            while (m_console_messages.size() > max_console_messages)
                m_console_messages.pop_front();
        }

        struct log_sink
        {
            std::map<std::string, log_color> log_colors = {
                { INFO.text, log_color::fblue | log_color::fintensify },
                { WARNING.text, log_color::fred },
                { HACKER.text, log_color::fgreen },
                { FATAL.text, log_color::fred },
                { G3LOG_DEBUG.text, log_color::fblue },
                { RAW_RED.text, log_color::fred },
                { RAW_GREEN_TO_CONSOLE.text, log_color::fgreen | log_color::fintensify }
            };

            void callback(g3::LogMessageMover log)
            {
                auto& logger = *g_logger;
                g3::LogMessage log_message = log.get();

                const int level_value = log_message._level.value;

                const bool is_raw =
                    level_value == RAW_RED.value ||
                    level_value == RAW_GREEN_TO_CONSOLE.value;

                const std::string formatted = log_message.toString(
                    is_raw ? format_raw : format_file
                );

                if (logger.m_capture_console &&
                    !(level_value & FLAG_NO_CONSOLE))
                {
                    logger.add_console_message(
                        log_message.toString(is_raw ? format_raw : format_gui),
                        log_message._level.text
                    );
                }

                if (!(level_value & FLAG_NO_DISK) && logger.m_file_out)
                {
                    logger.m_file_out << formatted << std::flush;
                }
            }

            static std::string format_file(const g3::LogMessage& msg)
            {
                std::string file_name_with_line =
                    "[" + msg.file() + ":" + msg.line() + "]";

                std::stringstream out;

                out << "[" << msg.timestamp("%H:%M:%S") << "] ["
                    << std::left << std::setw(level_padding_length)
                    << msg.level().append("]")
                    << std::setw(max_padding_length)
                    << file_name_with_line;

                return out.str();
            }

            static std::string format_gui(const g3::LogMessage& msg)
            {
                std::stringstream out;

                out << "[" << msg.timestamp("%H:%M:%S") << "] ["
                    << std::left << std::setw(level_padding_length)
                    << msg.level() << "] ";

                return out.str();
            }

            static std::string format_raw(const g3::LogMessage& msg)
            {
                return "";
            }
        };
    };

#define LOG_NOW(format, ...) g_logger->log_now(format __VA_OPT__(,) __VA_ARGS__)
#define HEX_TO_UPPER(value) "0x" << std::hex << std::uppercase << (DWORD64)value << std::dec << std::nouppercase
}
