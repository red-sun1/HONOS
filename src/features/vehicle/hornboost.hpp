#include "services/feature_handler/feature_handler.hpp"
#include "util/math.hpp"
#include "renderer/gui/gui.hpp"

namespace menu
{
	class hornboost : toggle_feature
	{
		bool* usecam;
		float* speed;
	public:
		using toggle_feature::toggle_feature;

		void on_initialization() override
		{
			speed = &g_feature_handler.register_local<float>(this->label(), "Boost Speed", 10.0f);
			usecam = &g_feature_handler.register_local<bool>(this->label(), "Use Camera Direction", false);
		}

		virtual void on_game_update() override
		{
			if (usecam)
			{
				Vector3 v = ENTITY::GET_ENTITY_VELOCITY(self::veh, 0);
				Vector3 dir = math::rot_to_dir(CAMERA::GET_FINAL_RENDERED_CAM_ROT(2));
				if (PAD::IS_CONTROL_PRESSED(0, C(INPUT_VEH_HORN)))
					ENTITY::SET_ENTITY_VELOCITY(self::veh, Vector3{ v.x + (dir.x * *speed), v.y + (dir.y * *speed), v.z + (dir.z * *speed) });
			}
			else if (PAD::IS_CONTROL_PRESSED(0, C(INPUT_VEH_HORN)))
			{
				float s = ENTITY::GET_ENTITY_SPEED(self::veh);
				VEHICLE::SET_VEHICLE_FORWARD_SPEED(self::veh, s + *speed, 0);
			}
		}
	};
	hornboost g_hornboost("Horn Boost", "Honk your horn to go foward.");
}