//figure out how to give weapons/items so can give parachute for this
#pragma once

#include "services/feature_handler/feature_handler.hpp"

namespace menu
{
    class superman : public toggle_feature
    {
    public:
        using toggle_feature::toggle_feature;

        void on_enable() override
        {
            notify("Super Man", "enabled super duper man");
        }

        void on_game_update() override
        {
            if (!self::veh && ENTITY::IS_ENTITY_IN_AIR(self::ped))
            {
                if (!WEAPON::HAS_PED_GOT_WEAPON(self::ped, joaat("GADGET_PARACHUTE"), 0, 0))//testme
                    WEAPON::SET_CURRENT_PED_WEAPON(self::ped, joaat("GADGET_PARACHUTE"), false, 0, false, true, 0);
                //FORCE_PED_TO_OPEN_PARACHUTE
                //TASK_PARACHUTE
                if (!PED::IS_PED_IN_PARACHUTE_FREE_FALL(self::ped))
                {
                    LOG(INFO) << "PED FALLING 2";
                    notify("Super Man", "ped parachute falling called");
                    TASK::TASK_PARACHUTE(self::ped, true, true);
                    PED::FORCE_PED_TO_OPEN_PARACHUTE(self::ped);
                    LOG(INFO) << "IN REQUIRED STATE"; //now it gets into this state how it should but doesnt actually give a parachute
                }
                //this dont work

                if (PAD::IS_CONTROL_PRESSED(0, C(INPUT_MOVE_UP_ONLY)))
                    ENTITY::APPLY_FORCE_TO_ENTITY(self::ped, 1, Vector3(0, 5, 0), Vector3(0, 0, 0), 0, true, true, true, false, true);
                if (PAD::IS_CONTROL_PRESSED(0, C(INPUT_MOVE_DOWN_ONLY)))
                    ENTITY::APPLY_FORCE_TO_ENTITY(self::ped, 1, Vector3(0, -5, 0), Vector3(0, 0, 0), 0, true, true, true, false, true);
                if (PAD::IS_CONTROL_PRESSED(0, C(INPUT_DUCK)))
                    ENTITY::APPLY_FORCE_TO_ENTITY(self::ped, 1, Vector3(0, 0, -1), Vector3(0, 0, 0), 0, true, true, true, false, true);
                if (PAD::IS_CONTROL_PRESSED(0, C(INPUT_JUMP)))
                    ENTITY::APPLY_FORCE_TO_ENTITY(self::ped, 1, Vector3(0, 0, 5), Vector3(0, 0, 0), 0, true, true, true, false, true);
            }
        }

        void on_disable() override
        {
            notify("Super Man", "disable super duper man");
        }
    };

    inline superman* g_superman = new superman("Super Man", "Man go fly.");
}
