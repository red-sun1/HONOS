#pragma once

#include "common.hpp"

namespace menu
{
	class rainbow_controller
	{
	public:
		float red = 255.f, green = 0.f, blue = 0.f, alpha = 255.f;

		rainbow_controller() { red = 255; }

		void update(float speed)
		{
			if (red > 0 && blue == 0)
			{
				green += speed;
				red -= speed;
			}
			if (green > 0 && red == 0)
			{
				blue += speed;
				green -= speed;
			}
			if (blue > 0 && green == 0)
			{
				red += speed;
				blue -= speed;
			}
			red = std::clamp(red, 0.f, 255.f);
			green = std::clamp(green, 0.f, 255.f);
			blue = std::clamp(blue, 0.f, 255.f);
		}

		//template<typename T>
		//T As()
		//{
		//	return T()Vector3(red, green, blue)
		//}

		Vector3 GetV3()
		{
			return Vector3(red, green, blue);
		}

		ImVec4 GetIV4()
		{
			return ImVec4(red, green, blue, alpha);
		}

		Vector4 GetV4()
		{
			return Vector4(red, green, blue, alpha);
		}

		Vector3 GetV3_255()
		{
			return Vector3(red / 255, green / 255, blue / 255);
		}

		ImVec4 GetIV4_255()
		{
			return ImVec4(red / 255, green / 255, blue / 255, alpha / 255);
		}

		Vector4 GetV4_255()
		{
			return Vector4(red / 255, green / 255, blue / 255, alpha / 255);
		}
	};
	
}