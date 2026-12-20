#pragma once

#include "common.hpp"
#include "math.hpp"

namespace menu::ent
{
    inline bool raycast(Vector3* coords)
    {
        if (coords) *coords = {};

        const Vector3 cam_coords = CAMERA::GET_GAMEPLAY_CAM_COORD();
        const Vector3 direction = math::rot_to_dir(CAMERA::GET_GAMEPLAY_CAM_ROT(2));

        const Vector3 far_coords = { cam_coords.x + direction.x * 1000.0f, cam_coords.y + direction.y * 1000.0f, cam_coords.z + direction.z * 1000.0f};

        const int handle = SHAPETEST::START_EXPENSIVE_SYNCHRONOUS_SHAPE_TEST_LOS_PROBE(cam_coords, far_coords, -1, self::ped, 7);

        if (!handle)
            return false;

        std::int32_t hit = 0;
        Vector3 end_position{};
        Vector3 surface_normal{};
        Entity hit_entity{};

        const int status = SHAPETEST::GET_SHAPE_TEST_RESULT(handle, &hit, &end_position, &surface_normal, &hit_entity, false);

        if (status != 2 || !hit)
            return false;

        if (!std::isfinite(end_position.x) || !std::isfinite(end_position.y) || !std::isfinite(end_position.z))
            return false;

        if (coords)
            *coords = end_position;

        return true;
    }

    inline std::vector<Ped> get_nearby_peds(Ped ped)
    {
        std::array<Any, 6> buffer{};

        PED::GET_PED_NEARBY_PEDS(ped, buffer.data(), -1);

        const int count = static_cast<int>(buffer[2].Value);
        const auto* entities = reinterpret_cast<const Entity*>(buffer[5].Value);

        std::vector<Ped> peds;

        if (!entities || count <= 0 || count > 128)
            return peds;

        peds.reserve(count);

        for (int i = 0; i < count; ++i)
        {
            const Ped nearby = entities[i];

            if (!nearby.IsValid() || !ENTITY::DOES_ENTITY_EXIST(nearby))
                continue;

            peds.push_back(nearby);
        }

        return peds;
    }

    inline std::vector<Vehicle> get_nearby_vehicles(Ped ped)
    {
        std::array<Any, 6> buffer{};

        PED::GET_PED_NEARBY_VEHICLES(ped, buffer.data());

        const int count = static_cast<int>(buffer[2].Value);
        const auto* entities = reinterpret_cast<const Entity*>(buffer[5].Value);

        std::vector<Vehicle> vehicles;

        if (!entities || count <= 0 || count > 128)
            return vehicles;

        vehicles.reserve(count);

        for (int i = 0; i < count; ++i)
        {
            const Vehicle nearby = entities[i];

            if (!nearby.IsValid() || !ENTITY::DOES_ENTITY_EXIST(nearby))
                continue;

            vehicles.push_back(nearby);
        }

        return vehicles;
    }

    inline std::vector<Entity> get_nearby_entities(Ped ped)
    {
        std::vector<Entity> ents;
        ents = get_nearby_vehicles(ped);
        //add peds when i feel like it
    }
	//most definitely will have to change this to use natives instead for now
	//inline std::vector<Entity> get_entities(bool vehicles, bool peds, float range = -1)
	//{
	//	std::vector<Entity> rt;
	//	rt.clear();
	//	const auto ri = g_pointers->m_replay_interface;
	//	if (!ri)
	//		return rt;

	//	if (vehicles)
	//	{
	//		const auto vi = ri->m_vehicle_interface; //die here
	//		if (!vi)
	//			return rt;
	//		for (int i = 0; i < vi->m_max_vehicles; i++)
	//		{


	//			const auto v = vi->get_vehicle(i);
	//			if (!v)
	//				continue;

	//			if ((range != -1) && (math::distance_between_vectors(Vector3(v->get_position()->x, v->get_position()->y, v->get_position()->z), self::pos) > range))
	//				continue;

	//			if (v == gta_util::get_local_ped()->m_vehicle)
	//				continue;

	//			const auto veh = g_pointers->m_ptr_to_handle(v);
	//			if (!veh)
	//				break;

	//			rt.push_back(veh);
	//		}
	//	}
	//	if (peds)
	//	{
	//		const auto pi = ri->m_ped_interface;
	//		if (!pi)
	//			return rt;
	//		for (int i = 0; i < pi->m_max_peds; i++)
	//		{
	//			const auto p = pi->get_ped(i);
	//			if (!p)
	//				continue;
	//			if ((range != -1) && (math::distance_between_vectors(Vector3(p->get_position()->x, p->get_position()->y, p->get_position()->z), self::pos) > range))
	//				continue;

	//			if (p == gta_util::get_local_ped())
	//				continue;

	//			const auto ped = g_pointers->m_ptr_to_handle(p);
	//			if (!ped)
	//				break;

	//			rt.push_back(ped);
	//		}
	//	}
	//	return rt;
	//}
}