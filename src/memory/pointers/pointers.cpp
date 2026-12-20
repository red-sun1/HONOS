#include "pointers.hpp"

#include "common.hpp"

#include "memory/all.hpp"

namespace menu
{
	pointers::pointers()
	{
        g_pointers = this;
        return;//temporary disabler
       //this was an attempt at using this but i went a different way
        ///https://www.unknowncheats.me/forum/grand-theft-auto-vi/783680-native-invoker.html

		memory::pattern_batch batch; 
        batch.add("TLS", "65 48 8B 04 25 58 00 00 00 48 8B 00 48 8B 90 ? ? ? ? 31 C0 48 85 D2 75 03 89 01 C3", [this](memory::handle ptr) {
            m_tls_thread_holder = ptr.add(15).as<const std::uint32_t*>();
            });

        batch.add("THC", "44 8B 05 ? ? ? ? 45 85 C0 0F 84 ? ? ? ? 89 F0 41 FF C8 C1 E8 10 31 F0 69 C0 6B CA EB 85", [this](memory::handle ptr) {
            m_thread_hash_count = ptr.add(3).rip().as<std::uint32_t*>();

            memory::pattern_batch table_batch;

            table_batch.add("THT", "48 8B 15 ? ? ? ? 44 21 C0 49 89 C1 49 C1 E1 04", [this](memory::handle table_ptr) {
                m_thread_hash_table = table_ptr.add(3).rip().as<void**>();
                });

            table_batch.run(memory::range(ptr.as<void*>(), 0x80));
            });

        batch.add("SCRT", "41 57 41 56 56 57 55 53 48 83 EC 28 48 8D B1 10 07 00 00", [this](memory::handle ptr) {
            m_scr_thread_update = ptr.as<void*>();
            });

		batch.run(memory::module(nullptr));

		g_pointers = this;
	}

	pointers::~pointers()
	{
		g_pointers = nullptr;
	}
}
