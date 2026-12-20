#pragma once

#include "services/feature_handler/feature_handler.hpp"
#include "util/entity.hpp"

namespace menu
{
    class rapid_fire : public toggle_feature
    {
    public:
        using toggle_feature::toggle_feature;

        void on_game_update() override
        {
            if (PAD::IS_CONTROL_PRESSED(0, C("INPUT_AIM")) && PAD::IS_CONTROL_PRESSED(0, C("INPUT_ATTACK")))
            {
                Vector3 c; ent::raycast(&c);
                Hash weapon_hash; WEAPON::GET_CURRENT_PED_WEAPON(self::ped, &weapon_hash, 0, 0);
                //13 IS rhand, makes it easier while in car
                //if (WEAPON::_GET_AMMO_IN_CLIP_BY_INVENTORY_UID) do me later so when reloading it isnt still firing, then again gonna use this with infinite ammo anyways so
                MISC::SHOOT_SINGLE_BULLET_BETWEEN_COORDS(self::pos/*PED::GET_PED_BONE_COORDS(self::ped, 13, Vector3(0, 0, 0))*/, c, PED::GET_PED_TO_PLAYER_WEAPON_DAMAGE_MODIFIER(self::ped), true, weapon_hash, self::ped, true, 100.f, 1);
                //FIRE::ADD_OWNED_EXPLOSION(self::ped, c, 5, 5, 0, 0, 0); trying to figure out how to get this working right
            }
        }
    };

    inline rapid_fire* g_rapid_fire = new rapid_fire("Rapidfire", "Boom boom baby.");
}