#pragma once

#include "services/feature_handler/feature_handler.hpp"
#include "util/math.hpp"

namespace menu
{
	class noclip : public toggle_feature
	{
		float* speed;
		float* speedud;
		Entity e = self::ped;
	public:
		using toggle_feature::toggle_feature;

		void on_initialization() override
		{
			speed = &g_feature_handler.register_local<float>(this->label(), "Speed", 10.0f);
			speedud = &g_feature_handler.register_local<float>(this->label(), "Speed U/D", 5.0f);
		}

		void on_game_update() override
		{
			e = self::veh ? self::veh : self::ped;
			PAD::DISABLE_CONTROL_ACTION(0, C(INPUT_VEH_EXIT), false);//disable enter/exit vehicle so you dont exit it on accident and lose collision on the car if u exit
			PAD::DISABLE_CONTROL_ACTION(0, C(INPUT_ENTER), false);

			ENTITY::SET_ENTITY_COLLISION(e, false, false, 0);
			ENTITY::SET_ENTITY_ROTATION(e, CAMERA::GET_GAMEPLAY_CAM_ROT(2), 2, 0);//todo only character x should change (side to side rotation <> not /\ \/ or /  \
			
			float speedt = (*speed / 10);
			if (e) 
			{
				Vector3 rot = ENTITY::GET_OFFSET_FROM_ENTITY_IN_WORLD_COORDS(e, { 0.f, speedt, 0.f }) - ENTITY::GET_ENTITY_COORDS(e, true);
				//Vector3 rot = math::rot_to_dir(CAMERA::GET_FINAL_RENDERED_CAM_ROT(0));
				Vector3 right = { -rot.y, rot.x, 0 };

				ENTITY::SET_ENTITY_COORDS_NO_OFFSET(e, self::pos, true, false, false, 0);

				if (PAD::IS_CONTROL_PRESSED(0, C(INPUT_MOVE_UP_ONLY)))
				{
					Vector3 c = { self::pos + rot * speedt };
					ENTITY::SET_ENTITY_COORDS_NO_OFFSET(e, c, true, false, false, 0);
				}
				if (PAD::IS_CONTROL_PRESSED(0, C(INPUT_MOVE_DOWN_ONLY)))
				{
					Vector3 c = { self::pos - rot * speedt };
					ENTITY::SET_ENTITY_COORDS_NO_OFFSET(e, c, true, false, false, 0);
				}
				if (PAD::IS_CONTROL_PRESSED(0, C(INPUT_MOVE_LEFT_ONLY)))
				{
					Vector3 c = { self::pos + right * speedt };
					ENTITY::SET_ENTITY_COORDS_NO_OFFSET(e, c, true, false, false, 0);
				}
				if (PAD::IS_CONTROL_PRESSED(0, C(INPUT_MOVE_RIGHT_ONLY)))
				{
					Vector3 c = { self::pos - right * speedt };
					ENTITY::SET_ENTITY_COORDS_NO_OFFSET(e, c, true, false, false, 0);
				}
				if (PAD::IS_CONTROL_PRESSED(0, C(INPUT_SPRINT)))
					ENTITY::SET_ENTITY_COORDS_NO_OFFSET(e, { self::pos.x, self::pos.y, self::pos.z + *speedud }, true, false, false, 0);
				if (PAD::IS_CONTROL_PRESSED(0, C(INPUT_DUCK)))//duck only registers when first pressed, probably use a different control
					ENTITY::SET_ENTITY_COORDS_NO_OFFSET(e, { self::pos.x, self::pos.y, self::pos.z - *speedud }, true, false, false, 0);

			}
		}

		void on_disable() override
		{
			PAD::ENABLE_CONTROL_ACTION(0, C(INPUT_VEH_EXIT), false);
			PAD::ENABLE_CONTROL_ACTION(0, C(INPUT_ENTER), false);

			ENTITY::SET_ENTITY_COLLISION(e, true, true, 0);
		}
	};

	inline noclip* g_noclip = new noclip("Noclip", "Go through shit.");
}