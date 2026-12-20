  #pragma once
  
  #include <cstdint>
  #include <cstring>
  #include <type_traits>
  
  struct alignas(16) scrGuid
  {
  	std::uint64_t Low{ 0 };
  	std::uint64_t High{ 0 };
  
  	constexpr bool IsValid() const noexcept { return Low != 0 || High != 0; }
  	constexpr explicit operator bool() const noexcept { return IsValid(); }
  	constexpr bool operator==(const scrGuid&) const noexcept = default;
  };
  static_assert(sizeof(scrGuid) == 16 && alignof(scrGuid) == 16);
  
  struct alignas(16) scrVector3
  {
  	float x{ 0.0f };
  	float y{ 0.0f };
  	float z{ 0.0f };
  	float _pad{ 0.0f };

  	constexpr scrVector3() noexcept = default;
  	constexpr scrVector3(float x_, float y_, float z_) noexcept : x(x_), y(y_), z(z_) {}
    constexpr scrVector3 operator+(const scrVector3& other) const noexcept
    {
        return { x + other.x, y + other.y, z + other.z };
    }

    constexpr scrVector3 operator-(const scrVector3& other) const noexcept
    {
        return { x - other.x, y - other.y, z - other.z };
    }

    constexpr scrVector3 operator*(float scalar) const noexcept
    {
        return { x * scalar, y * scalar, z * scalar };
    }

    constexpr scrVector3 operator/(float scalar) const noexcept
    {
        return { x / scalar, y / scalar, z / scalar };
    }
  };
  static_assert(sizeof(scrVector3) == 16 && alignof(scrVector3) == 16);

  struct scrVector4
  {
      float x{ 0.0f };
      float y{ 0.0f };
      float z{ 0.0f };
      float w{ 0.0f };

      constexpr scrVector4() noexcept = default;
      constexpr scrVector4(float x_, float y_, float z_, float w_) noexcept : x(x_), y(y_), z(z_), w(w_) {}
  };
  
  struct Any
  {
  	std::uint64_t Value{ 0 };
  
  	constexpr Any() noexcept = default;
  	constexpr Any(std::nullptr_t) noexcept : Value(0) {}
  
  	template<typename T>
  		requires (std::is_integral_v<std::decay_t<T>> || std::is_enum_v<std::decay_t<T>>) && (sizeof(std::decay_t<T>) <= 8)
  	constexpr Any(T v) noexcept : Value(static_cast<std::uint64_t>(v)) {}
  
  	Any(float v) noexcept { std::memcpy(&Value, &v, sizeof(v)); }
  	Any(double v) noexcept : Any(static_cast<float>(v)) {}
  
  	template<typename T>
  	Any(T* ptr) noexcept : Value(reinterpret_cast<std::uintptr_t>(ptr)) {}
  
  	constexpr operator std::uint64_t() const noexcept { return Value; }
  
  	template<typename T>
  	T As() const noexcept
  	{
  		T out{};
  		std::memcpy(&out, &Value, sizeof(T));
  		return out;
  	}
  };
  static_assert(sizeof(Any) == 8 && std::is_trivially_copyable_v<Any>);
  
  using Void = void;
  using BOOL = std::int32_t;
  using Cam = std::uint32_t;
  using Hash = std::uint32_t;
  using Player = std::int32_t;
  using Entity = scrGuid;
  using Ped = scrGuid;
  using Vehicle = scrGuid;
  using Object = scrGuid;
  using Vector3 = scrVector3;
  using Vector4 = scrVector4;
  
  //extra
  using Volume = std::int32_t;
  using FireId = std::int32_t;
  using ScrHandle = std::int32_t;
  using Prompt = std::int32_t;
  using Blip = std::int32_t;
  using Interior = std::int32_t;
  using ItemSet = std::int32_t;
  using InventoryItem = std::int32_t;
  using Guid = scrGuid;
  using Color = std::int32_t;
  using Pickup = std::int32_t;
  using PersChar = std::int32_t;
  using int64 = std::int64_t;
  using scrNativeHash = std::uint64_t;
  
  class scrNativeCallContext
  {
  public:
  	void Reset() noexcept { m_ArgCount = 0; }
  	std::int32_t GetArgumentCount() const noexcept { return m_ArgCount; }
  	void* GetRawReturnValue() const noexcept { return m_ReturnValue; }
  
  	template<typename T>
  	const T& GetResult() const noexcept
  	{
  		return *static_cast<const T*>(m_ReturnValue);
  	}
  
  protected:
  	std::uint64_t* m_Args{ nullptr };
  	void* m_ReturnValue{ nullptr };
  	std::int32_t m_ArgCount{ 0 };
  	std::uint32_t m_Reserved{ 0 };
  };
  
  using scrNativeHandler = void(*)(scrNativeCallContext* context);