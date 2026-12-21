#pragma once
#include "files/invoker.hpp"

namespace AICOVERPOINT
{
    inline void TASK_ENTER_COVER(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7, Any p8, Any p9, Any p10, Any p11, Any p12, Any p13, Any p14, Any p15) { invoke<void>(0x5192505EB68D5FDDull, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14, p15); }
}

namespace AITRANSPORT
{
    inline void _CLEAR_ALL_SEAT_PREFERENCE_SLOTS(Entity ped) { invoke<void>(0x6DD87725A9C60415ull, ped); }
    inline void _FULLY_OPEN_TRANSPORT_ACCESSIBLE_SEATS(Any p0, Any p1) { invoke<void>(0x29BCE81127E769D6ull, p0, p1); }
    inline void _FULLY_OPEN_TRANSPORT_USAGE(Any p0, Any p1) { invoke<void>(0xF71B58FBDB6F515Eull, p0, p1); }
    inline Ped  _GET_PED_IN_TRANSPORT_SEAT(Entity transportEntity, int seatIndex) { return invoke<Ped>(0xE5C12AEA0013B4F5ull, transportEntity, seatIndex); }
    inline void _GET_TRANSPORT_ACCESS_FOR_SEAT(Entity p0, int p1, Any* p2, Any* p3) { invoke<void>(0xCA9809B20288AFF2ull, p0, p1, p2, p3); }
    inline bool _IS_PED_ON_TRANSPORT_ENTITY(Ped ped, Entity transportEntity) { return invoke<bool>(0x1231FF17EA610A49ull, ped, transportEntity); }
    inline bool _IS_TRANSPORT_EMPTY(Entity p0) { return invoke<bool>(0x22214561CB1D710Eull, p0); }
    inline bool _IS_TRANSPORT_SEAT_OCCUPIED(Entity transportEntity, int seatIndex) { return invoke<bool>(0xC2F89CE1D1D1F9FDull, transportEntity, seatIndex); }
    inline void _SET_PED_USE_TRANSPORT_SEAT_PREFERENCE(Ped ped, Entity transportEntity, int preferenceSlot, int p3, int seatIndex) { invoke<void>(0x8D7698A948F860B3ull, ped, transportEntity, preferenceSlot, p3, seatIndex); }
    inline bool GET_TRANSPORT_CONFIG_FLAG(Entity transportEntity, int flagId) { return invoke<bool>(0x33E332430C7D36D3ull, transportEntity, flagId); }
    inline bool IS_PED_ENTERING_TRANSPORT(Ped ped, Entity transportEntity, bool p2) { return invoke<bool>(0xF403FF699E619C67ull, ped, transportEntity, p2); }
    inline bool IS_PED_EXITING_TRANSPORT(Ped ped, Entity transportEntity) { return invoke<bool>(0x9FEA8FB799F9C643ull, ped, transportEntity); }
    inline void SET_PED_OFF_TRANSPORT_SEAT(Ped ped, int flags) { invoke<void>(0xBCFAC802777927C5ull, ped, flags); }
    inline void SET_TRANSPORT_ACCESSIBLE_SEAT_FLAGS(Any p0, Any p1, Any p2) { invoke<void>(0x10808EA2BD9E11FAull, p0, p1, p2); }
    inline void SET_TRANSPORT_CONFIG_FLAG(Entity transportEntity, int flagId, bool value) { invoke<void>(0xD9CCAFF54577E7DEull, transportEntity, flagId, value); }
    inline void TASK_ENTER_TRANSPORT(Any* args) { invoke<void>(0x77D63490511C522Full, args); }
    inline void TASK_EXIT_TRANSPORT(Any* args) { invoke<void>(0xB77087C73D8C5A47ull, args); }
}

namespace ANIMSCENE
{
    inline bool _CAN_CREATE_ANIM_SCENE(Hash animScene) { return invoke<bool>(0xEE566962A01B2640ull, animScene); }
    inline Any  _FIND_SCENE_FOR_ENTITY(Any p0, Any p1) { return invoke<Any>(0x9537FF710F2109A1ull, p0, p1); }
    inline bool _IS_ANIM_SCENE_REGISTERED(int sceneHash) { return invoke<bool>(0x900CAA52D9109732ull, sceneHash); }
    inline bool _IS_CUTSCENE_PLAYING() { return invoke<bool>(0x5729033625EDA6F2ull); }
    inline void _REGISTER_ANIM_SCENE_BY_NAME(Any p0, Any p1) { invoke<void>(0x5856A33AB305C4EBull, p0, p1); }
    inline void _SET_BREAKOUT_ARCHETYPE(Ped ped, Hash archetype) { invoke<void>(0x9AA2150E664D5D1Cull, ped, archetype); }
    inline Any  CREATE_ANIM_SCENE(Any sceneHash, Any flags, Any playbackListHash, Any p3, Any p4) { return invoke<Any>(0x6E60C14FB1196778ull, sceneHash, flags, playbackListHash, p3, p4); }
    inline Any  IS_ENTITY_PLAYING_ANIM_SCENE(Any p0, Any p1, Any p2, Any p3, Any p4) { return invoke<Any>(0x44F20B4EC549384Full, p0, p1, p2, p3, p4); }
    inline Any  TAKE_OWNERSHIP_OF_ANIM_SCENE(Any p0) { return invoke<Any>(0x873F10C9063A3585ull, p0); }
}

namespace ANIMSCRIPT
{
    inline Any   _ANIMSCRIPT_APPLY_ENTITY_ANIM_PARAM(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6) { return invoke<Any>(0x433592D1FAC6828Full, p0, p1, p2, p3, p4, p5, p6); }
    inline float _ANIMSCRIPT_GET_PED_BREATH_PHASE(Any* p0) { return invoke<float>(0xFC796020E2D4594Full, p0); }
    inline bool  _ANIMSCRIPT_GET_SUSPENSION_COMPRESSION(Any* p0, Hash p1, Any* p2) { return invoke<bool>(0xFE9AEBD6F9FD3B0Eull, p0, p1, p2); }
    inline float _ANIMSCRIPT_GET_TARGET_MOVE_BLEND_RATIO(Any* p0) { return invoke<float>(0xB89853B7B9903B39ull, p0); }
    inline Any   _ANIMSCRIPT_GET_VEHICLE_WHEEL_RADIUS(Any p0, Any p1, Any p2) { return invoke<Any>(0xF6391E3C4090072Aull, p0, p1, p2); }
    inline bool  _ANIMSCRIPT_IS_PED_IN_ANY_VEHICLE(Any* p0) { return invoke<bool>(0xBD108B2F2E5D5F55ull, p0); }
    inline bool  _ANIMSCRIPT_IS_PED_MALE(Any* p0) { return invoke<bool>(0x73E518F7444ED924ull, p0); }
    inline void  _ANIMSCRIPT_SET_HEADING_LIMITS(Any* p0, float p1, float p2) { invoke<void>(0xC20A8681434F3F40ull, p0, p1, p2); }
    inline void  _ANIMSCRIPT_SET_PITCH_LIMITS(Any* p0, float p1, float p2) { invoke<void>(0x532057B50B55360Full, p0, p1, p2); }
    inline void  _ANIMSCRIPT_SET_ROLL_LIMITS(Any* p0, float p1, float p2) { invoke<void>(0x1E250D26787BFAE6ull, p0, p1, p2); }
    inline void  _ANIMSCRIPT_SET_TWIST_LIMITS(Any* p0, float p1, float p2) { invoke<void>(0x0FB59CA149FB9AD1ull, p0, p1, p2); }
    inline void  _ANIMSCRIPT_SET_VECTOR2_PARAMS(Any* p0, Entity p1) { invoke<void>(0xC42E612F78EF8E8Dull, p0, p1); }
    inline void  _ANIMSCRIPT_SET_VECTOR_PARAMS(Any* p0, Entity p1) { invoke<void>(0x25AB2756110D7FD8ull, p0, p1); }
    inline Any   _CREATE_BLACKBOARD_BOOL_LISTENER(Any p0, Any p1) { return invoke<Any>(0x9278B505EEAE400Full, p0, p1); }
    inline Any   _CREATE_BLACKBOARD_FLOAT_LISTENER(Any p0, Any p1) { return invoke<Any>(0x07951F625AC95F4Eull, p0, p1); }
    inline Any   _CREATE_BLACKBOARD_QUATERNION_LISTENER(Any p0, Any p1) { return invoke<Any>(0x43B7B995FD682F72ull, p0, p1); }
    inline Any   _CREATE_BLACKBOARD_VECTOR2_LISTENER(Any blackboard, Any key) { return invoke<Any>(0x0644E68779ADDFB5ull, blackboard, key); }
    inline Any   _CREATE_BLACKBOARD_VECTOR_LISTENER(Any p0, Any p1) { return invoke<Any>(0xA64EB6AE4C2C9799ull, p0, p1); }
    inline Any   _CREATE_PROPERTY_LISTENER(Any p0, Any p1) { return invoke<Any>(0x972F65B47FA3C102ull, p0, p1); }
    inline void  _DECLARE_BLACKBOARD_KEY(int p0, int p1, int p2, Hash p3, int p4, bool p5) { invoke<void>(0xCE97EBA619D25DA6ull, p0, p1, p2, p3, p4, p5); }
    inline void  _EVALUATE_NODE_TRANSFORMS(Any p0, Any p1, Any p2, Any p3) { invoke<void>(0x6F5B59BCB9B49AD4ull, p0, p1, p2, p3); }
    inline Any   _GET_ANIM_SCRIPT_DATA(Any p0, Any p1) { return invoke<Any>(0xC4B8BF0E06733F78ull, p0, p1); }
}

namespace ATTRIBUTE
{
    inline void _SET_ATTRIBUTE_BASE_RANK_TO_DEFAULT(Ped p0, int p1) { invoke<void>(0x89BDC75BE9528797ull, p0, p1); }
    inline int  GET_ATTRIBUTE_RANK(Ped ped, int attributeIndex) { return invoke<int>(0xD6FBF21F5B371DC1ull, ped, attributeIndex); }
    inline void SET_ATTRIBUTE_BASE_RANK(Ped ped, int attributeIndex, int newValue) { invoke<void>(0xA2B82B1AA25ED1FDull, ped, attributeIndex, newValue); }
}

namespace AUDIO
{
    inline void  _ADD_BLACKBOARD_BOOL(Hash p0, Hash p1, int p2) { invoke<void>(0xBC148C5D06C16D55ull, p0, p1, p2); }
    inline void  _ADD_BLACKBOARD_DATA_ARRAY(Any p0, Any p1, Any p2) { invoke<void>(0xF03D6B0B7AB5351Bull, p0, p1, p2); }
    inline void  _ADD_BLACKBOARD_HASH(int p0, int p1, int p2) { invoke<void>(0xED6B56790E9B61F3ull, p0, p1, p2); }
    inline Any   _ADD_CONVERSATION_CALLBACK(Any p0, Any p1) { return invoke<Any>(0x44B99A791D87CAFEull, p0, p1); }
    inline bool  _ADD_ENTITY_AUDIO_FLAG(Entity p0, int flag, bool toggle) { return invoke<bool>(0x6AF65AE9540919BEull, p0, flag, toggle); }
    inline bool  _ADD_ENTITY_AUDIO_SETTING(Entity p0, int setting, bool toggle) { return invoke<bool>(0xBF04DDD5E14CFA08ull, p0, setting, toggle); }
    inline Any   _ADD_RADIO_EMITTER_STATE_CALLBACK(Any p0, Any p1, Any p2) { return invoke<Any>(0x11D6D35159CBF789ull, p0, p1, p2); }
    inline Any   _ADD_RADIO_EMITTER_TOGGLE_CALLBACK(Any p0, Any p1, Any p2) { return invoke<Any>(0x162F83ECA6218A46ull, p0, p1, p2); }
    inline Any   _ADD_RADIO_EMITTER_TUNE_CALLBACK(Any p0, Any p1, Any p2) { return invoke<Any>(0x0EBE4BD680AD8903ull, p0, p1, p2); }
    inline Any   _ADD_RADIO_STATION_CALLBACK(Any callback) { return invoke<Any>(0x091882DE52B6EA54ull, callback); }
    inline void  _ADD_RADIO_STATION_TRACK_LIST(int station, int trackList, bool p2, bool p3) { invoke<void>(0xB48309D0B2155BB0ull, station, trackList, p2, p3); }
    inline Any   _ADD_SCRIPTED_MUSIC_CALLBACK(Any p0, Any p1) { return invoke<Any>(0x363FB0C93D3B5E5Dull, p0, p1); }
    inline Any   _ADD_SCRIPTED_MUSIC_EVENT_CALLBACK(Any event, Any callback) { return invoke<Any>(0xFDA0BC869A81E87Bull, event, callback); }
    inline bool  _APPLY_AUDIO_SETTINGS_TO_ENTITY(Entity p0, Hash p1, bool p2) { return invoke<bool>(0xFCBF9A1833FF0D29ull, p0, p1, p2); }
    inline void  _AUDIO_ABORT_ALL_SCRIPT_SOUNDS() { invoke<void>(0x4AE59B3EDA5FC337ull); }
    inline void  _AUDIO_ABORT_SCRIPT_AUDIO() { invoke<void>(0x783FA32D64D39358ull); }
    inline void  _AUDIO_ABORT_SCRIPT_SOUNDS() { invoke<void>(0xE7DBA8155338C1E0ull); }
    inline void  _AUDIO_ALL_SCRIPT_AUDIO_STOP() { invoke<void>(0x5DCA2E8855A8FBABull); }
    inline void  _AUDIO_ASSET_CLEANUP(int asset) { invoke<void>(0x4FFB01E04EA762C6ull, asset); }
    inline int   _AUDIO_ASSET_CREATE(int p0, int p1, bool p2) { return invoke<int>(0x9A1EC039FD93F37Dull, p0, p1, p2); }
    inline bool  _AUDIO_ASSET_IS_LOADED(int asset) { return invoke<bool>(0xDD2C81B69A33AB27ull, asset); }
    inline void  _AUDIO_ASSET_ITEM_ACTIVATE_FROM_ENTITY(int p0, Entity p1) { invoke<void>(0x79D1FF578D38C62Bull, p0, p1); }
    inline void  _AUDIO_ASSET_ITEM_ACTIVATE_FROM_FRONTEND(int p0) { invoke<void>(0xD248BA70D9C37382ull, p0); }
    inline void  _AUDIO_ASSET_ITEM_ACTIVATE_FROM_POSITION(Any p0, Any p1, Any p2) { invoke<void>(0xEC81D1643DB667B2ull, p0, p1, p2); }
    inline void  _AUDIO_ASSET_ITEM_CLEANUP(int item) { invoke<void>(0xEF18DF7F60B7E66Full, item); }
    inline int   _AUDIO_ASSET_ITEM_CREATE(int p0, int p1, bool p2, bool p3) { return invoke<int>(0x67CFF02EF5DC43A0ull, p0, p1, p2, p3); }
    inline bool  _AUDIO_ASSET_ITEM_CURRENTLY_ACTIVE(int item) { return invoke<bool>(0x454D276746C6CF29ull, item); }
    inline bool  _AUDIO_ASSET_ITEM_CURRENTLY_LOADED(int item) { return invoke<bool>(0x18FA57490F9BD54Cull, item); }
    inline void  _AUDIO_ASSET_ITEM_DEACTIVATE_ALL(int item) { invoke<void>(0xAC83B9026F5A7956ull, item); }
    inline void  _AUDIO_ASSET_ITEM_DEACTIVATE_FROM_ENTITY(int item, Entity p1) { invoke<void>(0xCF10B9349B27F688ull, item, p1); }
    inline void  _AUDIO_ASSET_ITEM_DEACTIVATE_FROM_FRONTEND(int p0) { invoke<void>(0xF3129B08E12A6992ull, p0); }
    inline void  _AUDIO_ASSET_ITEM_DEACTIVATE_FROM_POSITION(Any p0, Any p1, Any p2) { invoke<void>(0x5BCDDC748EB011D2ull, p0, p1, p2); }
    inline void  _AUDIO_ASSET_ITEM_SET_VARIABLE_FLOAT(int p0, int p1, float p2) { invoke<void>(0x28BB7619BA205458ull, p0, p1, p2); }
    inline void  _AUDIO_ASSET_ITEM_SET_VARIABLE_INT(int p0, int p1, int p2) { invoke<void>(0x3E1B167E817C02B3ull, p0, p1, p2); }
    inline void  _AUDIO_ASSET_ITEM_TRIGGER_FROM_ENTITY(int p0, Entity p1) { invoke<void>(0x6ABE55C01B13BF23ull, p0, p1); }
    inline void  _AUDIO_ASSET_ITEM_TRIGGER_FROM_FRONTEND(int assetItem) { invoke<void>(0x1D7887320A03644Bull, assetItem); }
    inline void  _AUDIO_ASSET_ITEM_TRIGGER_FROM_POSITION(Any p0, Any p1, Any p2) { invoke<void>(0x1D7161413525F8A0ull, p0, p1, p2); }
    inline void  _AUDIO_SOUND_SET_CLEANUP(int p0) { invoke<void>(0xDD9CFCED8AC3AD81ull, p0); }
    inline int   _AUDIO_SOUND_SET_CREATE(int p0) { return invoke<int>(0x4B41572D497CC750ull, p0); }
    inline void  _AUDIO_SOUND_SET_SOUND_CHANGE_SOUND(int p0, int p1) { invoke<void>(0x753E0E179AB2FF0Full, p0, p1); }
    inline void  _AUDIO_SOUND_SET_SOUND_CLEANUP(int sound) { invoke<void>(0xEA1371159A8FA03Dull, sound); }
    inline int   _AUDIO_SOUND_SET_SOUND_CREATE(int p0, int p1) { return invoke<int>(0x89D2DB8B713E6164ull, p0, p1); }
    inline void  _AUDIO_SOUND_SET_SOUND_PLAY_FRONTEND(int p0) { invoke<void>(0x313C58355FADCAEAull, p0); }
    inline void  _AUDIO_SOUND_SET_SOUND_SET_ENTITY(int p0, Entity p1) { invoke<void>(0x5B7B50A4B51DBB0Full, p0, p1); }
    inline void  _AUDIO_SOUND_SET_SOUND_SET_TRACKED_ENTITY(int sound, Entity p1) { invoke<void>(0x76135DBC8D4B5FD5ull, sound, p1); }
    inline void  _AUDIO_SOUND_SET_SOUND_SET_VARIABLE_FLOAT(int p0, int p1, float p2) { invoke<void>(0x6DFA31CE5F28660Full, p0, p1, p2); }
    inline void  _AUDIO_SOUND_SET_SOUND_SET_VARIABLE_INT(int sound, int variableName, int value) { invoke<void>(0xEDE015BFB4DBF0BEull, sound, variableName, value); }
    inline void  _AUDIO_SOUND_SET_SOUND_STOP(int p0) { invoke<void>(0x536AF9217F976D97ull, p0); }
    inline bool  _AUDIO_SOUNDBANK_CHECK_SOUND_EXISTS(int p0, int p1) { return invoke<bool>(0xD98399CEB2DD4D4Bull, p0, p1); }
    inline void  _AUDIO_SOUNDBANK_CLEANUP(int soundbank) { invoke<void>(0x8CEF1452C8BFAFA2ull, soundbank); }
    inline int   _AUDIO_SOUNDBANK_CREATE(int p0, bool p1) { return invoke<int>(0x75974C32670BA685ull, p0, p1); }
    inline bool  _AUDIO_SOUNDBANK_IS_LOADED(int p0) { return invoke<bool>(0x89AAC13D88289B4Eull, p0); }
    inline void  _AUDIO_SOUNDBANK_LOAD(int p0) { invoke<void>(0xA8423A60990371F0ull, p0); }
    inline void  _AUDIO_SOUNDBANK_SOUND_CLEANUP(int sound) { invoke<void>(0x06400395719392FDull, sound); }
    inline Any   _AUDIO_SOUNDBANK_SOUND_CREATE(Any p0, Any p1, Any p2) { return invoke<Any>(0xEA8BDD2E7DA931BAull, p0, p1, p2); }
    inline bool  _AUDIO_SOUNDBANK_SOUND_IS_PLAYING(int p0) { return invoke<bool>(0xCC76678D9B79D22Dull, p0); }
    inline bool  _AUDIO_SOUNDBANK_SOUND_IS_PREPARED(int sound) { return invoke<bool>(0xF705EC66ECA84EBEull, sound); }
    inline void  _AUDIO_SOUNDBANK_SOUND_PLAY(Any p0, Any p1) { invoke<void>(0x8EC3AB43B3C128B2ull, p0, p1); }
    inline void  _AUDIO_SOUNDBANK_SOUND_PREPARE(int p0) { invoke<void>(0x7D02B81E75B54F63ull, p0); }
    inline void  _AUDIO_SOUNDBANK_SOUND_SET_POSITION(Any p0, Any p1, Any p2) { invoke<void>(0xB05553D0CDF5D425ull, p0, p1, p2); }
    inline void  _AUDIO_SOUNDBANK_SOUND_SET_VARIABLE_FLOAT(int p0, int p1, float p2) { invoke<void>(0xEF0DACEE0FEC2E10ull, p0, p1, p2); }
    inline void  _AUDIO_SOUNDBANK_SOUND_SET_VARIABLE_INT(int p0, int p1, int p2) { invoke<void>(0xEBD41FA0EF27A74Full, p0, p1, p2); }
    inline void  _AUDIO_SOUNDBANK_SOUND_STOP(int p0, int p1) { invoke<void>(0x39C7B1995522E6E6ull, p0, p1); }
    inline void  _CALL_AUDIO_MANAGER_REQUEST() { invoke<void>(0x6ECB2086C9366752ull); }
    inline bool  _CHANGE_AMBIENT_EMITTER_RADIO_STATION(int p0, int audioHash, bool toggle) { return invoke<bool>(0xF5FA75CD1DB37E7Dull, p0, audioHash, toggle); }
    inline bool  _CHANGE_ENTITY_RADIO_STATION(Entity p0, Hash p1, bool p2, bool p3) { return invoke<bool>(0xBB4785FF35F169D8ull, p0, p1, p2, p3); }
    inline void  _CLEAR_ACTIVE_SCENE_AUDIO() { invoke<void>(0xF9059D2F1C83F07Aull); }
    inline void  _CLEAR_CONVERSATION_HISTORY_FOR_SCRIPTED_CONVERSATION(Hash convoRoot) { invoke<void>(0xCADBD4B810AEDBD1ull, convoRoot); }
    inline bool  _CLEAR_CURRENT_AUDIO_SETTINGS_FOR_ENTITY(Entity p0) { return invoke<bool>(0xBEFA10375C914966ull, p0); }
    inline void  _CLEAR_DIALOGUE_HISTORY(Hash p0) { invoke<void>(0x812D762A67DFAAF8ull, p0); }
    inline bool  _CREATE_NEW_SCRIPTED_CONVERSATION_WITH_DIALOGUE(Hash p0, Hash p1) { return invoke<bool>(0x584C4944E94361AAull, p0, p1); }
    inline bool  _CREATE_NEW_SCRIPTED_CONVERSATION_WITH_HASH(int p0, int p1) { return invoke<bool>(0x424921CA61574C02ull, p0, p1); }
    inline Any   _CREATE_NEW_SCRIPTED_PED_AMBIENT_SPEECH(Any p0, Any p1, Any p2) { return invoke<Any>(0x9C643B9A8D1B2E3Bull, p0, p1, p2); }
    inline int   _FIND_ENTITY_RADIO_ARTIST_TEXT(Entity p0) { return invoke<int>(0x4561E0BA4D1CE9CAull, p0); }
    inline int   _FIND_ENTITY_RADIO_SONG_TEXT(Entity p0) { return invoke<int>(0x2698153DBC2B0B9Aull, p0); }
    inline void  _FLUSH_RADIO_STATION_TRACK_LIST(int p0) { invoke<void>(0x6EDC1C472F721353ull, p0); }
    inline void  _FORCE_RADIO_STATION_TRACK(int p0, int p1) { invoke<void>(0x998A94AA11CD5714ull, p0, p1); }
    inline float _GET_CURRENT_TRACK_DURATION(int radioStation) { return invoke<float>(0xBD161DCEA2827A85ull, radioStation); }
    inline float _GET_CURRENT_TRACK_TIME(int p0) { return invoke<float>(0x9F04FC8DDB7DC4CAull, p0); }
    inline float _GET_CURRENT_TRACK_TIME_REMAINING(int p0) { return invoke<float>(0xC5B48E0FBDE625BFull, p0); }
    inline Any   _GET_DISPATCH_DESCRIPTION_FOR_VEHICLE(Any p0, Any p1) { return invoke<Any>(0xBAA8C2B9A8A70C35ull, p0, p1); }
    inline int   _GET_ENTITY_RADIO_GENRE(Entity p0) { return invoke<int>(0x4566140E698983A5ull, p0); }
    inline bool  _GET_ENTITY_RADIO_IS_ON(Entity p0, bool ignorePlaying) { return invoke<bool>(0x2D6C7D8A73506B74ull, p0, ignorePlaying); }
    inline float _GET_ENTITY_RADIO_LOUDNESS(Entity p0) { return invoke<float>(0x93D7D93C96518E53ull, p0); }
    inline Any   _GET_ENTITY_RADIO_STATION(Any p0, Any p1) { return invoke<Any>(0x383462BD52AD0E50ull, p0, p1); }
    inline Any   _GET_ENTITY_TUNED_RADIO_STATION(Any p0, Any p1) { return invoke<Any>(0x54A9D57ABE784094ull, p0, p1); }
    inline int   _GET_LAST_PLAYED_SPEECH_FOR_PED(Ped ped) { return invoke<int>(0x897996699400483Dull, ped); }
    inline Any   _GET_LISTENER_PED_IN_SCRIPTED_CONVERSATION(Any p0, Any p1) { return invoke<Any>(0x9170E0AFEAD12E4Aull, p0, p1); }
    inline bool  _GET_LOCAL_PLAYER_RADIO_IS_ON() { return invoke<bool>(0x5B3F2FC4B516FABCull); }
    inline bool  _GET_PLAYER_RADIO_STATION_HAS_STARTED(bool ignorePlaying) { return invoke<bool>(0x53342055DCF38688ull, ignorePlaying); }
    inline int   _GET_PLAYER_RADIO_STATION_HASH() { return invoke<int>(0x0329D4DB2FC4C2D5ull); }
    inline int   _GET_PLAYING_SPEECH_CONTEXT(Ped p0) { return invoke<int>(0x56C92433B5671DD7ull, p0); }
    inline void  _GET_RADIO_STATION_INFO(int p0, Any* p1) { invoke<void>(0x677FF584DDFB6EF5ull, p0, p1); }
    inline bool  _GET_SCRIPTED_CONVERSATION_IS_NEAR_END(int conversationId) { return invoke<bool>(0x26235DCA888C4321ull, conversationId); }
    inline int   _GET_SCRIPTED_CONVERSATION_LOADED_LINE_COUNT(int conversationId) { return invoke<int>(0x51CEE2CDCBA34CD2ull, conversationId); }
    inline int   _GET_SCRIPTED_CONVERSATION_NUM_LINES(int p0) { return invoke<int>(0x70389ECAE656117Cull, p0); }
    inline int   _GET_SCRIPTED_CONVERSATION_RESULT(Hash p0) { return invoke<int>(0xEABE5875CDD97EE6ull, p0); }
    inline int   _GET_SCRIPTED_CONVERSATION_STATE(int p0) { return invoke<int>(0x61728345F34C2E6Eull, p0); }
    inline int   _GET_SCRIPTED_CONVERSATION_TIME_REMAINING(Hash p0) { return invoke<int>(0xE70B727DD6A7A614ull, p0); }
    inline int   _GET_SCRIPTED_CONVERSATION_TIME_TO_LINE_END(Hash p0, int p1) { return invoke<int>(0x2B5C25E06CA24269ull, p0, p1); }
    inline Ped   _GET_SPEAKER_PED_IN_SCRIPTED_CONVERSATION(int p0, int p1) { return invoke<Ped>(0x169B4BAFDAB4FDBEull, p0, p1); }
    inline int   _GET_SPEAKER_VOICE_IN_SCRIPTED_CONVERSATION(int p0, int p1) { return invoke<int>(0x0982690E6B551B14ull, p0, p1); }
    inline int   _GET_SPEECH_RESULT_OF_SCRIPTED_PED_AMBIENT_SPEECH(int p0) { return invoke<int>(0xEB2F15F6F8C0A648ull, p0); }
    inline int   _GET_STATUS_OF_SCRIPTED_PED_AMBIENT_SPEECH(int p0) { return invoke<int>(0x9818AC1135F0161Eull, p0); }
    inline int   _GET_VEHICLE_RADIO_STATION_INDEX(Vehicle p0) { return invoke<int>(0x33D8038EC5429B60ull, p0); }
    inline bool  _IS_ANY_CONVERSATION_PLAYING(bool p0) { return invoke<bool>(0x0FE6A1905D353621ull, p0); }
    inline bool  _IS_ANY_SCRIPTED_CONVERSATION_ONGOING(bool p0) { return invoke<bool>(0xF9B42C6F01A39E88ull, p0); }
    inline bool  _IS_ANY_SCRIPTED_CONVERSATION_PAUSED(bool thisScriptOnly) { return invoke<bool>(0xA284EF8E7B88B751ull, thisScriptOnly); }
    inline bool  _IS_ANY_SCRIPTED_CONVERSATION_PLAYING(bool onlyCurrentScript) { return invoke<bool>(0x6BB86CE0A5ECA795ull, onlyCurrentScript); }
    inline bool  _IS_ANY_SCRIPTED_CONVERSATION_STOPPING(bool check_time) { return invoke<bool>(0x52E7C592801CC7D8ull, check_time); }
    inline bool  _IS_ENTITY_AUDIO_EMITTER_ENABLED(Entity p0, int p1) { return invoke<bool>(0x74C4241B2912BA19ull, p0, p1); }
    inline bool  _IS_FOREGROUND_MUSIC_EVENT_ACTIVE(int p0) { return invoke<bool>(0x16F651EFEC6190D0ull, p0); }
    inline bool  _IS_FRONTEND_AUDIO_OPTION_ENABLED() { return invoke<bool>(0x89839F28C39A7645ull); }
    inline bool  _IS_PED_IN_ANY_CONVERSATION(Ped ped, bool p1) { return invoke<bool>(0xEE263907AB4E780Eull, ped, p1); }
    inline bool  _IS_PED_PAIN_AUDIO_DISABLED(Ped p0) { return invoke<bool>(0xC02AB9DC172DC0E7ull, p0); }
    inline bool  _IS_PED_SCRIPTED_SPEECH_DISABLED(Ped p0) { return invoke<bool>(0xD7F9C3F341479E19ull, p0); }
    inline bool  _IS_RADIO_STATION_TRACK_LIST_UNLOCKED(int radioStation, int trackList) { return invoke<bool>(0xF1FD815062F68265ull, radioStation, trackList); }
    inline bool  _IS_SCRIPT_AUDIO_BANK_LOADED(int p0) { return invoke<bool>(0x49243ABE3D72C715ull, p0); }
    inline bool  _IS_SCRIPTED_AMBIENT_SPEECH_BUSY() { return invoke<bool>(0x3228AB1245B77A2Dull); }
    inline bool  _IS_SCRIPTED_CAR_RADIO_OVERRIDE_ACTIVE() { return invoke<bool>(0x621221D12B11A7C3ull); }
    inline bool  _IS_SCRIPTED_CONVERSATION_CREATED(Hash convoRoot) { return invoke<bool>(0x282AFA82276AFB26ull, convoRoot); }
    inline bool  _IS_SCRIPTED_CONVERSATION_HELD(Hash conversation) { return invoke<bool>(0x5BFCB7262F8CF3E0ull, conversation); }
    inline bool  _IS_SCRIPTED_CONVERSION_ONGOING(Hash p0) { return invoke<bool>(0xF5F5E1980FE3A8F1ull, p0); }
    inline bool  _IS_SPEECH_UPDATED_THIS_FRAME_FOR_PED(Ped p0) { return invoke<bool>(0xA4426235FB123C00ull, p0); }
    inline void  _LOCK_MISSION_NEWS_STORY(int p0) { invoke<void>(0xB678156C2721AF31ull, p0); }
    inline void  _OVERRIDE_ACTIVE_MUSIC_EVENT(Hash p0) { invoke<void>(0x002A59EEA87021CFull, p0); }
    inline void  _OVERRIDE_CURRENT_MUSIC_EVENT(int p0) { invoke<void>(0x732F3E594FEF9A13ull, p0); }
    inline Any   _PLAY_AMBIENT_SPEECH_WITH_PARAMS(Any speechParams, Any p1) { return invoke<Any>(0xEF211A4EE7D4075Dull, speechParams, p1); }
    inline Any   _PLAY_PED_AMBIENT_SPEECH_FROM_ENTITY_NATIVE(Any p0, Any p1, Any p2) { return invoke<Any>(0x752A35F2866CD4A8ull, p0, p1, p2); }
    inline int   _PLAY_SCRIPTED_CONVERSATION(Hash p0) { return invoke<int>(0x8B8397A4EF56FD70ull, p0); }
    inline int   _PLAY_SOUND_FROM_SCRIPTED_PED_AMBIENT_SPEECH(int scriptedSpeech) { return invoke<int>(0xC38393964E7013ECull, scriptedSpeech); }
    inline void  _PLAY_VEHICLE_AUDIO_EVENT(Entity p0, Hash eventName, int p2) { invoke<void>(0x0E476E913B7E5DC2ull, p0, eventName, p2); }
    inline int   _PRELOAD_SCRIPTED_CONVERSATION(Hash p0) { return invoke<int>(0x2CD66CE71C0564ABull, p0); }
    inline Any   _PUSH_AMBIENT_EMITTER_RADIO_OVERRIDE(Any p0, Any p1) { return invoke<Any>(0x0D4C773BA6E9C6E8ull, p0, p1); }
    inline Any   _PUSH_ENTITY_RADIO_OVERRIDE(Any p0, Any p1, Any p2) { return invoke<Any>(0x334FA1E99A0A0520ull, p0, p1, p2); }
    inline Any   _PUSH_LOCAL_PLAYER_RADIO_OVERRIDE(Any p0) { return invoke<Any>(0x9204CFC4E4C4BC4Bull, p0); }
    inline Any   _PUSH_PLAYER_RADIO_OVERRIDE(Any p0) { return invoke<Any>(0x9D27516D9F8BE4F7ull, p0); }
    inline bool  _QUEUE_LAW_REPORT_CRIME(Hash p0, Ped p1) { return invoke<bool>(0xE97A422A2EF46064ull, p0, p1); }
    inline bool  _QUEUE_LAW_REPORT_INCIDENT_AT_COORDS(Ped p0, Vector3 p1, int p2, int p3) { return invoke<bool>(0xD9C01B4B8F539DCAull, p0, p1, p2, p3); }
    inline bool  _QUEUE_LAW_REPORT_LOCATION(Vector3 p0) { return invoke<bool>(0x6BB578E4FC89D874ull, p0); }
    inline bool  _QUEUE_LAW_REPORT_PED(Ped p0, bool p1) { return invoke<bool>(0x30378601D0006082ull, p0, p1); }
    inline bool  _QUEUE_LAW_REPORT_SUSPECT_VEHICLE(Vehicle p0, Entity p1) { return invoke<bool>(0x3020D780C1CFFDD7ull, p0, p1); }
    inline Any   _QUEUE_LAW_REPORT_VEHICLE_ON_STREET(Any p0, Any p1, Any p2, Any p3, Any p4) { return invoke<Any>(0x45C3A922203A309Eull, p0, p1, p2, p3, p4); }
    inline bool  _QUEUE_LAW_REPORT_WITNESS_AT_COORDS(Ped p0, Vector3 p1, int p2, int p3) { return invoke<bool>(0xF625BBF071B1E61Dull, p0, p1, p2, p3); }
    inline void  _REGISTER_AUDIO_SCENE(Hash p0) { invoke<void>(0x53B5B8096C181FABull, p0); }
    inline void  _REGISTER_SCRIPT_AUDIO_BANK(Hash p0) { invoke<void>(0x214EBCB20C3E758Full, p0); }
    inline void  _REGISTER_SCRIPTED_AUDIO_CALLBACK(Any p0, Any p1) { invoke<void>(0x0207ADBAA8BE3B91ull, p0, p1); }
    inline void  _REGISTER_SCRIPTED_AUDIO_SCENE_CALLBACK(Any p0, Any p1) { invoke<void>(0xD3DCFAF693C353C9ull, p0, p1); }
    inline void  _REGISTER_TIMED_AUDIO_SCENE(Hash p0, int p1, int p2) { invoke<void>(0xC76DC72F6AB0DF3Full, p0, p1, p2); }
    inline void  _REGISTER_UNTIMED_AUDIO_SCENE(Hash p0) { invoke<void>(0x5BAB380BB336F715ull, p0); }
    inline void  _REMOVE_BLACKBOARD_VALUE(Hash p0, Hash p1) { invoke<void>(0xBF1F301F1932F48Aull, p0, p1); }
    inline bool  _REMOVE_CONVERSATION_CALLBACK(Hash p0, int p1) { return invoke<bool>(0x8CA0A2F245D5AFB7ull, p0, p1); }
    inline bool  _REMOVE_ENTITY_RADIO_OVERRIDE(Entity p0) { return invoke<bool>(0xA39D75E25DCB8010ull, p0); }
    inline bool  _REMOVE_ENTITY_RADIO_STATE_OVERRIDE(Entity p0) { return invoke<bool>(0x4ED9D3B85094E07Bull, p0); }
    inline void  _REMOVE_PORTAL_SETTINGS_SPECIFIC_OVERRIDE(int p0, int p1) { invoke<void>(0xA6F645B457C34993ull, p0, p1); }
    inline void  _REMOVE_RADIO_CALLBACK(int p0) { invoke<void>(0xFDCAF8B7B65A82CAull, p0); }
    inline void  _REMOVE_SCRIPTED_MUSIC_EVENT_CALLBACK(int p0) { invoke<void>(0x24CC9013A3AFB4F1ull, p0); }
    inline void  _REPORT_LOCAL_PLAYER_DEATH_TO_LAW() { invoke<void>(0x5F6457FA0A39DB7Full); }
    inline void  _RESUME_SCRIPTED_CONVERSATION(int p0) { invoke<void>(0xBA72CB3202816A36ull, p0); }
    inline void  _SET_ACTIVE_SCENE_AUDIO_HASH(Hash p0) { invoke<void>(0x19DE3EEC8CAE3A6Aull, p0); }
    inline bool  _SET_AMBIENT_EMITTER_RADIO_FADE_TIME(int p0, int p1) { return invoke<bool>(0x9C96C0E5219EB926ull, p0, p1); }
    inline bool  _SET_AMBIENT_EMITTER_RADIO_VOLUME(Hash p0, float p1) { return invoke<bool>(0xC7AD452EE867FB7Eull, p0, p1); }
    inline void  _SET_AMBIENT_POLICE_REPORTS_DISABLED() { invoke<void>(0x1AED1E50F066E3A8ull); }
    inline void  _SET_CONVERSATION_PARTICIPANT_VEHICLE(int p0, int p1, Entity p2) { invoke<void>(0x54476B887203F3CEull, p0, p1, p2); }
    inline void  _SET_CONVERSATION_PLAYBACK_HANDLE(Hash p0) { invoke<void>(0xB953E92F0DCD3D3Aull, p0); }
    inline void  _SET_CONVERSATION_SINGLE_LINE(Hash p0, int p1) { invoke<void>(0x46272AFABF3599A5ull, p0, p1); }
    inline void  _SET_ENTITY_AUDIO_EMITTER_ENABLED(Entity p0, int item, bool toggle) { invoke<void>(0x8A6F13E7CB1538E6ull, p0, item, toggle); }
    inline bool  _SET_ENTITY_RADIO_VOLUME(Entity p0, float p1, bool p2) { return invoke<bool>(0x3ABE57D595F9AD3Full, p0, p1, p2); }
    inline bool  _SET_HORN_AUDIO_TYPE(Entity p0, int p1) { return invoke<bool>(0x49A52CDA1FAD0F2Eull, p0, p1); }
    inline void  _SET_IS_POLICE_REPORTING_ENABLED(bool p0) { invoke<void>(0x363CA2A4A1B8B6E3ull, p0); }
    inline void  _SET_PED_WALLA_OVERRIDE_FOR_THIS_SCRIPT(bool p0) { invoke<void>(0xE4DF10F9E84EFF56ull, p0); }
    inline void  _SET_PLAYER_FOLLOWER_AUDIO_ENTITY(Entity p0, float p1, float p2) { invoke<void>(0xC52CF6E8C7F5D1CAull, p0, p1, p2); }
    inline void  _SET_RADIO_EMITTER_FLAGS_FOR_VEHICLE(Entity p0, int flagMask, bool toggle) { invoke<void>(0x3EFE26EE3DC28856ull, p0, flagMask, toggle); }
    inline void  _SET_RADIO_STATION_MUSIC_ONLY(int radioStation, bool toggle) { invoke<void>(0xFD2745E884486216ull, radioStation, toggle); }
    inline void  _SET_SCRIPT_AUDIO_MODE(int p0) { invoke<void>(0x9AAB62BB8D2F5ADEull, p0); }
    inline void  _SET_SOUND_GLOBAL_INT_VARIABLE(int variableName, int value) { invoke<void>(0x1D82BA756DD3D2EDull, variableName, value); }
    inline void  _SET_SOUND_GLOBAL_VARIABLE(Hash variableName, float value) { invoke<void>(0x449EEE1BC16C2223ull, variableName, value); }
    inline void  _SET_SPEECH_DISABLED_FOR_PED(Entity p0, bool toggle) { invoke<void>(0xEF70C8D858ADD389ull, p0, toggle); }
    inline void  _SET_USE_NULL_CONV_PED_FOR_VOICE(Hash p0, Hash p1, bool p2) { invoke<void>(0xE356E82339B11C92ull, p0, p1, p2); }
    inline void  _SET_WHISTLE_CONFIG_FOR_PED(Ped ped, Hash whistleConfig, float value) { invoke<void>(0x7439640C669C97E5ull, ped, whistleConfig, value); }
    inline bool  _SKIP_RADIO_CURRENT_TRACK_TO_TIME(int p0, float p1) { return invoke<bool>(0xB5F36A8274590B89ull, p0, p1); }
    inline bool  _SKIP_RADIO_STATION_FORWARD(int p0, float p1) { return invoke<bool>(0x26B0B99597630CA0ull, p0, p1); }
    inline void  _SPEECH_EVENT_ADD_SCRIPT_OVERRIDE(int p0, int p1, bool p2) { invoke<void>(0xA029C510F280295Aull, p0, p1, p2); }
    inline void  _SPEECH_EVENT_REMOVE_SCRIPT_OVERRIDE(int p0) { invoke<void>(0x920E2B0799F57078ull, p0); }
    inline void  _START_AUDIO_SCENE_BY_HASH(Hash p0, bool p1) { invoke<void>(0x3A047146DD236909ull, p0, p1); }
    inline void  _STOP_ALL_SCRIPTED_CONVERSIONS(bool p0, bool p1, bool p2) { invoke<void>(0x4877AC4CC9AA6EB7ull, p0, p1, p2); }
    inline void  _STOP_AUDIO_SCENE_BY_HASH(Hash p0) { invoke<void>(0xB73045758BE4BD10ull, p0); }
    inline void  _STOP_PLAYING_SPEECH_WITH_CONTEXT_HASH(int p0) { invoke<void>(0x965193DF5816D9E3ull, p0); }
    inline void  _STOP_SCRIPTED_PED_AMBIENT_SPEECH(int p0) { invoke<void>(0x70D3D70B236C0F6Bull, p0); }
    inline bool  _TRIGGER_MUSIC_EVENT_WITH_HASH(Hash eventName) { return invoke<bool>(0x4B2BD70BFA29E6A0ull, eventName); }
    inline void  _TRIGGER_VEHICLE_ITEM_EVENT(Any p0, Any p1, Any p2) { invoke<void>(0x2A4BE507A09EF9BEull, p0, p1, p2); }
    inline bool  _TRY_GET_BLACKBOARD_BOOL(Hash p0, Hash p1, Any* p2) { return invoke<bool>(0xBA3C26DCA234FADAull, p0, p1, p2); }
    inline Any   _TRY_GET_BLACKBOARD_DATA_ARRAY(Any p0, Any p1) { return invoke<Any>(0xBC924BC5DB36A6E2ull, p0, p1); }
    inline bool  _TRY_GET_BLACKBOARD_HASH(int p0, int p1, Any* p2) { return invoke<bool>(0x9BD692EF6B654CDCull, p0, p1, p2); }
    inline bool  _TURN_AMBIENT_EMITTER_RADIO_OFF(int p0) { return invoke<bool>(0xAAF5D19F69153025ull, p0); }
    inline bool  _TURN_AMBIENT_EMITTER_RADIO_ON(int p0) { return invoke<bool>(0xAAC8A97B64B0F9E2ull, p0); }
    inline bool  _TURN_ENTITY_RADIO_OFF(Entity p0, bool toggle) { return invoke<bool>(0xE762788D92177600ull, p0, toggle); }
    inline bool  _TURN_ENTITY_RADIO_ON(Entity p0, bool toggle) { return invoke<bool>(0x31B01D2DA84EFE7Bull, p0, toggle); }
    inline void  _TURN_LOCAL_PLAYER_RADIO_OFF(bool toggle) { invoke<void>(0x40AAB1CCD2216464ull, toggle); }
    inline void  _TURN_PLAYER_RADIO_OFF(bool toggle) { invoke<void>(0xCCF4C8D984F88D22ull, toggle); }
    inline bool  _TURN_PLAYER_RADIO_ON(bool toggle) { return invoke<bool>(0x5F757FE3CEA9DC72ull, toggle); }
    inline void  _UNLOCK_RADIO_STATION(int p0) { invoke<void>(0xEE3CB3E2D33ED8E3ull, p0); }
    inline void  _UNREGISTER_AUDIO_SCENE(Hash requestHash) { invoke<void>(0x8B892584415E06FDull, requestHash); }
    inline void  _UNREGISTER_SCRIPT_AUDIO_BANK(Hash p0) { invoke<void>(0xFE4F0E7CBEA7E1B1ull, p0); }
    inline void  _UNREGISTER_SCRIPTED_AUDIO_CALLBACK(Any p0) { invoke<void>(0x3C7EE4BEEE8AD7ECull, p0); }
    inline void  _UNREGISTER_SCRIPTED_AUDIO_SCENE_CALLBACK(Any p0) { invoke<void>(0x8F6C949BE6E14A40ull, p0); }
    inline void  _UNREGISTER_TIMED_AUDIO_SCENE(Hash p0) { invoke<void>(0xD103E595AE436C39ull, p0); }
    inline void  ACTIVATE_AUDIO_SLOWMO_MODE(Hash mode) { invoke<void>(0x45D148872FEFFA2Dull, mode); }
    inline void  ADD_ENTITY_TO_AUDIO_MIX_GROUP(Entity entity, Hash groupName, float p2) { invoke<void>(0x6601767FEAC68C54ull, entity, groupName, p2); }
    inline void  ADD_PED_TO_CONVERSATION(Hash convoRoot, Ped ped, Hash characterName) { invoke<void>(0xBBC6A9186A260B43ull, convoRoot, ped, characterName); }
    inline bool  AUDIO_IS_MUSIC_PLAYING() { return invoke<bool>(0xB01105C17BA003C5ull); }
    inline void  BLIP_SIREN(Vehicle p0) { invoke<void>(0x73BC36E97F8814A2ull, p0); }
    inline void  CANCEL_ALL_POLICE_REPORTS() { invoke<void>(0x898F4E904B06F050ull); }
    inline bool  CANCEL_MUSIC_EVENT(Hash p0) { return invoke<bool>(0x07A9CA3BC0D587C8ull, p0); }
    inline void  CLEAR_CONVERSATION_HISTORY() { invoke<void>(0xE34E91B0CC2AE07Full); }
    inline bool  CREATE_NEW_SCRIPTED_CONVERSATION(Hash convoRoot) { return invoke<bool>(0xA8D551A92D36E5F4ull, convoRoot); }
    inline void  DEACTIVATE_AUDIO_SLOWMO_MODE(Hash mode) { invoke<void>(0x4CD9D3A92239CA2Aull, mode); }
    inline void  DISABLE_PED_PAIN_AUDIO(Ped ped, bool toggle) { invoke<void>(0x6BF04F17565BE3E1ull, ped, toggle); }
    inline void  DISTANT_COP_CAR_SIRENS(bool p0) { invoke<void>(0x5228E1BFB8B1B049ull, p0); }
    inline bool  DOES_CONTEXT_EXIST_FOR_THIS_PED(Ped p0, Hash p1, bool p2) { return invoke<bool>(0x686575CC36EAAA0Cull, p0, p1, p2); }
    inline bool  DOES_PLAYER_VEH_HAVE_RADIO() { return invoke<bool>(0x0045375EEF69681Dull); }
    inline void  ENABLE_STALL_WARNING_SOUNDS(Vehicle vehicle, bool toggle) { invoke<void>(0x9808304D3EA6F829ull, vehicle, toggle); }
    inline void  FREEZE_MICROPHONE() { invoke<void>(0xECE8CF69D3B02227ull); }
    inline void  FREEZE_RADIO_STATION(Hash p0) { invoke<void>(0xEC7A2C2F79854901ull, p0); }
    inline Any   GET_AMBIENT_VOICE_NAME_HASH(Any p0, Any p1) { return invoke<Any>(0xAB0564C417F0A05Full, p0, p1); }
    inline int   GET_CURRENT_SCRIPTED_CONVERSATION_LINE(Hash p0) { return invoke<int>(0x76F3D6A5B7FCA811ull, p0); }
    inline int   GET_CURRENT_TRACK_SOUND_NAME(int p0) { return invoke<int>(0x82C12348BE8EF532ull, p0); }
    inline int   GET_MUSIC_PLAYTIME() { return invoke<int>(0x3BEBAF84185F2DC2ull); }
    inline int   GET_NUM_UNLOCKED_RADIO_STATIONS() { return invoke<int>(0xAF1FE2180E9DF134ull); }
    inline int   GET_PLAYER_RADIO_STATION_GENRE() { return invoke<int>(0x94CF96E6CE45C1FDull); }
    inline int   GET_PLAYER_RADIO_STATION_INDEX() { return invoke<int>(0x3F95236C1750883Bull); }
    inline int   GET_RADIO_STATION_NAME(int radioStation) { return invoke<int>(0xFB9357464D7135EAull, radioStation); }
    inline void  INTERRUPT_CONVERSATION(int conversationId, Ped p1, int context, int voice, int flags, bool p5, bool p6, bool p7) { invoke<void>(0xA3A3D0595FE75ED1ull, conversationId, p1, context, voice, flags, p5, p6, p7); }
    inline bool  IS_AMBIENT_SPEECH_DISABLED(Ped ped) { return invoke<bool>(0x95D3C0006CD3D2F6ull, ped); }
    inline bool  IS_AMBIENT_SPEECH_PLAYING(Ped ped) { return invoke<bool>(0x66F840526F8D374Bull, ped); }
    inline bool  IS_ANY_POSITIONAL_SPEECH_PLAYING() { return invoke<bool>(0x09AEDBC5D4EFE526ull); }
    inline bool  IS_ANY_SPEECH_PLAYING(Ped ped) { return invoke<bool>(0xA05C61368D6F8DCAull, ped); }
    inline bool  IS_AUDIO_SCENE_ACTIVE(Hash p0) { return invoke<bool>(0xBE5C23272279A9D1ull, p0); }
    inline bool  IS_GAME_IN_CONTROL_OF_MUSIC() { return invoke<bool>(0xAB5BBB5919FF09E0ull); }
    inline bool  IS_MISSION_NEWS_STORY_UNLOCKED(int newsStory) { return invoke<bool>(0xA4B4E78B991B640Aull, newsStory); }
    inline bool  IS_PED_IN_CURRENT_CONVERSATION(Hash p0, Ped ped, bool p2) { return invoke<bool>(0xE70BFDF3FB616C80ull, p0, ped, p2); }
    inline bool  IS_RADIO_RETUNING() { return invoke<bool>(0xB5DEB19A5EAE58C6ull); }
    inline bool  IS_SCRIPTED_CONVERSATION_LOADED(Hash convoRoot) { return invoke<bool>(0x858898C820F2AB41ull, convoRoot); }
    inline bool  IS_SCRIPTED_CONVERSATION_PLAYING(Hash p0) { return invoke<bool>(0xD099E30AE1338986ull, p0); }
    inline bool  IS_SCRIPTED_SPEECH_PLAYING(Ped p0) { return invoke<bool>(0x338F7B0B33655E72ull, p0); }
    inline void  LOCK_RADIO_STATION(int p0) { invoke<void>(0x4F4A39ADD16BF546ull, p0); }
    inline void  LOCK_RADIO_STATION_TRACK_LIST(int p0, int p1) { invoke<void>(0x22D9B7EEC3D13712ull, p0, p1); }
    inline void  PAUSE_SCRIPTED_CONVERSATION(Hash p0, bool p1, bool p2, bool p3, bool p4) { invoke<void>(0x9328D4ED7ACF5288ull, p0, p1, p2, p3, p4); }
    inline bool  PLAY_AMBIENT_SPEECH_FROM_POSITION_NATIVE(Vector3 pos, Any* params) { return invoke<bool>(0x12CC81BA129BFFE8ull, pos, params); }
    inline void  PLAY_PAIN(Ped ped, int painId, float p2, bool p3, bool isNetwork) { invoke<void>(0xFC75A31343651E99ull, ped, painId, p2, p3, isNetwork); }
    inline bool  PLAY_PED_AMBIENT_SPEECH_NATIVE(Ped speaker, Any* params) { return invoke<bool>(0xD72BDB9D71FB0122ull, speaker, params); }
    inline void  PLAY_SOUND(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5) { invoke<void>(0x2DD645A598C57886ull, p0, p1, p2, p3, p4, p5); }
    inline bool  PREPARE_MUSIC_EVENT(Hash p0) { return invoke<bool>(0x572591FA22E2583Cull, p0); }
    inline void  REMOVE_ENTITY_FROM_AUDIO_MIX_GROUP(Entity entity, float p1) { invoke<void>(0x3BE0D15FE714B730ull, entity, p1); }
    inline void  REMOVE_PORTAL_SETTINGS_OVERRIDE(int p0) { invoke<void>(0x3F23BABC5DC9BDD9ull, p0); }
    inline void  RESTART_SCRIPTED_CONVERSATION(Hash p0) { invoke<void>(0xE7E736536514D7A2ull, p0); }
    inline void  SET_AMBIENT_VOICE_NAME(Ped p0, Hash p1) { invoke<void>(0x86D46EAE7127A875ull, p0, p1); }
    inline void  SET_AMBIENT_ZONE_STATE(Hash zoneName, bool isEnabled, bool p2) { invoke<void>(0xAFF7A1B9425F81A6ull, zoneName, isEnabled, p2); }
    inline void  SET_ANIMAL_MOOD(Ped p0, bool p1) { invoke<void>(0x80EDDF9E68B3948Full, p0, p1); }
    inline void  SET_AUDIO_FLAG(int p0, bool p1) { invoke<void>(0x0B980F3A6C922340ull, p0, p1); }
    inline void  SET_ENTITY_FOR_NULL_CONV_PED(int p0, Hash p1, Entity entity) { invoke<void>(0x0CC9F90A76D49547ull, p0, p1, entity); }
    inline void  SET_HORN_ENABLED(Vehicle vehicle, bool toggle) { invoke<void>(0xF7A6B2F189297C3Eull, vehicle, toggle); }
    inline void  SET_IS_SCRIPTED_SPEECH_DISABLED(Ped ped, bool disabled) { invoke<void>(0x1CEEAF1D4D21C514ull, ped, disabled); }
    inline void  SET_PED_IS_DRUNK(Entity p0, bool p1) { invoke<void>(0xFB20B8A5825E7177ull, p0, p1); }
    inline void  SET_PED_WALLA_DENSITY(float p0, float p1) { invoke<void>(0xA5376627704B4511ull, p0, p1); }
    inline void  SET_PLAYER_ANGRY(Ped p0, int p1) { invoke<void>(0x40EFC0472B82B810ull, p0, p1); }
    inline void  SET_PORTAL_SETTINGS_OVERRIDE(int p0, int p1) { invoke<void>(0x7E522A2A9192BA71ull, p0, p1); }
    inline void  SET_POSITION_FOR_NULL_CONV_PED(Hash p0, Hash p1, Vector3 p2) { invoke<void>(0x0D0F4AF9CC1C3939ull, p0, p1, p2); }
    inline void  SET_SIREN_BYPASS_MP_DRIVER_CHECK(Entity p0, bool p1) { invoke<void>(0x04D0F85B323D4C0Bull, p0, p1); }
    inline void  SET_SIREN_WITH_NO_DRIVER(Vehicle vehicle, bool toggle) { invoke<void>(0x4691430DE010F97Cull, vehicle, toggle); }
    inline void  SET_VEHICLE_CONVERSATIONS_PERSIST(bool p0, bool p1, bool p2) { invoke<void>(0x13832A0BA744C884ull, p0, p1, p2); }
    inline void  SKIP_RADIO_FORWARD() { invoke<void>(0x71D163DA92244226ull); }
    inline void  SKIP_TO_NEXT_SCRIPTED_CONVERSATION_LINE(Hash p0) { invoke<void>(0x859E14FF699C0194ull, p0); }
    inline void  STOP_CURRENT_PLAYING_AMBIENT_SPEECH(Ped ped, int p1) { invoke<void>(0x90F124F047413F35ull, ped, p1); }
    inline void  STOP_CURRENT_PLAYING_SPEECH(Ped ped, int p1) { invoke<void>(0x907E26F2862D0F19ull, ped, p1); }
    inline void  STOP_PED_SPEAKING(Ped ped, bool shaking) { invoke<void>(0xAADF1C2C629B28BFull, ped, shaking); }
    inline int   STOP_SCRIPTED_CONVERSATION(Hash p0, bool p1, bool p2) { return invoke<int>(0xACBAA14528621104ull, p0, p1, p2); }
    inline void  UNFREEZE_RADIO_STATION(Hash p0) { invoke<void>(0xC84DC8F4AF232CC2ull, p0); }
    inline void  UNLOCK_MISSION_NEWS_STORY(int newsStory) { invoke<void>(0xDB74D23E4E9A5483ull, newsStory); }
    inline void  UNLOCK_RADIO_STATION_TRACK_LIST(Hash p0, Hash p1) { invoke<void>(0x244BE52884A66C63ull, p0, p1); }
}

namespace BUILTIN
{
    inline Any  _GET_TYPE_HANDLE(Any p0) { return invoke<Any>(0xED16F67F17EC96DAull, p0); }
    inline void _SET_THIS_SCRIPT_STATE_CALLBACK(Any p0) { invoke<void>(0xE45695FB6E92CCDAull, p0); }
    inline Any  _START_NEW_SCRIPT_WITH_DELEGATE(Any script, Any args) { return invoke<Any>(0x5B66B36A0DF963D0ull, script, args); }
    inline void SET_THIS_THREAD_PRIORITY(int priority) { invoke<void>(0x0D120D5EBD49A211ull, priority); }
    inline int  START_NEW_SCRIPT_WITH_NAME_HASH(int p0, Hash scriptHash, int stackSize, Any p3) { return invoke<int>(0x5ACCC56D14E3983Cull, p0, scriptHash, stackSize, p3); }
}

namespace CAM
{
    inline void  _SET_CAMERA_FILTER_TINT(Any* p0) { invoke<void>(0x120682EEA28614CEull, p0); }
    inline int   GET_CAM_SPLINE_NODE_INDEX(Hash p0) { return invoke<int>(0xB996FBF1B9CC5802ull, p0); }
    inline float GET_CAM_SPLINE_NODE_PHASE(int p0) { return invoke<float>(0xCACA84DF879BF2D4ull, p0); }
    inline void  SHAKE_CINEMATIC_CAM(int p0, float p1) { invoke<void>(0x5C4C3EF3514BE106ull, p0, p1); }
}

namespace CAMERA
{
    inline void    _CAM_ATTACH_TO_ENTITY_AT_CURRENT_POSITION(int p0, Entity p1) { invoke<void>(0x1E4CF9F600CCF782ull, p0, p1); }
    inline void    _CAM_ATTACH_TO_ENTITY_OFFSET(Any p0, Any p1, Any p2, Any p3, Any p4) { invoke<void>(0x9649072BAF011119ull, p0, p1, p2, p3, p4); }
    inline void    _CAM_SET_GAMEPLAY_HEADING_AND_PITCH(float heading, float pitch, float blend, bool noSnap) { invoke<void>(0xE18B647351886512ull, heading, pitch, blend, noSnap); }
    inline void    _CAM_SET_GAMEPLAY_RELATIVE_HEADING_AND_PITCH(float p0, float p1, float p2) { invoke<void>(0x9DE5429C2D9AB686ull, p0, p1, p2); }
    inline void    _CAM_SET_GAMEPLAY_WORLD_HEADING(float p0, float p1, bool p2) { invoke<void>(0x224E1DBA852E7778ull, p0, p1, p2); }
    inline void    _CAM_SET_SCRIPTED_SCENE_MODE(bool p0) { invoke<void>(0xB1C4929E3F0CECF8ull, p0); }
    inline void    _CAM_SET_VIEW_MODE_LOCKED(bool p0) { invoke<void>(0x4A6B5CCCEFA7811Aull, p0); }
    inline void    _CLEAR_CAM_DOF_PARAMS(int p0) { invoke<void>(0x2CF00221E03938D8ull, p0); }
    inline void    _CLEAR_FOLLOW_PED_CAM_VIEW_MODE() { invoke<void>(0x94C7B901D0D198CDull); }
    inline Any     _CREATE_CAMERA_DATA_REQUEST() { return invoke<Any>(0x15235934F23A5F99ull); }
    inline Any     _CREATE_CAMERA_POI() { return invoke<Any>(0x4801FE7000EA8EFDull); }
    inline Any     _CREATE_CAMERA_VIEW_MODE_OVERRIDE() { return invoke<Any>(0xAC1459FCF4E74606ull); }
    inline Any     _CREATE_CUSTOM_CAMERA_REQUEST() { return invoke<Any>(0x4E5018D56E5FBB01ull); }
    inline Any     _CREATE_GAMEPLAY_HINT() { return invoke<Any>(0x78F783259F24AAFFull); }
    inline Any     _CREATE_LETTER_BOX_REQUEST() { return invoke<Any>(0xC0D92276715AAD62ull); }
    inline Any     _CREATE_PHOTO_MODE_CAMERA() { return invoke<Any>(0x44231ADF1D912AB4ull); }
    inline Any     _CREATE_SCRIPTED_SHOT_LOCATION() { return invoke<Any>(0x30362AF8D0FB8956ull); }
    inline void    _CUT_GAMEPLAY_CAM_TO_RELATIVE_HEADING_AND_PITCH(float p0, float p1) { invoke<void>(0x19A22EB794602C16ull, p0, p1); }
    inline void    _DISABLE_CAM_ATTACHMENT(int p0) { invoke<void>(0x9302CBE369889FFAull, p0); }
    inline void    _DISPATCH_CAMERA_RESET(bool p0) { invoke<void>(0x3F7352F891FCAF8Bull, p0); }
    inline void    _FORCE_CINEMATIC_CAM_RENDERING(bool p0, bool p1) { invoke<void>(0xD505EC79F6B13A40ull, p0, p1); }
    inline void    _FORCE_CINEMATIC_VEHICLE_CAM(bool p0) { invoke<void>(0x3D071693B6654C41ull, p0); }
    inline void    _FORCE_GAMEPLAY_CAM_HEADING_LIMITS(bool p0, float p1, float p2) { invoke<void>(0x85DD325BCE8D9E28ull, p0, p1, p2); }
    inline float   _GET_CAMERA_AIM_ZOOM_BLEND() { return invoke<float>(0x026AE368712401DAull); }
    inline int     _GET_GAMEPLAY_CAM_STATE_FOR_HASH(int p0, int p1) { return invoke<int>(0xB701846E24BBE5E4ull, p0, p1); }
    inline bool    _GET_PLAYER_DEFAULT_CAMERA_FILTER_SETTINGS(Any* p0) { return invoke<bool>(0x27CA06ED6F004954ull, p0); }
    inline bool    _GET_PLAYER_DEFAULT_CAMERA_LENS_SETTINGS(Any* outSettings) { return invoke<bool>(0xB012E921F1238E28ull, outSettings); }
    inline bool    _HAS_CAM_SCRIPT_RESOURCE(int p0) { return invoke<bool>(0x5D51AD41BD033BA8ull, p0); }
    inline void    _INITIATE_SCREEN_FADE_OUT(Hash fade_id, int duration_ms, int red, int green, int blue, bool flag_a, int flag_b, int fade_type) { invoke<void>(0xF9D89F596FC8A650ull, fade_id, duration_ms, red, green, blue, flag_a, flag_b, fade_type); }
    inline bool    _IS_CAM_DATA_DICT_LOADED(Hash cameraDictionary) { return invoke<bool>(0x1A708DE222F483A5ull, cameraDictionary); }
    inline bool    _IS_CAMERA_DATA_DICT_LOADING(int p0) { return invoke<bool>(0xD6B5E3B63D7A02DEull, p0); }
    inline bool    _IS_IN_FULL_FIRST_PERSON_MODE() { return invoke<bool>(0x6BA55EF6A2A154F5ull); }
    inline bool    _IS_IN_GAMEPLAY_CAM_VIEW_MODE(int p0) { return invoke<bool>(0xBCEC04005EA61048ull, p0); }
    inline bool    _IS_VEHICLE_CAM_RENDERING() { return invoke<bool>(0x7989721DEFD1FBB7ull); }
    inline void    _LOAD_CAMERA_DATA_DICT(Hash cameraDictionary) { invoke<void>(0x389BC6BE95B2DDB0ull, cameraDictionary); }
    inline void    _OVERRIDE_GAMEPLAY_CAM_HEADING_AND_PITCH_AFTER_SWITCH(float p0, float p1) { invoke<void>(0x712B37120B6C799Bull, p0, p1); }
    inline void    _OVERRIDE_NEXT_GAMEPLAY_CAM_HEADING_AND_PITCH(float p0, float p1) { invoke<void>(0xAE5F26A1F7F1B0E8ull, p0, p1); }
    inline void    _REACTIVATE_PED_HEADSHOT_EXECUTE_SLOWCAM(Ped ped, bool p1, bool p2) { invoke<void>(0x11C1E06D679085AEull, ped, p1, p2); }
    inline void    _RESET_GAMEPLAY_CAM_HEADING() { invoke<void>(0x4AFC387AA4203167ull); }
    inline void    _RESET_GAMEPLAY_CAM_HEADING_AND_PITCH() { invoke<void>(0x95941094E5DD8264ull); }
    inline void    _RESET_GAMEPLAY_CAM_MOTION_BLUR_SCALE() { invoke<void>(0xD833AF431F2687E4ull); }
    inline void    _RESET_GAMEPLAY_CAM_PITCH() { invoke<void>(0x57A5A5F896D33466ull); }
    inline void    _REVOKE_SCREEN_FADE_OUT(Hash p0, int p1, int p2) { invoke<void>(0x4CEEDCC24AA10604ull, p0, p1, p2); }
    inline void    _SET_CAM_DOF_PARAMS(Cam cam, Any* args) { invoke<void>(0x0B0E404D1B486BA1ull, cam, args); }
    inline void    _SET_CAM_FOCUS_DISTANCE(Cam cam, float distance) { invoke<void>(0xE48A98CDEE0CD449ull, cam, distance); }
    inline void    _SET_CAMERA_AIM_ZOOM_BLEND(float p0) { invoke<void>(0xFA5A25197421F11Bull, p0); }
    inline void    _SET_DIRECTOR_HINT_PED(Any p0, Any p1, Any p2) { invoke<void>(0x86627FEF930149FEull, p0, p1, p2); }
    inline void    _SET_GAMEPLAY_DIRECTOR_FLAG(int flag, bool toggle) { invoke<void>(0xE72CDC3C0B121FACull, flag, toggle); }
    inline void    _SET_GAMEPLAY_DIRECTOR_SHAKE_AMPLITUDE(int shakeHash, float amplitude) { invoke<void>(0x7020758A01022391ull, shakeHash, amplitude); }
    inline void    _SET_LENS_MODEL_OF_CAM(int cam, int lensModelSet, int lensModel) { invoke<void>(0xDFA4DD96B0DE810Eull, cam, lensModelSet, lensModel); }
    inline void    _SET_LOOK_SENSITIVITY_SCALE(float p0) { invoke<void>(0xD4A6336CBA38DA2Bull, p0); }
    inline void    _SET_PHOTO_MODE_FILTER_SETTINGS(Any* p0, int p1) { invoke<void>(0xE7F3E8D743D569FCull, p0, p1); }
    inline void    _SET_SCRIPT_GLOBAL_SHAKE_AMPLITUDE(float p0) { invoke<void>(0xCD53FC8437702511ull, p0); }
    inline void    _SET_SCRIPTED_CAM_FLAG(int p0, int p1, bool p2) { invoke<void>(0x3F742D3AE00F6D4Cull, p0, p1, p2); }
    inline void    _SET_VEHICLE_CAM_OVERRIDE(bool toggle) { invoke<void>(0x1E41D470FA1C2965ull, toggle); }
    inline void    _SET_VIEW_MODE_FIRST_PERSON(bool p0) { invoke<void>(0xF800DCFF50A3EC2Bull, p0); }
    inline void    _STOP_RENDERING_SCRIPT_CAMS_USING_BLEND(bool p0, float p1, int p2, int p3, int p4) { invoke<void>(0xEE35B42DB169C5D0ull, p0, p1, p2, p3, p4); }
    inline void    _TRIGGER_CINEMATIC_CAM_EXIT() { invoke<void>(0x2C3F3E766539A5C9ull); }
    inline void    _TRIGGER_GAMEPLAY_CAM_RESET() { invoke<void>(0x9EFCFC119E5203FEull); }
    inline void    _UNFLAG_HEADSHOT_EXECUTE_SLOWCAM_PED(Entity p0) { invoke<void>(0xC4988E95A49C8290ull, p0); }
    inline void    _UNLOAD_CAMERA_DATA_DICT(Hash cameraDictionary) { invoke<void>(0x6C6C9CD486741BC3ull, cameraDictionary); }
    inline void    ALLOW_MOTION_BLUR_DECAY(Cam cam, bool p1) { invoke<void>(0xD1FA2EF6BD12A94Full, cam, p1); }
    inline void    ATTACH_CAM_TO_ENTITY(Cam cam, Entity entity, Vector3 offset, bool isRelative) { invoke<void>(0x904F5A6D023F2080ull, cam, entity, offset, isRelative); }
    inline void    ATTACH_CAM_TO_PED_BONE(Cam cam, Ped ped, int boneIndex, Vector3 pos, bool heading) { invoke<void>(0xB3FCDB35203E1B5Bull, cam, ped, boneIndex, pos, heading); }
    inline Cam     CREATE_CAMERA(Hash camHash, bool p1) { return invoke<Cam>(0x15B993B9A8320786ull, camHash, p1); }
    inline Cam     CREATE_CAMERA_WITH_PARAMS(Hash camHash, Vector3 pos, Vector3 rot, float fov, bool p8, int p9) { return invoke<Cam>(0xD81D29F467466460ull, camHash, pos, rot, fov, p8, p9); }
    inline void    DESTROY_CAM(Cam cam, bool p1) { invoke<void>(0x2802AEBAB1981F49ull, cam, p1); }
    inline void    DETACH_CAM(Cam cam) { invoke<void>(0x14AA6AA9FA4BE224ull, cam); }
    inline bool    DOES_CAM_EXIST(Cam cam) { return invoke<bool>(0x89B028FBEAC52BA8ull, cam); }
    inline Vector3 GET_CAM_COORD(Cam cam) { return invoke<Vector3>(0xD560FCBB94ED0EE3ull, cam); }
    inline float   GET_CAM_FAR_CLIP(int p0) { return invoke<float>(0xA26E871147659F51ull, p0); }
    inline float   GET_CAM_FOV(Cam cam) { return invoke<float>(0xF594F09F7EFE2CD5ull, cam); }
    inline Vector3 GET_CAM_ROT(Cam cam, int rotationOrder) { return invoke<Vector3>(0xDAB18776640694A8ull, cam, rotationOrder); }
    inline Vector3 GET_FINAL_RENDERED_CAM_COORD() { return invoke<Vector3>(0x13D4BE90ACAD1FDAull); }
    inline float   GET_FINAL_RENDERED_CAM_FAR_CLIP() { return invoke<float>(0x8F2AF5909D142522ull); }
    inline float   GET_FINAL_RENDERED_CAM_FOV() { return invoke<float>(0xE1AF7095FB508868ull); }
    inline float   GET_FINAL_RENDERED_CAM_NEAR_CLIP() { return invoke<float>(0x5C1AA3DF0CD60C71ull); }
    inline Vector3 GET_FINAL_RENDERED_CAM_ROT(int rotationOrder) { return invoke<Vector3>(0x7A22D9359FD97A42ull, rotationOrder); }
    inline Vector3 GET_GAMEPLAY_CAM_COORD() { return invoke<Vector3>(0xF467A691A6ACDFDFull); }
    inline float   GET_GAMEPLAY_CAM_FOV() { return invoke<float>(0x311391AF095691A5ull); }
    inline float   GET_GAMEPLAY_CAM_RELATIVE_HEADING() { return invoke<float>(0xFB7667553B540AC9ull); }
    inline float   GET_GAMEPLAY_CAM_RELATIVE_PITCH() { return invoke<float>(0x57FC07D866552144ull); }
    inline Vector3 GET_GAMEPLAY_CAM_ROT(int rotationOrder) { return invoke<Vector3>(0xA7D6A859FDAD2D4Aull, rotationOrder); }
    inline bool    IS_AIM_CAM_ACTIVE() { return invoke<bool>(0x46F61F889670BA90ull); }
    inline bool    IS_CAM_ACTIVE(Cam cam) { return invoke<bool>(0xE7EF47199C103381ull, cam); }
    inline bool    IS_CAM_INTERPOLATING(Cam cam) { return invoke<bool>(0x55E842D4A87070E3ull, cam); }
    inline bool    IS_CAM_RENDERING(Cam cam) { return invoke<bool>(0x3AC92C60BBEA0759ull, cam); }
    inline bool    IS_CAM_SHAKING(Cam cam) { return invoke<bool>(0x28CDFEA6D114BFD4ull, cam); }
    inline bool    IS_CINEMATIC_CAM_RENDERING() { return invoke<bool>(0xCE552407408387F8ull); }
    inline bool    IS_CINEMATIC_CAM_SHAKING() { return invoke<bool>(0xD2E611B48C32DFC7ull); }
    inline bool    IS_CINEMATIC_IDLE_CAM_RENDERING() { return invoke<bool>(0x7A1B32DF74B52D9Aull); }
    inline bool    IS_FIRST_PERSON_AIM_CAM_ACTIVE() { return invoke<bool>(0xB4913DED09CECB3Aull); }
    inline bool    IS_FIRST_PERSON_CAMERA_ACTIVE(bool p0, bool p1, bool p2) { return invoke<bool>(0xE391F2AC5DB3E2CBull, p0, p1, p2); }
    inline bool    IS_GAMEPLAY_CAM_LOOKING_BEHIND() { return invoke<bool>(0x02FB2A5D701F2DB0ull); }
    inline bool    IS_GAMEPLAY_CAM_RENDERING() { return invoke<bool>(0xB7CB1BED799F158Eull); }
    inline bool    IS_GAMEPLAY_CAM_SHAKING() { return invoke<bool>(0x5F5B241015B3A0B5ull); }
    inline bool    IS_GAMEPLAY_HINT_ACTIVE() { return invoke<bool>(0xFDDC69CD2E8ECC64ull); }
    inline bool    IS_INTERPOLATING_FROM_SCRIPT_CAMS() { return invoke<bool>(0x138F8EF9DAEDBE35ull); }
    inline bool    IS_INTERPOLATING_TO_SCRIPT_CAMS() { return invoke<bool>(0x82BEAB87BC5462A5ull); }
    inline bool    IS_SCREEN_FADED_IN() { return invoke<bool>(0x0430B50DC8065BD9ull); }
    inline bool    IS_SCREEN_FADED_OUT() { return invoke<bool>(0x20D007B80AB8D37Full); }
    inline bool    IS_SCREEN_FADING_IN() { return invoke<bool>(0x005D10DBF313339Cull); }
    inline bool    IS_SCREEN_FADING_OUT() { return invoke<bool>(0x184772FFFD0C6410ull); }
    inline bool    IS_SCRIPT_GLOBAL_SHAKING() { return invoke<bool>(0x37FE7726C15C4CAFull); }
    inline bool    IS_SPHERE_VISIBLE(Vector3 pos, float radius) { return invoke<bool>(0x05D67639D16BE4A0ull, pos, radius); }
    inline void    POINT_CAM_AT_COORD(Cam cam, Vector3 pos) { invoke<void>(0xE3C5BF3D6B74C6CBull, cam, pos); }
    inline void    POINT_CAM_AT_ENTITY(Cam cam, Entity entity, Vector3 p2, bool p5) { invoke<void>(0xF8B2C59E03D79819ull, cam, entity, p2, p5); }
    inline void    POINT_CAM_AT_PED_BONE(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6) { invoke<void>(0x631C84D85C0A271Full, p0, p1, p2, p3, p4, p5, p6); }
    inline void    RENDER_SCRIPT_CAMS(bool render, bool ease, int easeTime, bool p3, bool p4, int renderingFlags) { invoke<void>(0x1B6BD1B0CCD7EE98ull, render, ease, easeTime, p3, p4, renderingFlags); }
    inline void    SET_CAM_ACTIVE(Cam cam, bool active) { invoke<void>(0x9EC7FF3778D6A435ull, cam, active); }
    inline void    SET_CAM_ACTIVE_WITH_INTERP(Cam camTo, Cam camFrom, int duration, int easeLocation, int easeRotation) { invoke<void>(0x783E537074EA51D6ull, camTo, camFrom, duration, easeLocation, easeRotation); }
    inline void    SET_CAM_CONTROLS_MINI_MAP_HEADING(Cam cam, bool p1) { invoke<void>(0x59FFED67E470C31Aull, cam, p1); }
    inline void    SET_CAM_COORD(Cam cam, Vector3 pos, bool p2) { invoke<void>(0x611B6219061182BEull, cam, pos, p2); }
    inline void    SET_CAM_FAR_CLIP(Cam cam, float farClip) { invoke<void>(0x09CFDEEEA1CD7E84ull, cam, farClip); }
    inline void    SET_CAM_FOV(Cam cam, float fieldOfView) { invoke<void>(0x77262BD6D89991A6ull, cam, fieldOfView); }
    inline void    SET_CAM_MOTION_BLUR_STRENGTH(Cam cam, float strength) { invoke<void>(0x9BE7E061BA0276ECull, cam, strength); }
    inline void    SET_CAM_NEAR_CLIP(Cam cam, float nearClip) { invoke<void>(0x8D59EC9B56DBFD7Dull, cam, nearClip); }
    inline void    SET_CAM_PARAMS(Cam cam, Vector3 pos, Vector3 rot, float fieldOfView, int p8, int graphType1, int graphType2, int rotationOrder, bool p12, bool p13) { invoke<void>(0x47C2B2F55B844000ull, cam, pos, rot, fieldOfView, p8, graphType1, graphType2, rotationOrder, p12, p13); }
    inline void    SET_CAM_ROT(Cam cam, Vector3 rot, int rotationOrder, bool p3) { invoke<void>(0xF52878E69C20597Eull, cam, rot, rotationOrder, p3); }
    inline void    SET_CAM_SPLINE_SMOOTHING_STYLE(int p0, int p1) { invoke<void>(0x56AAA4BB12ED791Bull, p0, p1); }
    inline void    SET_CINEMATIC_CAM_SHAKE_AMPLITUDE(float p0) { invoke<void>(0x353680C7EFF988BEull, p0); }
    inline void    SET_FOLLOW_PED_CAM_VIEW_MODE(int p0) { invoke<void>(0x45F06CF45EEF51DAull, p0); }
    inline void    SET_GAMEPLAY_CAM_MAX_MOTION_BLUR_STRENGTH_THIS_UPDATE(float p0) { invoke<void>(0xE43A0FAFD2A6321Aull, p0); }
    inline void    SET_GAMEPLAY_CAM_SHAKE_AMPLITUDE(float amplitude) { invoke<void>(0x3B5BB7C7A8F1CA0Aull, amplitude); }
    inline void    SHAKE_CAM(Cam cam, Hash type, float amplitude) { invoke<void>(0x2FAF2B180658430Aull, cam, type, amplitude); }
    inline void    SHAKE_GAMEPLAY_CAM(Hash shakeName, float intensity) { invoke<void>(0xAFADFAD6264CE4B9ull, shakeName, intensity); }
    inline void    SHAKE_SCRIPT_GLOBAL(Hash p0, float p1) { invoke<void>(0x3AE90DD31506F196ull, p0, p1); }
    inline void    STOP_CAM_POINTING(Cam cam) { invoke<void>(0xCA838E0E35E4CF5Cull, cam); }
    inline void    STOP_CAM_SHAKING(Cam cam, bool p1) { invoke<void>(0x8F99EB4F48733B4Bull, cam, p1); }
    inline void    STOP_CINEMATIC_CAM_SHAKING(bool p0) { invoke<void>(0xE785627253B5B4E5ull, p0); }
    inline void    STOP_CODE_GAMEPLAY_HINT(bool p0) { invoke<void>(0x2FD87D99797956E1ull, p0); }
    inline void    STOP_GAMEPLAY_CAM_SHAKING(bool p0) { invoke<void>(0x6F049A061F21BC2Dull, p0); }
    inline void    STOP_RENDERING_SCRIPT_CAMS_USING_CATCH_UP(bool render, float distance, int blendBackSmoothingType, bool p3) { invoke<void>(0x30F1AEAC73838008ull, render, distance, blendBackSmoothingType, p3); }
    inline void    STOP_SCRIPT_GLOBAL_SHAKING(bool p0) { invoke<void>(0x06AE570AB66D82EBull, p0); }
}

namespace CLOCK
{
    inline void  _ADD_TO_SECONDS_SINCE_BASE_YEAR(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6) { invoke<void>(0x78887E27C51AC622ull, p0, p1, p2, p3, p4, p5, p6); }
    inline void  _CONVERT_DAY_FRACTION_TO_TIME(float p0, Any* p1, Any* p2, Any* p3) { invoke<void>(0x55043C6DE50EE2DDull, p0, p1, p2, p3); }
    inline float _CONVERT_TIME_TO_DAY_FRACTION(int p0, int p1, int p2) { return invoke<float>(0xE0770B51E335258Dull, p0, p1, p2); }
    inline int   _GET_DAY_OF_MONTH_FROM_SECONDS(int p0) { return invoke<int>(0x8D85DF810E9C5634ull, p0); }
    inline void  _GET_DIFFERENCE_BETWEEN_NOW_AND_TIMESTAMP(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6) { invoke<void>(0xB900CCD4D815908Bull, p0, p1, p2, p3, p4, p5, p6); }
    inline void  _GET_DIFFERENCE_BETWEEN_TIMES(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6) { invoke<void>(0xCBC750F428797FB8ull, p0, p1, p2, p3, p4, p5, p6); }
    inline void  _GET_DIFFERENCE_BETWEEN_TIMESTAMPS(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7) { invoke<void>(0x96963E57B68D659Aull, p0, p1, p2, p3, p4, p5, p6, p7); }
    inline int   _GET_HOURS_FROM_SECONDS(int p0) { return invoke<int>(0xBF3452B158BC08F6ull, p0); }
    inline int   _GET_MINUTES_FROM_SECONDS(int p0) { return invoke<int>(0x07AE058BDDD392ECull, p0); }
    inline int   _GET_MONTH_FROM_SECONDS(int p0) { return invoke<int>(0x352E720374F7BCBCull, p0); }
    inline int   _GET_SECONDS_FROM_SECONDS(int p0) { return invoke<int>(0xC47DF8E8CE79AF1Cull, p0); }
    inline int   _GET_SECONDS_SINCE_BASE_YEAR() { return invoke<int>(0xED1BC94D87027417ull); }
    inline float _GET_SKY_TIME_OF_DAY() { return invoke<float>(0xA1522E40CA1C2973ull); }
    inline float _GET_SUNRISE_TIME() { return invoke<float>(0x60C3ABAF41CD75E1ull); }
    inline float _GET_SUNSET_TIME() { return invoke<float>(0xCEA3CA9CBC0E6009ull); }
    inline int   _GET_YEAR_FROM_SECONDS(int p0) { return invoke<int>(0x4EEA37250E2A1346ull, p0); }
    inline bool  _IS_CLOCK_PAUSED() { return invoke<bool>(0xE140157F368C1995ull); }
    inline bool  _IS_MOMENT_PASSED(int timestamp) { return invoke<bool>(0xC2141194B0CD85A4ull, timestamp); }
    inline bool  _IS_NIGHT_TIME() { return invoke<bool>(0xB7F7404E9EBEE732ull); }
    inline void  _RESET_MILLISECONDS_PER_GAME_MINUTE() { invoke<void>(0xD20E6BAF34F4CF18ull); }
    inline void  _SET_CLOCK_TIME_FROM_DAY_FRACTION(float p0, bool p1) { invoke<void>(0xB8D92EFD5703A770ull, p0, p1); }
    inline void  _SET_DAY_OF_MONTH_IN_SECONDS(Any* p0, int p1) { invoke<void>(0xC3A458699A45079Dull, p0, p1); }
    inline void  _SET_ENCODED_DATE_TIME(Any outTime, Any second, Any minute, Any hour, Any day, Any month, Any year) { invoke<void>(0x484E801B01B4B2DFull, outTime, second, minute, hour, day, month, year); }
    inline void  _SET_HOURS_IN_SECONDS(Any p0, Any p1) { invoke<void>(0xCE7502732F028AF2ull, p0, p1); }
    inline void  _SET_MILLISECONDS_PER_GAME_MINUTE(int ms) { invoke<void>(0xB7253097FB1124C7ull, ms); }
    inline void  _SET_MINUTES_OF_SECONDS_SINCE_BASE_YEAR(Any p0, Any p1) { invoke<void>(0xB973BE8AF0D5B150ull, p0, p1); }
    inline void  _SET_MONTH_OF_SECONDS_SINCE_BASE_YEAR(Any* p0, int p1) { invoke<void>(0x7C6034E238A3B554ull, p0, p1); }
    inline void  _SET_SECONDS_OF_SECONDS_SINCE_BASE_YEAR(Any p0, Any p1) { invoke<void>(0xAF864E5A1784B7A6ull, p0, p1); }
    inline void  _SET_YEAR_OF_SECONDS_SINCE_BASE_YEAR(Any* p0, int p1) { invoke<void>(0x323021395B59566Aull, p0, p1); }
    inline void  _SUBTRACT_FROM_SECONDS_SINCE_BASE_YEAR(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6) { invoke<void>(0xE464B64A5E486E31ull, p0, p1, p2, p3, p4, p5, p6); }
    inline void  _SUBTRACT_SECONDS_FROM_SECONDS_SINCE_BASE_YEAR(Any* p0, int p1) { invoke<void>(0x14C14198DE653C4Eull, p0, p1); }
    inline void  _TRANSLATE_SECONDS_SINCE_BASE_YEAR(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6) { invoke<void>(0xB0C7B08B39252AA9ull, p0, p1, p2, p3, p4, p5, p6); }
    inline void  ADD_TO_CLOCK_TIME(int hours, int minutes, int seconds) { invoke<void>(0x88FE2CC95483DAE3ull, hours, minutes, seconds); }
    inline void  ADVANCE_CLOCK_TIME_TO(int hour, int minute, int second) { invoke<void>(0x1772F4E2FE7B8AF5ull, hour, minute, second); }
    inline int   GET_CLOCK_DAY_OF_MONTH() { return invoke<int>(0x3ABB7F5A20D02869ull); }
    inline int   GET_CLOCK_DAY_OF_WEEK() { return invoke<int>(0x804CFF89B22FD2B3ull); }
    inline int   GET_CLOCK_HOURS() { return invoke<int>(0x3D4E6E6637D30DF7ull); }
    inline int   GET_CLOCK_MINUTES() { return invoke<int>(0x47DC2440B1E9DDCEull); }
    inline int   GET_CLOCK_MONTH() { return invoke<int>(0x86154E53D2BB1703ull); }
    inline int   GET_CLOCK_SECONDS() { return invoke<int>(0x9D4A0F7F49EFE541ull); }
    inline int   GET_CLOCK_YEAR() { return invoke<int>(0x73B5B7451EC9235Dull); }
    inline int   GET_MILLISECONDS_PER_GAME_MINUTE() { return invoke<int>(0x9AFE13AD1B3472EDull); }
    inline void  GET_POSIX_TIME(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5) { invoke<void>(0x587B1BAA6FCC752Bull, p0, p1, p2, p3, p4, p5); }
    inline void  PAUSE_CLOCK(bool toggle, Any unused) { invoke<void>(0x6D40C881B2E5A6F3ull, toggle, unused); }
    inline void  SET_CLOCK_DATE(int day, int month, int year) { invoke<void>(0xA9D6BE1DFD52CF6Dull, day, month, year); }
    inline void  SET_CLOCK_TIME(int hour, int minute, int second, bool p3) { invoke<void>(0x04D21127C5AD3A60ull, hour, minute, second, p3); }
}

namespace COLLECTABLE
{
    inline Any  _COLLECTABLE_CATEGORY_GET_COLLECTABLES(Any p0, Any p1, Any p2) { return invoke<Any>(0x7BF294AA422DDE1Aull, p0, p1, p2); }
    inline bool _COLLECTABLE_CATEGORY_GET_DATA_ANY(int category, int collectable, int data_id, Any* out) { return invoke<bool>(0x2775E4827D907A69ull, category, collectable, data_id, out); }
    inline bool _COLLECTABLE_CATEGORY_GET_DATA_ARRAY_SIZE(int p0, int p1, Hash p2, Any* p3) { return invoke<bool>(0x2041CB14F92D92CDull, p0, p1, p2, p3); }
    inline bool _COLLECTABLE_CATEGORY_GET_DATA_BOOL(int p0, int p1, int p2, Any* p3) { return invoke<bool>(0x9DF3B998E4196A44ull, p0, p1, p2, p3); }
    inline bool _COLLECTABLE_CATEGORY_GET_DATA_FLOAT(int p0, int p1, int p2, Any* p3) { return invoke<bool>(0xE05824820DC40D83ull, p0, p1, p2, p3); }
    inline bool _COLLECTABLE_CATEGORY_GET_DATA_HASH(int p0, int p1, int p2, Any* p3) { return invoke<bool>(0xD33450A27D183474ull, p0, p1, p2, p3); }
    inline bool _COLLECTABLE_CATEGORY_GET_DATA_HASH_ARRAY_ELEMENT(int p0, int p1, Hash p2, int p3, Any* p4) { return invoke<bool>(0x85D9F0FEF9001AA5ull, p0, p1, p2, p3, p4); }
    inline bool _COLLECTABLE_CATEGORY_GET_DATA_INT(int p0, int p1, int p2, Any* p3) { return invoke<bool>(0xC6F3CEE762B06AB9ull, p0, p1, p2, p3); }
    inline bool _COLLECTABLE_CATEGORY_GET_DATA_STRING(int category, int subcategory, int key, Any* outValue) { return invoke<bool>(0xE1799D7D31B0497Cull, category, subcategory, key, outValue); }
    inline bool _COLLECTABLE_CATEGORY_GET_DATA_VECTOR(int p0, int p1, int p2, Any* p3) { return invoke<bool>(0x04B2C374EA2D9616ull, p0, p1, p2, p3); }
    inline int  _COLLECTABLE_CATEGORY_GET_NUM_COLLECTABLES(Hash collectableCategory, Hash collectableSubcategory) { return invoke<int>(0x9D152BCB9D354824ull, collectableCategory, collectableSubcategory); }
    inline int  _COLLECTABLE_CATEGORY_GET_NUM_COLLECTED(int category) { return invoke<int>(0x750584A25925483Dull, category); }
    inline int  _COLLECTABLE_CATEGORY_GET_NUM_DISCOVERED(int category, int subcategory) { return invoke<int>(0x77594609CC7DA58Cull, category, subcategory); }
    inline int  _COLLECTABLE_CATEGORY_GET_NUM_FOUND(Hash collectableCategory, Hash collectableSubcategory) { return invoke<int>(0x2FF01EA5AB9E37DEull, collectableCategory, collectableSubcategory); }
    inline int  _COLLECTABLE_CATEGORY_GET_NUM_TURNED_IN(Hash collectableCategory, Hash collectableSubcategory) { return invoke<int>(0xB6EC5FB8C59A0B7Bull, collectableCategory, collectableSubcategory); }
    inline bool _COLLECTABLE_CATEGORY_HAS_ITEM(int p0, int p1) { return invoke<bool>(0xCE80C3D0540CAD29ull, p0, p1); }
    inline int  _COLLECTABLE_GET_ASSOCIATED_ITEM(Hash p0) { return invoke<int>(0x091F78A6E0F81670ull, p0); }
    inline Hash _COLLECTABLE_GET_CATEGORY(Hash collectableItem) { return invoke<Hash>(0xE5A161098DA2AD0Dull, collectableItem); }
    inline int  _COLLECTABLE_GET_CATEGORY_NAME(int p0, int p1) { return invoke<int>(0xF137BF05682CC249ull, p0, p1); }
    inline bool _COLLECTABLE_GET_DATA_ANY(int collectable, int key, Any* outValue) { return invoke<bool>(0xBB71524C3F619DEFull, collectable, key, outValue); }
    inline bool _COLLECTABLE_GET_DATA_ARRAY_SIZE(int p0, int p1, Any* p2) { return invoke<bool>(0xEAF7737205D063EBull, p0, p1, p2); }
    inline bool _COLLECTABLE_GET_DATA_BOOL(int p0, int p1, Any* p2) { return invoke<bool>(0xD166358DFD9E1589ull, p0, p1, p2); }
    inline bool _COLLECTABLE_GET_DATA_FLOAT(int p0, int p1, Any* p2) { return invoke<bool>(0x9E7143820E68C2C3ull, p0, p1, p2); }
    inline bool _COLLECTABLE_GET_DATA_GUID(int p0, int p1, Any* p2) { return invoke<bool>(0xB4FC8C80A0C07ECDull, p0, p1, p2); }
    inline bool _COLLECTABLE_GET_DATA_HASH(int p0, int p1, Any* p2) { return invoke<bool>(0x3812C7965DE32F7Bull, p0, p1, p2); }
    inline bool _COLLECTABLE_GET_DATA_HASH_AT_INDEX(int p0, int p1, int p2, Any* p3) { return invoke<bool>(0xC7ABD23857DB9E83ull, p0, p1, p2, p3); }
    inline bool _COLLECTABLE_GET_DATA_INT(int p0, int p1, Any* p2) { return invoke<bool>(0x5701BA0F71F4A5FBull, p0, p1, p2); }
    inline bool _COLLECTABLE_GET_DATA_STRING(int collectable, int key, Any* outValue) { return invoke<bool>(0x6B68A1623F0CEE1Eull, collectable, key, outValue); }
    inline bool _COLLECTABLE_GET_DATA_VECTOR(int p0, int p1, Any* p2) { return invoke<bool>(0x34C0078901D1C621ull, p0, p1, p2); }
    inline int  _COLLECTABLE_GET_NUM_FOUND(Hash collectableItem) { return invoke<int>(0xB2C37E9607C2C225ull, collectableItem); }
    inline int  _COLLECTABLE_GET_NUM_TURNED_IN(Hash collectableItem) { return invoke<int>(0x2BB9115365FC0DD5ull, collectableItem); }
    inline bool _COLLECTABLE_GET_PART_FOUND(int p0, int p1) { return invoke<bool>(0x83425A3D6CC38D18ull, p0, p1); }
    inline int  _COLLECTABLE_GET_PICKUP_ITEM(int p0) { return invoke<int>(0x102D596C28D54642ull, p0); }
    inline int  _COLLECTABLE_GET_REWARD_FOR_TYPE(int collectable, int type) { return invoke<int>(0xF591D61635435CB3ull, collectable, type); }
    inline Any  _COLLECTABLE_GET_SPAWN_MODEL(Any p0) { return invoke<Any>(0xB1C45259EB284998ull, p0); }
    inline Hash _COLLECTABLE_GET_SUBCATEGORY(Hash collectableItem) { return invoke<Hash>(0x99A897B09FAD4B21ull, collectableItem); }
    inline Any  _COLLECTABLE_GET_TIME_FOUND(Any p0) { return invoke<Any>(0x6D7D3C8D8C395577ull, p0); }
    inline void _COLLECTABLE_INCREMENT_NUM_FOUND(Hash collectableItem, int amount) { invoke<void>(0x0C793668C159D1A9ull, collectableItem, amount); }
    inline void _COLLECTABLE_INCREMENT_NUM_FOUND_WITH_FLAG(int p0, int p1, bool p2) { invoke<void>(0x412701E11D67D939ull, p0, p1, p2); }
    inline void _COLLECTABLE_SET_TIME_FOUND(Any p0, Any p1) { invoke<void>(0x39E90BE336D26161ull, p0, p1); }
    inline void _TALLY_GET_COLLECTABLES_IN_GROUP(Hash p0, Any* p1) { invoke<void>(0x526951D18539A63Full, p0, p1); }
    inline bool _TALLY_IS_COLLECTABLE_IN_GROUP(Hash p0, int p1) { return invoke<bool>(0xC4D52EF90A2440C4ull, p0, p1); }
    inline void COLLECTABLE_INCREMENT_NUM_TURNED_IN(bool p0) { invoke<void>(0x848A876352892F16ull, p0); }
}

namespace DATABINDING
{
    inline int  _DATABINDING_ADD_DATA_BOOL_BY_HASH(int p0, Hash p1, bool p2) { return invoke<int>(0xD1358F29436A2C51ull, p0, p1, p2); }
    inline int  _DATABINDING_ADD_DATA_CONTAINER_BY_HASH(int p0, Hash p1) { return invoke<int>(0xA4497DA86744EBCBull, p0, p1); }
    inline int  _DATABINDING_ADD_DATA_CONTAINER_FROM_PATH_BY_HASH(Hash p0, Hash path) { return invoke<int>(0x8717141B28246B54ull, p0, path); }
    inline int  _DATABINDING_ADD_DATA_INT_BY_HASH(int p0, Hash p1, int p2) { return invoke<int>(0x0BCAF521D9806AD8ull, p0, p1, p2); }
    inline bool _DATABINDING_READ_DATA_BOOL(int p0) { return invoke<bool>(0x92832914A11042B4ull, p0); }
    inline void _DATABINDING_REMOVE_DATA_ENTRY(Hash entryId) { invoke<void>(0xFABE0D25F5166C72ull, entryId); }
    inline void _DATABINDING_UNREGISTER_OBJECT(Any p0) { invoke<void>(0x74EC2C525D399F5Cull, p0); }
    inline void _DATABINDING_UNREGISTER_OBJECT_BY_ID(int p0) { invoke<void>(0xEB1A870A7237E037ull, p0); }
    inline void _DATABINDING_WRITE_DATA_BOOL(int p0, bool p1) { invoke<void>(0x6EFB988F547774B4ull, p0, p1); }
    inline void _DATABINDING_WRITE_DATA_FLOAT(int p0, float p1) { invoke<void>(0x14EA256C20AFB413ull, p0, p1); }
    inline void _DATABINDING_WRITE_DATA_INT(int p0, int p1) { invoke<void>(0xC8994726CCA3C094ull, p0, p1); }
    inline void _REGISTER_OBJECT(Any p0, Any p1) { invoke<void>(0xA6F162820AC173A1ull, p0, p1); }
    inline void _REGISTER_SCRIPT_POST_CALLBACK(Any p0) { invoke<void>(0x81C0D8996594720Full, p0); }
    inline void _REGISTER_SCRIPT_PRE_CALLBACK(Any p0) { invoke<void>(0xFC60D4FAC8B8742Bull, p0); }
    inline Any  _REGISTER_TYPE(Any type) { return invoke<Any>(0x5AF1636DA00F3260ull, type); }
    inline void _REGISTER_TYPE_FIELD(Any key, Any valueOrType, Any field) { invoke<void>(0x471E04DBEAF88D46ull, key, valueOrType, field); }
    inline bool _UI_IS_SOURCE_REGISTERED(int p0) { return invoke<bool>(0x0621945AFE1CE937ull, p0); }
    inline Any  DATABINDING_ADD_DATA_BOOL_FROM_PATH(Any p0, Any p1, Any p2) { return invoke<Any>(0x7147EE9826BD19E9ull, p0, p1, p2); }
    inline int  DATABINDING_ADD_DATA_FLOAT(int p0, int p1, float p2) { return invoke<int>(0xC3856A76111FE6C8ull, p0, p1, p2); }
    inline int  DATABINDING_READ_INT(int p0) { return invoke<int>(0x7DA68AEDA8F87B28ull, p0); }
}

namespace DATAFILE
{
    inline void _PARSEDDATA_CLOSE_FILE(int fileId) { invoke<void>(0x2B63C47A5A5303F0ull, fileId); }
    inline bool _PARSEDDATA_DOES_FILE_EXIST(int p0) { return invoke<bool>(0x9E8EDC53B061C128ull, p0); }
    inline bool _PARSEDDATA_FIND_CHILD(int p0, int p1, Any* p2, int p3) { return invoke<bool>(0x989C88F1B5DBE932ull, p0, p1, p2, p3); }
    inline int  _PARSEDDATA_GET_NUM_CHILDREN(int p0, int p1) { return invoke<int>(0xAE6A18549414E972ull, p0, p1); }
    inline Any  _PARSEDDATA_GET_SUBNODES(Any p0, Any p1, Any p2, Any p3) { return invoke<Any>(0x27562CE5E8973564ull, p0, p1, p2, p3); }
    inline int  _PARSEDDATA_LOAD_FILE_HASH(Hash p0) { return invoke<int>(0xA0EA9D0D2682726Full, p0); }
    inline Any  _PARSEDDATA_REQUEST_FILE_ASYNC(Any p0, Any p1, Any p2) { return invoke<Any>(0xBE0CD35CB9D2103Dull, p0, p1, p2); }
    inline bool _PARSEDDATA_TRY_GET_ANY(int p0, int p1, Any* p2, int p3) { return invoke<bool>(0xEE789FBD9C38EDF3ull, p0, p1, p2, p3); }
    inline bool _PARSEDDATA_TRY_GET_BOOL(int fileId, int key, Any* outValue, int node) { return invoke<bool>(0x8FC37BBA67E67836ull, fileId, key, outValue, node); }
    inline bool _PARSEDDATA_TRY_GET_FLOAT(int fileId, int key, Any* outValue, int node) { return invoke<bool>(0x8FB1D17D678986D9ull, fileId, key, outValue, node); }
    inline bool _PARSEDDATA_TRY_GET_GUID(int fileId, int key, Any* outGuid, int node) { return invoke<bool>(0x8D855A807AA0B5BBull, fileId, key, outGuid, node); }
    inline bool _PARSEDDATA_TRY_GET_HASH(int p0, int p1, Any* p2, int p3) { return invoke<bool>(0x3D4A679EFA8D90BCull, p0, p1, p2, p3); }
    inline bool _PARSEDDATA_TRY_GET_INT(int fileId, int key, Any* outValue, int nodeIndex) { return invoke<bool>(0x1883A66F05E02502ull, fileId, key, outValue, nodeIndex); }
    inline bool _PARSEDDATA_TRY_GET_INT64(int p0, int p1, Any* p2, int p3) { return invoke<bool>(0xBC20BCC96319F611ull, p0, p1, p2, p3); }
    inline bool _PARSEDDATA_TRY_GET_VECTOR(int fileId, int key, Any* outValue, int nodeIndex) { return invoke<bool>(0x393274A71CE3067Dull, fileId, key, outValue, nodeIndex); }
    inline void _PARSEDDATA_UNLOAD_FILE(int fileHandle) { invoke<void>(0x3FA07E46ED6A980Full, fileHandle); }
    inline bool PARSEDDATA_IS_FILE_LOADED(int fileHandle) { return invoke<bool>(0x2B9FD3899FC53CA0ull, fileHandle); }
}

namespace DBG
{
    inline void PRINTINT(int p0) { invoke<void>(0xCF25848518D1DCB4ull, p0); }
}

namespace DECORATOR
{
    inline Any  _DECOR_GET_PLAYER_INDEX(Any p0, Any p1, Any p2) { return invoke<Any>(0x6B9D823F6721FBB8ull, p0, p1, p2); }
    inline int  _DECOR_GET_STRING(Vehicle p0, Hash p1) { return invoke<int>(0x3B4DC664B99D2889ull, p0, p1); }
    inline void _DECOR_INIT_FOR_THIS_SCRIPT() { invoke<void>(0x59921BFD86FE1993ull); }
    inline void _DECOR_REGISTER_NETWORKED(Hash propertyName, int type, bool isNetworked) { invoke<void>(0x7748093DBA78C8B0ull, propertyName, type, isNetworked); }
    inline void _DECOR_RELEASE_REGISTER_LOCK() { invoke<void>(0xB6D82EB7FC834996ull); }
    inline bool _DOES_DECOR_STRING_MATCH(Entity p0, Hash p1, int p2) { return invoke<bool>(0xD7B73299BFA908E6ull, p0, p1, p2); }
    inline bool DECOR_EXIST_ON(Entity entity, Hash propertyName) { return invoke<bool>(0xCB9B2320262E3240ull, entity, propertyName); }
    inline bool DECOR_GET_BOOL(Entity entity, Hash propertyName) { return invoke<bool>(0x8E544E68210C0E4Full, entity, propertyName); }
    inline int  DECOR_GET_INT(Entity entity, Hash propertyName) { return invoke<int>(0x889D0264BB249D8Dull, entity, propertyName); }
    inline bool DECOR_IS_REGISTERED_AS_TYPE(Hash propertyName, int type) { return invoke<bool>(0x3F960D8D8DCAAD87ull, propertyName, type); }
    inline void DECOR_REGISTER(Hash propertyName, int type) { invoke<void>(0xB1C3C94CF4DAC29Bull, propertyName, type); }
    inline void DECOR_REGISTER_LOCK() { invoke<void>(0x973E4D2E393FF19Eull); }
    inline bool DECOR_REMOVE(Entity entity, Hash propertyName) { return invoke<bool>(0x85F775E2D4580A78ull, entity, propertyName); }
    inline bool DECOR_SET_BOOL(Entity entity, Hash propertyName, bool value) { return invoke<bool>(0x64E3C88D01D91B9Full, entity, propertyName, value); }
    inline bool DECOR_SET_INT(Entity entity, Hash propertyName, int value) { return invoke<bool>(0xAD59F6F01770B280ull, entity, propertyName, value); }
    inline Any  DECOR_SET_PLAYER_INDEX(Any p0, Any p1, Any p2, Any p3) { return invoke<Any>(0xC7E1919B2766AE15ull, p0, p1, p2, p3); }
    inline bool DECOR_SET_STRING(Entity entity, Hash propertyName, Hash value) { return invoke<bool>(0x00850203F98E3E5Cull, entity, propertyName, value); }
}

namespace DLC
{
    inline bool GET_IS_INITIAL_LOADING_SCREEN_ACTIVE() { return invoke<bool>(0x24BA3073F323F757ull); }
    inline bool GET_IS_LOADING_SCREEN_ACTIVE() { return invoke<bool>(0x6F9A64F38E2B40A7ull); }
}

namespace ENTITY
{
    inline void    _ADD_ENTITY_CLEANUP_HANDLE(Any p0) { invoke<void>(0x8800EF23D36DDD49ull, p0); }
    inline void    _ADD_ENTITY_TAG(Entity p0, Hash p1) { invoke<void>(0xCB597BC119FC3BCEull, p0, p1); }
    inline void    _ADD_ENTITY_TO_CARRIABLE_ENTITY_LIST(Entity p0, Entity p1, int p2) { invoke<void>(0xE949D65FD9A8E239ull, p0, p1, p2); }
    inline void    _ADD_ENTITY_TRACKING_TRAILS(Entity entity) { invoke<void>(0xAFC7210CE526DD54ull, entity); }
    inline void    _BLOCK_CARRIABLE_ATTACH_POINT(Entity p0, Hash p1) { invoke<void>(0x33CEBBB25F6FBF3Bull, p0, p1); }
    inline void    _BLOCK_ENTITY_INTERACTION(Entity p0, bool p1) { invoke<void>(0x6B50ABCAE5A23505ull, p0, p1); }
    inline void    _BLOCK_ENTITY_INTERACTIONS(bool p0) { invoke<void>(0x0BB4E5BDAF5B995Full, p0); }
    inline void    _BREAK_ENTITY_FRAGMENT_AT_BONE(Entity p0, int p1, bool p2) { invoke<void>(0x6794003CE830F2E7ull, p0, p1, p2); }
    inline void    _CLEAR_CARRIABLE_ENTITY_SOCKETS(Entity p0) { invoke<void>(0xB5E624F346D66A30ull, p0); }
    inline void    _CLEAR_ENTITY_INTERACTION_BLIP(Entity p0) { invoke<void>(0x1EF22F2F686C14C4ull, p0); }
    inline void    _CLEAR_ENTITY_INTERACTION_CONTEXT(Entity p0) { invoke<void>(0x90AC4FB7C2836E4Dull, p0); }
    inline void    _CLEAR_ENTITY_INTERACTION_SLOT_ANIM(Entity p0, int slot) { invoke<void>(0x71510E0E24F643D8ull, p0, slot); }
    inline void    _CLEAR_ENTITY_INTERACTION_SLOT_MODE(Entity p0, int slot) { invoke<void>(0x5F1BAD05D88F4B02ull, p0, slot); }
    inline void    _CLEAR_ENTITY_INTERACTION_SLOT_PROMPT(Entity p0, int slot) { invoke<void>(0xD92FEE40335611E3ull, p0, slot); }
    inline void    _CLEAR_ENTITY_INTERACTION_SLOT_TYPE(Entity p0, int slot) { invoke<void>(0x19438C0E76A3F5C0ull, p0, slot); }
    inline void    _CLEAR_ENTITY_INTERACTION_VARIANT(Entity p0) { invoke<void>(0x31FE5F2E6D38E5A1ull, p0); }
    inline void    _CLEAR_PROMPT_CHARACTER_FOR_ENTITY(Entity p0) { invoke<void>(0x3A650F2D87854D7Dull, p0); }
    inline void    _CLEAR_PROMPT_CHARACTER_HASH_FOR_ENTITY(Entity p0) { invoke<void>(0x769471CF0B53E802ull, p0); }
    inline void    _CLEAR_SCRIPT_ENTITY_INTERACTION_TARGET(Entity p0) { invoke<void>(0x8AFBFE47C719B4D7ull, p0); }
    inline Any     _CREATE_FOOTPATH_TRAIL(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7, Any p8, Any p9, Any p10, Any p11, Any p12) { return invoke<Any>(0xCDE1A593D6456087ull, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12); }
    inline void    _DELETE_CARRIABLE(Entity* entity) { invoke<void>(0x50E65678F2F24D49ull, entity); }
    inline bool    _DOES_SIZE_OF_ENTITY_ON_SCREEN_EXCEED(Entity p0, float p1) { return invoke<bool>(0x918BC0E7BB2C0EA6ull, p0, p1); }
    inline bool    _DOES_THREAD_OWN_THIS_ENTITY(Entity entity) { return invoke<bool>(0xF272CA4D7752933Eull, entity); }
    inline void    _ENSURE_ENTITY_IS_HIGH_PRIORITY(Entity p0, bool p1, bool p2) { invoke<void>(0x7CD027BC15860A21ull, p0, p1, p2); }
    inline int     _ENTITY_GET_DAMAGE_STATE(Entity p0) { return invoke<int>(0x8F48D5374B35B565ull, p0); }
    inline bool    _ENTITY_IS_IN_ANY_SCRIPTED_SCENE(Entity p0) { return invoke<bool>(0x81BB2A5FADF18311ull, p0); }
    inline bool    _ENTITY_IS_RENDER_TARGET_OF_TYPE_READY(Entity p0, int p1) { return invoke<bool>(0xDFBDBA6EC647BCFAull, p0, p1); }
    inline Ped     _FIND_ENTITY_LOOTING_PED(Entity entity) { return invoke<Ped>(0x3197B0F710D26128ull, entity); }
    inline void    _FORCE_SHATTER_ENTITY(Entity p0, Entity sourceEntity) { invoke<void>(0xBE5376C2EC43A6CCull, p0, sourceEntity); }
    inline Any     _GET_ALL_ATTACHED_ENTITIES(Any p0, Any p1) { return invoke<Any>(0x2FAA28C16C830F1Cull, p0, p1); }
    inline void    _GET_ALL_ENTITIES_THAT_DAMAGED_ENTITY(Entity p0, Any* p1, int p2) { invoke<void>(0xE3BB330878F7692Aull, p0, p1, p2); }
    inline Any     _GET_ALL_ENTITIES_WITH_TAG(Any p0, Any p1, Any p2, Any p3) { return invoke<Any>(0x19ABD85B91CEBB7Dull, p0, p1, p2, p3); }
    inline bool    _GET_ARE_ANY_ENTITY_LIGHTS_ON(Entity p0) { return invoke<bool>(0x80A59E1951907606ull, p0); }
    inline int     _GET_CARRIABLE_ENTITY_CARRY_TYPE(Entity p0) { return invoke<int>(0xB40DF5812D83D419ull, p0); }
    inline Any     _GET_CARRIABLE_ENTITY_LIST_FROM_PED(Any p0, Any p1, Any p2, Any p3) { return invoke<Any>(0x69BBC28AFCC0AD86ull, p0, p1, p2, p3); }
    inline float   _GET_COLLISION_INTENSITY(Entity p0) { return invoke<float>(0x9DDC7D7B92A7E980ull, p0); }
    inline int     _GET_ENTITIES_IN_VOLUME(Volume volume, ItemSet itemSet, int entityType) { return invoke<int>(0xD0BFF476779E8E5Eull, volume, itemSet, entityType); }
    inline int     _GET_ENTITIES_NEAR_POINT(Vector3 pos, float radius, ItemSet itemSet, int p5) { return invoke<int>(0xF9ACE1E1A64A83B4ull, pos, radius, itemSet, p5); }
    inline float   _GET_ENTITY_ANIM_CURRENT_TIME(Entity entity, Hash animDict, Hash animName) { return invoke<float>(0x61D7758C9D8ADFC7ull, entity, animDict, animName); }
    inline int     _GET_ENTITY_APPEARANCE_HASH(Entity entity) { return invoke<int>(0x191D55E268D66BAEull, entity); }
    inline Entity  _GET_ENTITY_ATTACHED_AT_SLOT(Ped p0, Hash p1) { return invoke<Entity>(0x198C46E39DEC3567ull, p0, p1); }
    inline Entity  _GET_ENTITY_ATTACHED_TO_PED_LEFT_HAND(Ped p0) { return invoke<Entity>(0xECDA45FE2912BC38ull, p0); }
    inline Entity  _GET_ENTITY_ATTACHED_TO_PED_RIGHT_HAND(Ped p0) { return invoke<Entity>(0x562E4C2A72A20A2Full, p0); }
    inline bool    _GET_ENTITY_CAN_BE_DAMAGED(Ped p0) { return invoke<bool>(0x0D0FFA028A20618Cull, p0); }
    inline Any     _GET_ENTITY_CARRYING_FLAG(Any p0, Any p1, Any p2) { return invoke<Any>(0x87A9219D7F7F889Bull, p0, p1, p2); }
    inline bool    _GET_ENTITY_COLLIDING_ENTITY(Entity p0, Any* p1, Any* p2) { return invoke<bool>(0xB3F771DE11164B26ull, p0, p1, p2); }
    inline float   _GET_ENTITY_DAMAGE_FROM_ENTITY(Entity p0, Entity p1) { return invoke<float>(0xD13F5B71C9A1B7B0ull, p0, p1); }
    inline int     _GET_ENTITY_FACTION(Entity p0) { return invoke<int>(0x5DC1ECAACB63CB15ull, p0); }
    inline Vector3 _GET_ENTITY_FORWARD_VECTOR_YX(Entity entity) { return invoke<Vector3>(0x7704EFEB6CA5CF55ull, entity); }
    inline Any     _GET_ENTITY_INTERACTING_ENTITY(Any p0, Any p1) { return invoke<Any>(0x32B9C4778D77BFAAull, p0, p1); }
    inline bool    _GET_ENTITY_INTERACTION_ACTIVE(Entity p0, int p1) { return invoke<bool>(0xBA0B3E22173F9FD0ull, p0, p1); }
    inline bool    _GET_ENTITY_INTERACTION_ENABLED(Entity p0, int p1) { return invoke<bool>(0x84E5854E21FEB0E7ull, p0, p1); }
    inline Any     _GET_ENTITY_ITEM_HAS_FLAGS(Any p0, Any p1, Any p2) { return invoke<Any>(0x06E02A93249AE9DDull, p0, p1, p2); }
    inline int     _GET_ENTITY_LABEL_HASH(Entity p0) { return invoke<int>(0x2DAD857725B788D7ull, p0); }
    inline void    _GET_ENTITY_LOCAL_BOUNDING_BOX(Entity p0, Any* p1, Any* p2) { invoke<void>(0x5BEB396E809C3855ull, p0, p1, p2); }
    inline float   _GET_ENTITY_MASS(Entity p0) { return invoke<float>(0xA558E927B96DD88Cull, p0); }
    inline Any     _GET_ENTITY_MOST_RECENT_DAMAGER(Any p0, Any p1) { return invoke<Any>(0xE956E86716429496ull, p0, p1); }
    inline Any     _GET_ENTITY_MOST_RECENT_OWNER_DATA(Any p0, Any p1, Any p2) { return invoke<Any>(0x2C729AAE36200A80ull, p0, p1, p2); }
    inline int     _GET_ENTITY_PROOFS(Ped p0) { return invoke<int>(0x05EF7715930F2528ull, p0); }
    inline void    _GET_ENTITY_WORLD_POSITION_OF_DIMENSIONS(Entity entity, Vector3* minimum, Vector3* maximum) { invoke<void>(0xE85EAEBA0C025659ull, entity, minimum, maximum); }
    inline Any     _GET_HAS_ENTITY_DAMAGED_ENTITY(Any p0, Any p1, Any p2, Any p3) { return invoke<Any>(0x6A3DF5ED54C0F230ull, p0, p1, p2, p3); }
    inline Any     _GET_HEADING_OF_ENTITY_BONE(Any p0, Any p1, Any p2, Any p3, Any p4) { return invoke<Any>(0x8D09B8C0C54C5889ull, p0, p1, p2, p3, p4); }
    inline bool    _GET_HELD_ITEM_USES(Entity p0, Any* p1) { return invoke<bool>(0xD792AE61AEF08048ull, p0, p1); }
    inline int     _GET_INDEX_OF_ENTITY_BONE(Entity p0, int p1) { return invoke<int>(0x3585EE0796705488ull, p0, p1); }
    inline void    _GET_INFO_FOR_ITEM_ON_ENTITY(Any p0, Any p1, Any p2, Any p3) { invoke<void>(0x55B7A478431ADA8Full, p0, p1, p2, p3); }
    inline Any     _GET_INTERACTION_POINT_COORDS(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5) { return invoke<Any>(0x29903C7A0C637A32ull, p0, p1, p2, p3, p4, p5); }
    inline Any     _GET_INTERACTION_POINT_TRANSFORM(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5) { return invoke<Any>(0x90764633157666D2ull, p0, p1, p2, p3, p4, p5); }
    inline int     _GET_INVENTORY_HASH_FROM_ENTITY(Entity p0) { return invoke<int>(0x083361F73537FD2Cull, p0); }
    inline bool    _GET_IS_BIRD(Entity entity) { return invoke<bool>(0x9ED3B6563CB95AB9ull, entity); }
    inline bool    _GET_IS_CARRIABLE_ENTITY_BLOCKED(Entity p0, bool p1) { return invoke<bool>(0x7F09F2655807E344ull, p0, p1); }
    inline bool    _GET_IS_CARRYING_ENTITY(Ped p0) { return invoke<bool>(0xDBA0C219686F9FE8ull, p0); }
    inline bool    _GET_IS_CARRYING_SOMETHING(Ped p0) { return invoke<bool>(0xC422CF44DBFC497Full, p0); }
    inline bool    _GET_IS_CROCODILIAN(Entity p0) { return invoke<bool>(0x386EFFA38B75F0DEull, p0); }
    inline bool    _GET_IS_DANGEROUS_ANIMAL(Entity p0) { return invoke<bool>(0x78CFC908AAEA8DE0ull, p0); }
    inline bool    _GET_IS_LARGE_ANIMAL(Entity p0) { return invoke<bool>(0xCE42637BF7010096ull, p0); }
    inline bool    _GET_IS_PICKED_UP(Entity p0) { return invoke<bool>(0x57979A4864FDF531ull, p0); }
    inline float   _GET_LAST_AMOUNT_OF_DAMAGE_FROM_ENTITY(Ped p0, Entity damager, Any* outWeaponHash) { return invoke<float>(0x0B9CD4714F596CF2ull, p0, damager, outWeaponHash); }
    inline float   _GET_LAST_DAMAGE_AMOUNT_BY_TYPE(Entity p0, Hash p1, int p2) { return invoke<float>(0x0576C0D444F18393ull, p0, p1, p2); }
    inline Vector3 _GET_LAST_DRAWN_POSITION_OF_ENTITY_BONE(Entity p0, int boneIndex) { return invoke<Vector3>(0x7F9A6E15A1DEBEEDull, p0, boneIndex); }
    inline Any     _GET_LAST_DRAWN_ROTATION_OF_ENTITY_BONE(Any p0, Any p1, Any p2, Any p3, Any p4) { return invoke<Any>(0xE3EDB5DDBDE4CB12ull, p0, p1, p2, p3, p4); }
    inline int     _GET_LEFTOVER_LOOT_CASH_AMOUNT(Entity p0) { return invoke<int>(0xFAEE8DE190FD4A1Aull, p0); }
    inline Any     _GET_LINKED_INTERACTION_HASH_OF_ENTITY(Any p0, Any p1) { return invoke<Any>(0x3BFBC0CDD9318DB2ull, p0, p1); }
    inline Any     _GET_MATCHING_ENTITIES_IN_SCRIPT_AREA(Any scriptArea, Any itemset, Any entityType, Any flags, Any p4, Any decorator) { return invoke<Any>(0xF264E6DA6193AEFBull, scriptArea, itemset, entityType, flags, p4, decorator); }
    inline bool    _GET_NORMALIZED_SCREEN_SIZE_OF_ENTITY(Entity p0, Any* outSize) { return invoke<bool>(0x2B2BAEAC460E8369ull, p0, outSize); }
    inline Any     _GET_NUMBER_OF_ENTITIES_WITH_TAG(Any p0, Any p1, Any p2) { return invoke<Any>(0xE692F121AA0A2CCAull, p0, p1, p2); }
    inline int     _GET_NUMBER_OF_FILLED_CARRY_SLOTS(Ped p0) { return invoke<int>(0x0A39FD3BB0CC7794ull, p0); }
    inline int     _GET_OBJECT_ITEM_HASH(Entity p0) { return invoke<int>(0x5EBD4F93250CD485ull, p0); }
    inline Hash    _GET_OPTIMAL_CARRY_CONFIG(Entity entity, int index) { return invoke<Hash>(0x1B73B694CB0FF758ull, entity, index); }
    inline Entity  _GET_OWNED_ENTITY(Ped p0, int ownershipType, bool p2) { return invoke<Entity>(0x1717D2008BA47666ull, p0, ownershipType, p2); }
    inline Any     _GET_PHYSICAL_ENTITY_OF_PINNED_MAP_ENTITY(Any mapEntity) { return invoke<Any>(0x263380AB316081ACull, mapEntity); }
    inline Entity  _GET_PINNED_MAP_ENTITY(int p0) { return invoke<Entity>(0x447C2625B8CA1D5Bull, p0); }
    inline int     _GET_RENDERTARGET_HASH_OF_ENTITY(Entity p0, int p1) { return invoke<int>(0x0966BC4A9F574FC6ull, p0, p1); }
    inline int     _GET_RENDERTARGET_HASH_OF_MAP_ENTITY(int p0, int p1) { return invoke<int>(0xC65CB2F2359E5F03ull, p0, p1); }
    inline Any     _GET_STORED_ENTITIES_OF_ENTITY(Any p0, Any p1) { return invoke<Any>(0x4CE7928F8528FBC5ull, p0, p1); }
    inline bool    _HAS_ANY_ACTIVE_PROP_CLAIM(Entity p0) { return invoke<bool>(0x40685E48ED5D7DE5ull, p0); }
    inline bool    _HAS_ENTITY_BEEN_DAMAGED_BY_ANY_ENTITY(Ped p0) { return invoke<bool>(0x5D24D958058FF276ull, p0); }
    inline bool    _HAS_ENTITY_BEEN_DAMAGED_BY_ANY_OF_TYPE(Ped p0, int p1, int p2) { return invoke<bool>(0x7907CD4D8D69CD89ull, p0, p1, p2); }
    inline Any     _HAS_ENTITY_BEEN_DAMAGED_BY_ENTITY_RECENTLY(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5) { return invoke<Any>(0xA82B4234B92EEF97ull, p0, p1, p2, p3, p4, p5); }
    inline Any     _HAS_ENTITY_BEEN_DAMAGED_BY_ENTITY_WITH_DAMAGE_TYPE(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7) { return invoke<Any>(0x887F389DDD2CD743ull, p0, p1, p2, p3, p4, p5, p6, p7); }
    inline bool    _HAS_ENTITY_MODEL_SLOT(Entity p0, int index) { return invoke<bool>(0x93B20676CEE6B075ull, p0, index); }
    inline bool    _HAS_ENTITY_TAG(Entity p0, Hash p1) { return invoke<bool>(0x2E3C18BC20C353DBull, p0, p1); }
    inline Any     _IS_ANY_ENTITY_NEAR_POINT(Any p0, Any p1, Any p2, Any p3) { return invoke<Any>(0x059C049A71EF20F0ull, p0, p1, p2, p3); }
    inline bool    _IS_ATTACHED_TO_ARTICULATED_VEHICLE(Entity p0) { return invoke<bool>(0x473BB18D1D7C82E9ull, p0); }
    inline bool    _IS_ENTITY_DESTROYED(Entity p0) { return invoke<bool>(0xB2170824FAB89C21ull, p0); }
    inline bool    _IS_ENTITY_FROZEN(Entity entity) { return invoke<bool>(0xA848BFF0F7C2B682ull, entity); }
    inline bool    _IS_ENTITY_FULLY_LOOTED(Entity entity) { return invoke<bool>(0xFD17A8A9721BE166ull, entity); }
    inline bool    _IS_ENTITY_IN_BOUNDS_OF_SCRIPT_AREA(Ped p0, int p1, int p2) { return invoke<bool>(0x07A22330A969A4B0ull, p0, p1, p2); }
    inline Any     _IS_ENTITY_IN_ITEM_INTERACTION(Any p0, Any p1) { return invoke<Any>(0xDEE7A3A2EA5A5AD9ull, p0, p1); }
    inline bool    _IS_ENTITY_IN_WATER_PHYSICALLY(Ped p0) { return invoke<bool>(0xB7CABC5805CB43F8ull, p0); }
    inline bool    _IS_ENTITY_INSIDE_SCRIPT_AREA(Entity p0, int p1, int p2) { return invoke<bool>(0xAEB48D53CC973E22ull, p0, p1, p2); }
    inline bool    _IS_ENTITY_INSIDE_VOLUME(Entity p0, int p1, int p2) { return invoke<bool>(0x935E617EC43B0E02ull, p0, p1, p2); }
    inline bool    _IS_ENTITY_LAST_DAMAGED_BY_ENTITY(Ped p0, Entity p1, bool p2, bool p3) { return invoke<bool>(0x00536222C13D725Eull, p0, p1, p2, p3); }
    inline bool    _IS_ENTITY_ON_TRAIN_TRACK(Entity entity) { return invoke<bool>(0x4B42F2AA7A8534F5ull, entity); }
    inline bool    _IS_ENTITY_TIED_DOWN(Entity p0) { return invoke<bool>(0x633C38B091D470EEull, p0); }
    inline bool    _IS_FRAGMENT_BONE_BROKEN(Entity p0, int boneIndex) { return invoke<bool>(0xD336C4798690C1D2ull, p0, boneIndex); }
    inline bool    _IS_TRACKED_ENTITY_VISIBLE(Entity entity) { return invoke<bool>(0xD043456D3733248Eull, entity); }
    inline Any     _LAUNCH_ENTITY_TOWARDS_COORD(Any p0, Any p1, Any p2, Any p3, Any p4) { return invoke<Any>(0x0F04157E0D2A0329ull, p0, p1, p2, p3, p4); }
    inline void    _OVERRIDE_ENTITY_LOOT_TYPE(Entity p0, Hash type) { invoke<void>(0x977B4F1DC245AD87ull, p0, type); }
    inline void    _OVERRIDE_ENTITY_PRESET(Any p0, Any p1, Any p2) { invoke<void>(0x44A83F2D92D708CBull, p0, p1, p2); }
    inline Any     _PERSISTENCE_ADD_ENTITY(Any p0, Any p1, Any p2) { return invoke<Any>(0x47923DFE602C8727ull, p0, p1, p2); }
    inline int     _PIN_MAP_ENTITY(Entity p0) { return invoke<int>(0xBD3E412C555348BBull, p0); }
    inline Any     _PIN_MAP_ENTITY_BY_GUID(Any p0, Any p1, Any p2, Any p3, Any p4) { return invoke<Any>(0x3980B5AE465105CBull, p0, p1, p2, p3, p4); }
    inline void    _PLACE_ENTITY_ON_GROUND_PROPERLY_DEFERRED(Entity p0, bool p1) { invoke<void>(0xFBAFD3343AD46B39ull, p0, p1); }
    inline void    _PREVENT_ENTITY_INTERACTION(Entity p0, bool p1) { invoke<void>(0xFB52909D66F4178Bull, p0, p1); }
    inline bool    _QUERY_ENTITY_ATTACHED_AT_SLOT(Ped p0, Hash p1, Any* p2) { return invoke<bool>(0xD53C9847DDA58665ull, p0, p1, p2); }
    inline Any     _REGISTER_ENTITY_EVENT_HANDLER(Any p0, Any p1, Any p2, Any p3) { return invoke<Any>(0x51ABEE187023A594ull, p0, p1, p2, p3); }
    inline Any     _REGISTER_ENTITY_EVENT_HANDLER_DEFERRED(Any p0, Any p1, Any p2, Any p3) { return invoke<Any>(0x47AD80BB81FD40B6ull, p0, p1, p2, p3); }
    inline void    _REGISTER_ENTITY_VISUAL_STATE_MODEL(Any p0) { invoke<void>(0x3FB8B0D662E10230ull, p0); }
    inline Any     _REGISTER_INTERACTION_CALLBACK(Any p0, Any p1, Any p2) { return invoke<Any>(0xF6EC0E721D91F1EAull, p0, p1, p2); }
    inline bool    _REGISTER_LOOTABLE_ENTITY(Entity p0) { return invoke<bool>(0x588B18CEA936D6EBull, p0); }
    inline Any     _REGISTER_SCRIPT_ENTITY_EVENT_HANDLER(Any p0, Any p1, Any p2, Any p3) { return invoke<Any>(0xF73E2ACAF9E7A743ull, p0, p1, p2, p3); }
    inline void    _RELEASE_CARRIABLE_ENTITY(Any* p0, bool p1) { invoke<void>(0xE7140EE413B80B9Full, p0, p1); }
    inline void    _RELEASE_ENTITY_VISIBILITY_TRACKING(Ped p0) { invoke<void>(0x1F0EAFD4F24BE2A6ull, p0); }
    inline void    _REMOVE_ALL_NO_COLLISION_ENTITIES(Ped p0) { invoke<void>(0xFB9CDD3093F62E7Cull, p0); }
    inline void    _REMOVE_ATTACHED_ENTITIES_OF_TYPE(Ped p0, int p1, bool p2, int p3) { invoke<void>(0x6476C36EF626339Cull, p0, p1, p2, p3); }
    inline void    _REMOVE_ENTITY_DAMAGE(Entity p0) { invoke<void>(0x7D8E439A8AB6C83Dull, p0); }
    inline void    _REMOVE_ENTITY_FOOTPATH_TRAIL(Entity p0) { invoke<void>(0x35D23FD0882C75F8ull, p0); }
    inline void    _REMOVE_ENTITY_FROM_CARRIABLE_ENTITY_LIST(Entity p0, Entity p1, bool p2) { invoke<void>(0x59133F0C1378BF4Full, p0, p1, p2); }
    inline void    _REMOVE_ENTITY_FROM_TRACKING_TRAILS(Ped p0) { invoke<void>(0x28C3B21AA7D91029ull, p0); }
    inline void    _REMOVE_ENTITY_TAG(Ped p0, Hash p1) { invoke<void>(0xECD17734BC92760Cull, p0, p1); }
    inline void    _REMOVE_MAP_ENTITY_EXTENSION(Any p0) { invoke<void>(0x4EEB383E9AF1CFD9ull, p0); }
    inline int     _REMOVE_PARTICLE_FX_FROM_OWNED_ENTITY(Entity p0, int p1, bool p2) { return invoke<int>(0x8C2E59018695AB61ull, p0, p1, p2); }
    inline bool    _REMOVE_PARTICLE_FX_FROM_OWNERS(Entity p0) { return invoke<bool>(0x2A7A3A72438480BBull, p0); }
    inline void    _RENEW_ENTITY_ANIM_COMPONENT_TIMESTAMP(Ped p0) { invoke<void>(0x624ADDE2767A798Dull, p0); }
    inline void    _REQUEST_ENTITY_PROP_STATE_UPDATE(Entity p0, bool p1, bool p2, bool p3) { invoke<void>(0x78CF3C612952D30Full, p0, p1, p2, p3); }
    inline void    _REQUEST_ENTITY_VISIBILITY_TRACKING(Ped p0) { invoke<void>(0xC5B54E29C0F739E9ull, p0); }
    inline void    _RESET_ENTITY_DAMAGE_STATE(Entity p0) { invoke<void>(0x522F748218065DE1ull, p0); }
    inline void    _RESET_LOCKON_POSITION_FOR_ENTITY(Entity p0) { invoke<void>(0x75EDE2B7C4BC2672ull, p0); }
    inline void    _SET_ALL_ENTITY_CARRYING_FLAGS(Any p0, Any p1, Any p2) { invoke<void>(0xD03378EF82AED379ull, p0, p1, p2); }
    inline void    _SET_ALL_ENTITY_INTERACTION_FLAGS(Any p0, Any p1, Any p2) { invoke<void>(0x58B21C715DBFC527ull, p0, p1, p2); }
    inline void    _SET_ALL_ENTITY_LOOT_FLAGS(Entity p0, int p1) { invoke<void>(0x112DDA7969E67998ull, p0, p1); }
    inline void    _SET_BEING_TOWED(Entity p0, bool p1) { invoke<void>(0x2120C1A1A2CE9F84ull, p0, p1); }
    inline void    _SET_CAN_BE_ENTERED_BY_PLAYER(Entity p0, bool toggle) { invoke<void>(0x5A45C32091206DB5ull, p0, toggle); }
    inline void    _SET_CARRIABLE_PICKUP_LIGHT(Entity p0, bool p1) { invoke<void>(0x2142081B5B71B7FEull, p0, p1); }
    inline void    _SET_CARRYING_FLAGS_FOR_ENTITY(Ped p0, int flags, bool toggle) { invoke<void>(0x828B505A3C543043ull, p0, flags, toggle); }
    inline void    _SET_CONSTANT_FLAG_FOR_ENTITY(Entity p0) { invoke<void>(0xFA503D9259C7B876ull, p0); }
    inline void    _SET_ENTITIES_IN_AREA_RESET(int p0) { invoke<void>(0xB07552FE99D2DBBDull, p0); }
    inline void    _SET_ENTITY_APPEARANCE_VISIBLE(Entity entity, bool enabled) { invoke<void>(0xB89B3E498232E254ull, entity, enabled); }
    inline void    _SET_ENTITY_AS_MISSION_ENTITY_DEFERRED(Any p0, Any p1, Any p2, Any p3) { invoke<void>(0x6F6F1BF6D2B4DF2Cull, p0, p1, p2, p3); }
    inline void    _SET_ENTITY_BEHAVIOUR_FLAG(Ped p0, int flag, bool toggle) { invoke<void>(0xF3A1FCE55EB613D3ull, p0, flag, toggle); }
    inline void    _SET_ENTITY_BODY_STATE_HASH(Entity entity, Hash stateHash) { invoke<void>(0x03281C279D719709ull, entity, stateHash); }
    inline void    _SET_ENTITY_CARRIABLE_FLAG(Entity p0, bool toggle) { invoke<void>(0x6CAF7C79B4758F44ull, p0, toggle); }
    inline void    _SET_ENTITY_CARRYING_FLAG(Any p0, Any p1, Any p2, Any p3) { invoke<void>(0x30B8EEA2E700CEEFull, p0, p1, p2, p3); }
    inline void    _SET_ENTITY_COLLIDES_WHEN_ATTACHED(Entity p0, bool p1) { invoke<void>(0xFA37CC1E975D99EEull, p0, p1); }
    inline void    _SET_ENTITY_COORDS_AND_HEADING(Entity entity, Vector3 pos, float heading, bool xAxis, bool yAxis, float zAxis) { invoke<void>(0x41ED1695DFC41002ull, entity, pos, heading, xAxis, yAxis, zAxis); }
    inline void    _SET_ENTITY_COORDS_AND_HEADING_NO_OFFSET(Entity entity, Vector3 pos, float heading, bool p5, bool p6, float p0) { invoke<void>(0xA3DF0FC3F6E71CA9ull, entity, pos, heading, p5, p6, p0); }
    inline void    _SET_ENTITY_COORDS_AND_HEADING_NO_OFFSET_DEFERRED(Entity p0, Vector3 p1, float p2, bool p3, bool p4, float p5) { invoke<void>(0x15BCF836160842C5ull, p0, p1, p2, p3, p4, p5); }
    inline void    _SET_ENTITY_COORDS_NO_OFFSET_DEFERRED(Entity entity, Vector3 coords, bool p2, bool p3, bool p4, float p5) { invoke<void>(0x8A3BB2FCB3507760ull, entity, coords, p2, p3, p4, p5); }
    inline void    _SET_ENTITY_DISABLE_FIRE(Entity p0, bool p1) { invoke<void>(0x9D8C4DD8A91F8CA2ull, p0, p1); }
    inline void    _SET_ENTITY_DISABLE_TARGETING(Entity p0, bool p1) { invoke<void>(0x194761E6759EF93Aull, p0, p1); }
    inline bool    _SET_ENTITY_FACTION(Ped p0, int p1) { return invoke<bool>(0xCA229D42023CE3E4ull, p0, p1); }
    inline void    _SET_ENTITY_FADE_IN(Entity entity) { invoke<void>(0xBBFB173656E19306ull, entity); }
    inline void    _SET_ENTITY_FOOTPATH_TRAIL_VISIBLE(Entity p0, bool toggle) { invoke<void>(0xA0C567B69BADE54Dull, p0, toggle); }
    inline void    _SET_ENTITY_FULLY_LOOTED(Entity entity, bool looted) { invoke<void>(0x700167729430A0C2ull, entity, looted); }
    inline void    _SET_ENTITY_GHOSTED(Entity p0, bool p1) { invoke<void>(0x26DDBE5C164B6E62ull, p0, p1); }
    inline void    _SET_ENTITY_GHOSTED_FOR_TEAM(Any p0, Any p1, Any p2, Any p3, Any p4) { invoke<void>(0x26EA3D1B72750F90ull, p0, p1, p2, p3, p4); }
    inline void    _SET_ENTITY_INTERACTION_BLIP(Entity p0, int blip) { invoke<void>(0xA91FFB6553372997ull, p0, blip); }
    inline void    _SET_ENTITY_INTERACTION_CONTEXT(Entity p0, int context) { invoke<void>(0xDA24B7485219A805ull, p0, context); }
    inline void    _SET_ENTITY_INTERACTION_DETACH_MODE(Entity p0, int mode) { invoke<void>(0x4D5D5F12195FFEEEull, p0, mode); }
    inline void    _SET_ENTITY_INTERACTION_ENABLED(Entity p0, int slot, bool toggle, bool p3) { invoke<void>(0x7B6D151AC33AA2EAull, p0, slot, toggle, p3); }
    inline void    _SET_ENTITY_INTERACTION_END_ANIM(Entity p0, int slot, Hash animHash) { invoke<void>(0x8414D42F14B206A7ull, p0, slot, animHash); }
    inline void    _SET_ENTITY_INTERACTION_ENFORCED(Ped p0, int p1, bool p2) { invoke<void>(0xBEA341AD3E2DBFFFull, p0, p1, p2); }
    inline void    _SET_ENTITY_INTERACTION_ENTITY(Entity p0, Entity target) { invoke<void>(0x6FE4EF4D0BD57244ull, p0, target); }
    inline void    _SET_ENTITY_INTERACTION_FLAGS(Any p0, Any p1, Any p2, Any p3) { invoke<void>(0xD2E2C85DC0E3A3EAull, p0, p1, p2, p3); }
    inline void    _SET_ENTITY_INTERACTION_LOCKON_MODE(Entity p0, int mode) { invoke<void>(0xF3E7324A20472DA9ull, p0, mode); }
    inline void    _SET_ENTITY_INTERACTION_MODE(Entity p0, int p1, int p2) { invoke<void>(0x47D1C2D7C2382381ull, p0, p1, p2); }
    inline void    _SET_ENTITY_INTERACTION_PERSONA(Entity p0, int p1) { invoke<void>(0x21B3BCF476A90367ull, p0, p1); }
    inline void    _SET_ENTITY_INTERACTION_PROMPT(Entity p0, int slot, Hash prompt) { invoke<void>(0xB814DD7D7D67D47Dull, p0, slot, prompt); }
    inline void    _SET_ENTITY_INTERACTION_REQUIREMENT(Entity p0, int p1, int p2) { invoke<void>(0xDCBB5EDFAD546A91ull, p0, p1, p2); }
    inline void    _SET_ENTITY_INTERACTION_STATE(Entity p0, int p1) { invoke<void>(0x204CB3441F2E2F57ull, p0, p1); }
    inline void    _SET_ENTITY_INTERACTION_STYLE(Entity p0, Hash style) { invoke<void>(0x945ACBE05BE60650ull, p0, style); }
    inline void    _SET_ENTITY_INTERACTION_TRIGGER_DISTANCE(Entity p0, int slot, float distance) { invoke<void>(0x4773360D08FBE3F7ull, p0, slot, distance); }
    inline void    _SET_ENTITY_INTERACTION_TYPE(Entity p0, int p1, Hash p2) { invoke<void>(0xC04F27725C76C9D0ull, p0, p1, p2); }
    inline void    _SET_ENTITY_INTERACTION_VARIANT(Object p0, Hash p1, bool p2) { invoke<void>(0xF96D675C5F6AC723ull, p0, p1, p2); }
    inline void    _SET_ENTITY_IS_FOCUS_TARGET(Entity p0, bool toggle) { invoke<void>(0x676986FEB9A66C53ull, p0, toggle); }
    inline void    _SET_ENTITY_KINEMATIC_TARGET(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7, Any p8) { invoke<void>(0xEE259D14CBC7301Bull, p0, p1, p2, p3, p4, p5, p6, p7, p8); }
    inline void    _SET_ENTITY_KINEMATIC_TO_DYNAMIC(Entity p0) { invoke<void>(0x470123D0D1D2BAABull, p0); }
    inline void    _SET_ENTITY_LIGHTS_ENABLED(Entity entity, bool enabled) { invoke<void>(0xE2F865451423ED79ull, entity, enabled); }
    inline void    _SET_ENTITY_LOCKON_POINT_OFFSET(Entity p0, Vector3 p1) { invoke<void>(0x46014ACA5080CF66ull, p0, p1); }
    inline void    _SET_ENTITY_OBJECT_INTERACTION_FLAG(Entity p0, bool p1) { invoke<void>(0x738FA490DB1C35C1ull, p0, p1); }
    inline void    _SET_ENTITY_ONLY_DAMAGED_BY_ALLIES(Ped p0, bool p1) { invoke<void>(0x2203B2465619270Dull, p0, p1); }
    inline void    _SET_ENTITY_OWNER(Any p0, Any p1, Any p2) { invoke<void>(0x0E710EB3F36CCAC4ull, p0, p1, p2); }
    inline void    _SET_ENTITY_RENDER_TARGETS(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7, Any p8) { invoke<void>(0x1490BD4CB4A1F498ull, p0, p1, p2, p3, p4, p5, p6, p7, p8); }
    inline void    _SET_ENTITY_ROTATION_PARALLEL_TO_LINE(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6) { invoke<void>(0xAC03F3022BA44764ull, p0, p1, p2, p3, p4, p5, p6); }
    inline void    _SET_ENTITY_TARGET_ASSIST_ENABLED(Entity p0, bool toggle) { invoke<void>(0x3301ED661ADF9363ull, p0, toggle); }
    inline void    _SET_ENTITY_TARGETTABLE(Entity p0, bool p1, int p2) { invoke<void>(0x618BFCE29642D86Full, p0, p1, p2); }
    inline void    _SET_ENTITY_THREAT_TIER(Entity entity, int tier, bool p2) { invoke<void>(0x734164F8B4BC9453ull, entity, tier, p2); }
    inline void    _SET_EXTRA_ITEM_FOR_CARRIABLE(Entity p0, Any* p1) { invoke<void>(0x6DDF1206165E7BFCull, p0, p1); }
    inline void    _SET_EXTRA_ITEM_FOR_ENTITY(Any p0, Any p1, Any p2, Any p3, Any p4) { invoke<void>(0x11F70E936A5BD8C4ull, p0, p1, p2, p3, p4); }
    inline void    _SET_INTERACTION_LOOT_TABLE(Entity p0, Hash p1) { invoke<void>(0x44726F38EDF74992ull, p0, p1); }
    inline void    _SET_INTERACTION_PRIORITY_FOR_ENTITY(Entity p0, int p1) { invoke<void>(0x38C4A028FEB899A0ull, p0, p1); }
    inline void    _SET_LIQUID_LEVEL_FOR_ENTITY(Any p0, Any p1, Any p2, Any p3) { invoke<void>(0xDB504285E131FEF9ull, p0, p1, p2, p3); }
    inline void    _SET_LIQUID_TINT_INDEX_FOR_ENTITY(Any p0, Any p1, Any p2) { invoke<void>(0x65813967860DE210ull, p0, p1, p2); }
    inline void    _SET_LOCKON_POSITION_FOR_ENTITY(Any p0, Any p1, Any p2, Any p3) { invoke<void>(0x9F697509DF5DBD25ull, p0, p1, p2, p3); }
    inline bool    _SET_LOOT_CASH_AMOUNT(Entity p0, int p1) { return invoke<bool>(0xBBBABB267446647Aull, p0, p1); }
    inline void    _SET_MATERIAL_FILL_LEVEL_FOR_ENTITY(Entity entity, int expressionType, Hash dofName, float fillState) { invoke<void>(0x4D610E569969AA00ull, entity, expressionType, dofName, fillState); }
    inline void    _SET_MATERIAL_VECTOR_FOR_ENTITY(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5) { invoke<void>(0x81DAE8386FD92B07ull, p0, p1, p2, p3, p4, p5); }
    inline void    _SET_PORTABLE_ENTITY_CARRY_ENABLED(Entity p0, bool p1) { invoke<void>(0x2A600D742A318BD9ull, p0, p1); }
    inline void    _SET_PORTABLE_ENTITY_CARRY_OFFSET(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6) { invoke<void>(0x4A6560C618A11572ull, p0, p1, p2, p3, p4, p5, p6); }
    inline void    _SET_PORTABLE_ENTITY_DROPPABLE(Entity p0, bool p1) { invoke<void>(0xCA831A2D6C5430B0ull, p0, p1); }
    inline void    _SET_PORTABLE_ENTITY_STEALABLE(Entity p0, bool p1) { invoke<void>(0x0AFE63CD19E102C4ull, p0, p1); }
    inline void    _SET_PROMPT_CHARACTER_HASH_FOR_ENTITY(Entity p0, Hash p1) { invoke<void>(0xB565357909C05D62ull, p0, p1); }
    inline void    _SET_SCRIPT_ENTITY_INTERACTION_TARGET(Entity p0, Any* p1) { invoke<void>(0x8D895E22CC55EBB1ull, p0, p1); }
    inline void    _SET_SHOULD_ENTITY_BE_TARGETTABLE(Vehicle p0, bool p1) { invoke<void>(0x4B19141A09177B76ull, p0, p1); }
    inline void    _SET_SHOULD_PHYSICS_PROTECT_ENTITY(Ped p0, bool p1) { invoke<void>(0x444E2D56C3138C38ull, p0, p1); }
    inline void    _SET_SIGN_TEXT_DIGITS(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7, Any p8, Any p9, Any p10, Any p11) { invoke<void>(0xE6A2A7B65BB06E72ull, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11); }
    inline void    _SET_SIGN_TEXT_LABEL(Entity p0, int slot, Hash textLabel) { invoke<void>(0xF109D710F4ED27E7ull, p0, slot, textLabel); }
    inline void    _SET_TRACKABLE_MAP_ENTITY_GROUP_ENABLED(Any p0, Any p1) { invoke<void>(0x2182A6CDBAE7E971ull, p0, p1); }
    inline void    _SET_TRAFFIC_LIGHT_OVERRIDE(Entity p0, int state) { invoke<void>(0xB47B9FED1E77D95Eull, p0, state); }
    inline void    _SET_WAIT_FOR_COLLISIONS_BEFORE_PROBE(Ped p0, bool p1) { invoke<void>(0xC556D3E2BE065033ull, p0, p1); }
    inline void    _SETUP_ENTITY_LOOT_CONFIG(Entity p0, Hash item) { invoke<void>(0x489EE2373C24DB9Bull, p0, item); }
    inline bool    _SYNC_GET_DATA_AT_ENTITY_INDEX(Entity p0, int p1, Any* p2) { return invoke<bool>(0x1C176B256983924Eull, p0, p1, p2); }
    inline bool    _SYNC_GET_REGISTERED_ENTITY_BY_KEY(Any* p0, Any* p1) { return invoke<bool>(0x6831EE4F62630BBAull, p0, p1); }
    inline Any     _SYNC_GET_REGISTERED_ENTITY_FROM_GUID(Any guid, Any outEntity) { return invoke<Any>(0x6E175F50E7EE34E6ull, guid, outEntity); }
    inline void    _TOGGLE_ENTITY_TARGET_FLAG(Entity p0, bool p1) { invoke<void>(0x7147E84E70E04AF7ull, p0, p1); }
    inline void    _UNPIN_MAP_ENTITY(int p0) { invoke<void>(0xC812A8A62D46387Aull, p0); }
    inline void    _UNREGISTER_ENTITY_EVENT_HANDLER(Any p0, Any p1, Any p2, Any p3, Any p4) { invoke<void>(0x82DF070BC4BF6B97ull, p0, p1, p2, p3, p4); }
    inline void    _UNREGISTER_ENTITY_EVENT_HANDLER_DEFERRED(Any p0, Any p1, Any p2, Any p3, Any p4) { invoke<void>(0xE742272164C8B8F5ull, p0, p1, p2, p3, p4); }
    inline void    _UNREGISTER_SCRIPT_ENTITY_EVENT_HANDLER(Any p0, Any p1, Any p2, Any p3, Any p4) { invoke<void>(0xBB7010A275BFF591ull, p0, p1, p2, p3, p4); }
    inline void    _UNSET_CARRIABLE_ATTACH_POINT(Entity p0, Hash attachPoint) { invoke<void>(0x242E33FEE038FB77ull, p0, attachPoint); }
    inline bool    _UNTRACK_ENTITY_DAMAGE_EVENTS(Entity p0) { return invoke<bool>(0x6033F30EB6812EBDull, p0); }
    inline void    _UPDATE_RENDER_FLAGS_ON_ENTITY(Entity p0, int p1, int p2) { invoke<void>(0xAE2EBD5AE0226149ull, p0, p1, p2); }
    inline void    _UPDATE_VISUAL_STATE_ON_ENTITY(Any p0, Any p1, Any p2, Any p3) { invoke<void>(0xC98DB4FF5D1D01DFull, p0, p1, p2, p3); }
    inline Any     _WAS_ENTITY_OWNED_BY_ENTITY(Any p0, Any p1, Any p2, Any p3) { return invoke<Any>(0xD02B687D871EB9E6ull, p0, p1, p2, p3); }
    inline void    APPLY_FORCE_TO_ENTITY(Entity entity, int forceFlags, Vector3 pos, Vector3 offset, int boneIndex, bool isDirectionRel, bool ignoreUpVec, bool isForceRel, bool p12, bool p13) { invoke<void>(0xCCC0F63B0EA170A2ull, entity, forceFlags, pos, offset, boneIndex, isDirectionRel, ignoreUpVec, isForceRel, p12, p13); }
    inline void    APPLY_FORCE_TO_ENTITY_CENTER_OF_MASS(Entity entity, int forceType, Vector3 pos, int component, bool isDirectionRel, bool isForceRel, bool p8) { invoke<void>(0xACCB24C8CE258313ull, entity, forceType, pos, component, isDirectionRel, isForceRel, p8); }
    inline void    ATTACH_ENTITY_TO_ENTITY(Entity entity1, Entity entity2, int boneIndex, Vector3 pos, Vector3 rot, bool p9, bool useSoftPinning, bool collision, bool isPed, int vertexIndex) { invoke<void>(0x54F86920946442C7ull, entity1, entity2, boneIndex, pos, rot, p9, useSoftPinning, collision, isPed, vertexIndex); }
    inline void    ATTACH_ENTITY_TO_ENTITY_PHYSICALLY(Any p0, Any p1, Any p2) { invoke<void>(0x5E9BCB7E49D65BC3ull, p0, p1, p2); }
    inline void    CLEAR_ENTITY_LAST_DAMAGE_ENTITY(Entity entity) { invoke<void>(0xB23102F044E65382ull, entity); }
    inline void    CLEAR_ENTITY_LAST_WEAPON_DAMAGE(Entity p0) { invoke<void>(0x1220024A2C5E21A7ull, p0); }
    inline void    CREATE_MODEL_HIDE(Vector3 pos, float radius, Hash model, bool p5, bool p4) { invoke<void>(0x04C3BBD9F967B74Cull, pos, radius, model, p5, p4); }
    inline void    CREATE_MODEL_HIDE_EXCLUDING_SCRIPT_OBJECTS(Vector3 pos, float radius, Hash model, bool p5) { invoke<void>(0x65554E822EC9F6F5ull, pos, radius, model, p5); }
    inline void    CREATE_MODEL_SWAP(Vector3 pos, float radius, Hash originalModel, Hash newModel, bool p6) { invoke<void>(0xDF490A53EF4DDE7Cull, pos, radius, originalModel, newModel, p6); }
    inline void    DELETE_ENTITY(Entity* entity) { invoke<void>(0x42E65B68B32C7387ull, entity); }
    inline void    DETACH_ENTITY(Entity entity, bool p1, bool collision) { invoke<void>(0x4071352C9B321629ull, entity, p1, collision); }
    inline bool    DOES_ENTITY_BELONG_TO_THIS_SCRIPT(Entity entity) { return invoke<bool>(0x341ECCCD9DD4E67Full, entity); }
    inline bool    DOES_ENTITY_EXIST(Entity entity) { return invoke<bool>(0xD1F0E9882BD42914ull, entity); }
    inline bool    DOES_ENTITY_HAVE_DRAWABLE(Entity entity) { return invoke<bool>(0x5650E9B5DFB780F2ull, entity); }
    inline bool    DOES_ENTITY_HAVE_PHYSICS(Entity entity) { return invoke<bool>(0x4D5F4AE35AED4C0Eull, entity); }
    inline void    FORCE_ENTITY_AI_AND_ANIMATION_UPDATE(Entity entity, bool p1) { invoke<void>(0xC2B0E577B36169B8ull, entity, p1); }
    inline void    FREEZE_ENTITY_POSITION(Entity entity, bool toggle) { invoke<void>(0x294E68AB82610485ull, entity, toggle); }
    inline int     GET_CARRIABLE_ENTITY_STATE(Entity entity) { return invoke<int>(0x3C9102249E6EBDF6ull, entity); }
    inline Any     GET_CARRIABLE_FROM_ENTITY(Any p0, Any p1) { return invoke<Any>(0x480B3D4C08C4EA8Eull, p0, p1); }
    inline Any     GET_COLLISION_NORMAL_OF_LAST_HIT_FOR_ENTITY(Any p0, Any p1) { return invoke<Any>(0xC4BEC4FE44FB40C6ull, p0, p1); }
    inline int     GET_ENTITY_ALBEDO(int p0, ItemSet p1, int p2) { return invoke<int>(0x9EB040991466AE6Bull, p0, p1, p2); }
    inline uint8_t GET_ENTITY_ALPHA(Entity entity) { return invoke<uint8_t>(0xB050D415E44AFE9Dull, entity); }
    inline Entity  GET_ENTITY_ATTACHED_TO(Entity entity) { return invoke<Entity>(0x75A99B7EA928EC77ull, entity); }
    inline int     GET_ENTITY_BONE_INDEX_BY_NAME(Entity entity, Hash boneName) { return invoke<int>(0x3893EDB145357016ull, entity, boneName); }
    inline bool    GET_ENTITY_COLLISION_DISABLED(Entity entity) { return invoke<bool>(0xF0BA562555D0522Cull, entity); }
    inline Vector3 GET_ENTITY_COORDS(Entity entity, bool alive) { return invoke<Vector3>(0x6C660BB25792A0F9ull, entity, alive); }
    inline Vector3 GET_ENTITY_FORWARD_VECTOR(Entity entity) { return invoke<Vector3>(0xA44F6468DBED263Full, entity); }
    inline float   GET_ENTITY_HEADING(Entity entity) { return invoke<float>(0x91D0AAF83DCF226Aull, entity); }
    inline int     GET_ENTITY_HEALTH(Entity entity) { return invoke<int>(0x158C3F087DC97878ull, entity); }
    inline float   GET_ENTITY_HEIGHT(Entity entity, Vector3 pos, bool atTop, bool inWorldCoords) { return invoke<float>(0xBB8B4C8AD6921437ull, entity, pos, atTop, inWorldCoords); }
    inline float   GET_ENTITY_HEIGHT_ABOVE_GROUND(Entity entity, bool p1) { return invoke<float>(0x5F709C16F2C4A451ull, entity, p1); }
    inline int     GET_ENTITY_LOD_DIST(Entity entity) { return invoke<int>(0xD56B797C20DBF2F3ull, entity); }
    inline int     GET_ENTITY_MAX_HEALTH(Entity entity, bool p1) { return invoke<int>(0x92E8F3C3EA28A89Full, entity, p1); }
    inline Hash    GET_ENTITY_MODEL(Entity entity) { return invoke<Hash>(0x6DEF2C9A2589560Cull, entity); }
    inline int     GET_ENTITY_POPULATION_TYPE(Entity entity) { return invoke<int>(0x492847A4521D779Dull, entity); }
    inline void    GET_ENTITY_QUATERNION(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5) { invoke<void>(0x2EDAE1E0ED4ED0A7ull, p0, p1, p2, p3, p4, p5); }
    inline Vector3 GET_ENTITY_ROTATION(Entity entity, int rotationOrder) { return invoke<Vector3>(0x3CD34B701F635079ull, entity, rotationOrder); }
    inline Any     GET_ENTITY_ROTATION_VELOCITY(Any p0, Any p1) { return invoke<Any>(0x9749C5EA51F1FB46ull, p0, p1); }
    inline int     GET_ENTITY_SCRIPT(Entity p0) { return invoke<int>(0x5B4D4934A2E49B9Eull, p0); }
    inline float   GET_ENTITY_SPEED(Entity entity) { return invoke<float>(0x5ACC207E04945AEFull, entity); }
    inline Vector3 GET_ENTITY_SPEED_VECTOR(Entity entity, bool relative) { return invoke<Vector3>(0x95BE623A0D24F67Eull, entity, relative); }
    inline float   GET_ENTITY_SUBMERGED_LEVEL(Entity entity) { return invoke<float>(0xC02617CEB5883C08ull, entity); }
    inline int     GET_ENTITY_TYPE(Entity entity) { return invoke<int>(0x5B994B1F68096953ull, entity); }
    inline float   GET_ENTITY_UPRIGHT_VALUE(Entity entity) { return invoke<float>(0xAE9F3C41A9C67419ull, entity); }
    inline Vector3 GET_ENTITY_VELOCITY(Entity entity, int p1) { return invoke<Vector3>(0x27306B56B7FA2D4Eull, entity, p1); }
    inline bool    GET_IS_ANIMAL(Entity entity) { return invoke<bool>(0x0BAB99D665EFF0E3ull, entity); }
    inline bool    GET_IS_PREDATOR(Entity p0) { return invoke<bool>(0x9F5C8751A026B099ull, p0); }
    inline Any     GET_LAST_ENTITY_TO_DAMAGE_ENTITY(Any p0, Any p1) { return invoke<Any>(0x8F9A393434BD93EFull, p0, p1); }
    inline int     GET_MATCHING_ENTITIES(Volume volume, ItemSet itemSet, int entityType, int p3, Hash p4, Hash p5) { return invoke<int>(0xD6BD37C27B33065Eull, volume, itemSet, entityType, p3, p4, p5); }
    inline Vector3 GET_OFFSET_FROM_ENTITY_GIVEN_WORLD_COORDS(Entity entity, Vector3 pos) { return invoke<Vector3>(0xD3651963B68394E5ull, entity, pos); }
    inline Vector3 GET_OFFSET_FROM_ENTITY_IN_WORLD_COORDS(Entity entity, Vector3 offset) { return invoke<Vector3>(0x4F1ED7B7E7660CD7ull, entity, offset); }
    inline Any     GET_PED_INDEX_FROM_ENTITY_INDEX(Any p0, Any p1) { return invoke<Any>(0x2DAFA3BA20273F5Aull, p0, p1); }
    inline Vector3 GET_WORLD_POSITION_OF_ENTITY_BONE(Entity entity, int boneIndex) { return invoke<Vector3>(0xCB97E35A7D305AF1ull, entity, boneIndex); }
    inline bool    HAS_ANIM_EVENT_FIRED(Entity entity, Hash actionHash) { return invoke<bool>(0xBFA0B5F8A7AE33B7ull, entity, actionHash); }
    inline bool    HAS_COLLISION_LOADED_AROUND_ENTITY(Entity entity) { return invoke<bool>(0xAD4630A3414E9FF6ull, entity); }
    inline bool    HAS_COLLISION_LOADED_AROUND_POSITION(Vector3 pos) { return invoke<bool>(0xEC63BA54940423B9ull, pos); }
    inline bool    HAS_ENTITY_BEEN_DAMAGED_BY_ANY_OBJECT(Entity entity) { return invoke<bool>(0x7F32DC598C4489C7ull, entity); }
    inline bool    HAS_ENTITY_BEEN_DAMAGED_BY_ANY_PED(Entity entity) { return invoke<bool>(0xD2AD278166CB163Bull, entity); }
    inline bool    HAS_ENTITY_BEEN_DAMAGED_BY_ANY_VEHICLE(Entity entity) { return invoke<bool>(0x219A3BDC96A283D9ull, entity); }
    inline bool    HAS_ENTITY_BEEN_DAMAGED_BY_ENTITY(Entity entity1, Entity entity2, bool p2, bool p3) { return invoke<bool>(0xEEBC537984918413ull, entity1, entity2, p2, p3); }
    inline bool    HAS_ENTITY_CLEAR_LOS_TO_COORD(Entity entity, Vector3 pos, bool flags, bool p3) { return invoke<bool>(0x394591B3F36240B7ull, entity, pos, flags, p3); }
    inline bool    HAS_ENTITY_CLEAR_LOS_TO_ENTITY(Entity entity1, Entity entity2, bool traceType, bool p3) { return invoke<bool>(0xD2DC5E5303200848ull, entity1, entity2, traceType, p3); }
    inline bool    HAS_ENTITY_COLLIDED_WITH_ANYTHING(Entity entity) { return invoke<bool>(0x38B06F0020E78AE1ull, entity); }
    inline bool    IS_ENTITY_A_MISSION_ENTITY(Entity entity) { return invoke<bool>(0xB24B442EEC7E6F09ull, entity); }
    inline bool    IS_ENTITY_A_PED(Entity entity) { return invoke<bool>(0xD225B15A307E896Eull, entity); }
    inline bool    IS_ENTITY_A_VEHICLE(Entity entity) { return invoke<bool>(0xA03313B33C26950Bull, entity); }
    inline bool    IS_ENTITY_AN_OBJECT(Entity entity) { return invoke<bool>(0x5C8A0210F5D85AB9ull, entity); }
    inline bool    IS_ENTITY_AT_COORD(Entity entity, Vector3 pos, Vector3 size, bool p7, bool p8, int p9) { return invoke<bool>(0xFD16B8E7A1A7CBD9ull, entity, pos, size, p7, p8, p9); }
    inline bool    IS_ENTITY_AT_ENTITY(Entity entity1, Entity entity2, Vector3 size, bool p5, bool p6, int p7) { return invoke<bool>(0x7C85D8093FA80FD4ull, entity1, entity2, size, p5, p6, p7); }
    inline bool    IS_ENTITY_ATTACHED(Entity entity) { return invoke<bool>(0x40A63F48119529C5ull, entity); }
    inline bool    IS_ENTITY_ATTACHED_TO_ANY_OBJECT(Entity entity) { return invoke<bool>(0x870FE54CCF93E09Eull, entity); }
    inline bool    IS_ENTITY_ATTACHED_TO_ANY_PED(Entity entity) { return invoke<bool>(0x12D3576537BEEAC2ull, entity); }
    inline bool    IS_ENTITY_ATTACHED_TO_ANY_VEHICLE(Entity entity) { return invoke<bool>(0xD18C98B6ED2091F2ull, entity); }
    inline bool    IS_ENTITY_ATTACHED_TO_ENTITY(Entity from, Entity to) { return invoke<bool>(0x6B68FAC1EAB5C3ADull, from, to); }
    inline bool    IS_ENTITY_DEAD(Entity entity) { return invoke<bool>(0x18AFB44582A4E077ull, entity); }
    inline bool    IS_ENTITY_IN_AIR(Entity entity) { return invoke<bool>(0xB68DFF497791C813ull, entity); }
    inline bool    IS_ENTITY_IN_AREA(Entity entity, Vector3 boundsMin, Vector3 boundsMax, bool addDebugMarker, bool checkZPos, int mountFlag) { return invoke<bool>(0xF5E9E6C1F3D9CB3Bull, entity, boundsMin, boundsMax, addDebugMarker, checkZPos, mountFlag); }
    inline bool    IS_ENTITY_IN_WATER(Entity entity) { return invoke<bool>(0x53BB98DC221A3EDAull, entity); }
    inline bool    IS_ENTITY_OCCLUDED(Entity entity) { return invoke<bool>(0x7B9BA9DBEBFE7717ull, entity); }
    inline bool    IS_ENTITY_ON_SCREEN(Entity entity) { return invoke<bool>(0x272487E09EC3EA2Aull, entity); }
    inline bool    IS_ENTITY_PLAYING_ANIM(Entity entity, Hash animDict, Hash animName, int animType) { return invoke<bool>(0x593B6EB7211B62A3ull, entity, animDict, animName, animType); }
    inline bool    IS_ENTITY_STATIC(Entity entity) { return invoke<bool>(0x5F09479E79B97520ull, entity); }
    inline bool    IS_ENTITY_TOUCHING_ENTITY(Entity entity, Entity targetEntity) { return invoke<bool>(0xB3C37BDC65DCFB59ull, entity, targetEntity); }
    inline bool    IS_ENTITY_TOUCHING_MODEL(Entity entity, Hash modelHash) { return invoke<bool>(0x21468974D51C1437ull, entity, modelHash); }
    inline bool    IS_ENTITY_UPRIGHT(Entity entity, float angle) { return invoke<bool>(0x2B04D9A709095027ull, entity, angle); }
    inline bool    IS_ENTITY_UPSIDEDOWN(Entity entity) { return invoke<bool>(0xBE5526B5EF621C25ull, entity); }
    inline bool    IS_ENTITY_VISIBLE(Entity entity) { return invoke<bool>(0x805BFB3500369134ull, entity); }
    inline bool    IS_ENTITY_VISIBLE_TO_SCRIPT(Entity entity) { return invoke<bool>(0x1880CDE50DEC38DBull, entity); }
    inline bool    IS_ENTITY_WAITING_FOR_WORLD_COLLISION(Entity entity) { return invoke<bool>(0x23CEEE22A1E33D17ull, entity); }
    inline bool    IS_MAP_ENTITY_PINNED(int p0) { return invoke<bool>(0x6AB078F6E00BBE28ull, p0); }
    inline int     PIN_CLOSEST_MAP_ENTITY(Hash modelHash, Vector3 pos, int flags) { return invoke<int>(0x75B661AD90CF97DAull, modelHash, pos, flags); }
    inline bool    PLACE_ENTITY_ON_GROUND_PROPERLY(Entity entity, bool p1) { return invoke<bool>(0x6188D2D66A786EC4ull, entity, p1); }
    inline void    PROCESS_ENTITY_ATTACHMENTS(Entity p0) { invoke<void>(0xB3184092721004CEull, p0); }
    inline void    REMOVE_MODEL_HIDE(Vector3 coords, float radius, Hash modelHash, bool p5) { invoke<void>(0x8909DEC5C0C7567Aull, coords, radius, modelHash, p5); }
    inline void    REMOVE_MODEL_SWAP(Vector3 pos, float radius, Hash originalModel, Hash newModel, bool p6) { invoke<void>(0x5EB347E87DB1E3D9ull, pos, radius, originalModel, newModel, p6); }
    inline void    RESET_ENTITY_ALPHA(Entity entity) { invoke<void>(0xB88626548BB4610Bull, entity); }
    inline bool    SCRIPT_OVERRIDE_ENTITY_LOOT_TABLE_PERMANENT(Entity entity, Hash lootTable) { return invoke<bool>(0xA1F17A1773FC3294ull, entity, lootTable); }
    inline void    SET_CAN_AUTO_VAULT_ON_ENTITY(Entity entity, bool toggle) { invoke<void>(0x057706287F9B98BBull, entity, toggle); }
    inline void    SET_CAN_CLIMB_ON_ENTITY(Entity entity, bool toggle) { invoke<void>(0xF706C3B3DB512D59ull, entity, toggle); }
    inline void    SET_ENTITY_ALPHA(Entity entity, int alphaLevel, bool skin) { invoke<void>(0xE2618458F20896D4ull, entity, alphaLevel, skin); }
    inline void    SET_ENTITY_ANGULAR_VELOCITY(Vehicle p0, Vector3 p1) { invoke<void>(0x6C024422F1CAC1EAull, p0, p1); }
    inline void    SET_ENTITY_AS_MISSION_ENTITY(Entity entity, bool scriptHostObject, bool grabFromOtherScript) { invoke<void>(0xF7D1A79123E63D77ull, entity, scriptHostObject, grabFromOtherScript); }
    inline void    SET_ENTITY_AS_NO_LONGER_NEEDED(Entity* entity) { invoke<void>(0xE9D4698BB68E2D07ull, entity); }
    inline void    SET_ENTITY_CAN_BE_DAMAGED(Entity entity, bool toggle) { invoke<void>(0x46F179E0F2F92ADDull, entity, toggle); }
    inline void    SET_ENTITY_CAN_BE_DAMAGED_BY_RELATIONSHIP_GROUP(Entity entity, bool bCanBeDamaged, Hash relGroup) { invoke<void>(0x79B61FEAF10E504Eull, entity, bCanBeDamaged, relGroup); }
    inline void    SET_ENTITY_CAN_BE_TARGETED_WITHOUT_LOS(Entity entity, bool toggle) { invoke<void>(0xD7B2F04892F60CD1ull, entity, toggle); }
    inline void    SET_ENTITY_CAN_ONLY_BE_DAMAGED_BY_SCRIPT_PARTICIPANTS(Any p0, Any p1, Any p2) { invoke<void>(0xBEA94C66007C50ACull, p0, p1, p2); }
    inline void    SET_ENTITY_COLLISION(Entity entity, bool toggle, bool keepPhysics, bool p3) { invoke<void>(0xF6BAC47309907DF6ull, entity, toggle, keepPhysics, p3); }
    inline void    SET_ENTITY_COMPLETELY_DISABLE_COLLISION(Entity entity, bool toggle, bool keepPhysics) { invoke<void>(0xB7EC78A51FA7F137ull, entity, toggle, keepPhysics); }
    inline void    SET_ENTITY_COORDS(Entity entity, Vector3 pos, bool xAxis, bool yAxis, bool zAxis, bool clearArea, float searchRange) { invoke<void>(0xF9F5FD94F97BC258ull, entity, pos, xAxis, yAxis, zAxis, clearArea, searchRange); }
    inline void    SET_ENTITY_COORDS_NO_OFFSET(Entity entity, Vector3 pos, bool xAxis, bool yAxis, bool zAxis, float p5) { invoke<void>(0x53E25C7ADC65CCAEull, entity, pos, xAxis, yAxis, zAxis, p5); }
    inline void    SET_ENTITY_DYNAMIC(Entity entity, bool toggle) { invoke<void>(0x09931CBB0403BB8Cull, entity, toggle); }
    inline void    SET_ENTITY_HAS_GRAVITY(Entity entity, bool toggle) { invoke<void>(0x5EF7C058F31248D7ull, entity, toggle); }
    inline void    SET_ENTITY_HEADING(Entity entity, float heading) { invoke<void>(0xBA3B9AE430D463F9ull, entity, heading); }
    inline void    SET_ENTITY_HEALTH(Entity entity, uint16_t healthAmount, Entity entityKilledBy, bool p3, bool p4) { invoke<void>(0x742054EA53D89812ull, entity, healthAmount, entityKilledBy, p3, p4); }
    inline void    SET_ENTITY_INITIAL_VELOCITY(Entity p0, Vector3 p1) { invoke<void>(0x7B3970ECBECF5106ull, p0, p1); }
    inline void    SET_ENTITY_INVINCIBLE(Entity entity, bool toggle) { invoke<void>(0x3BD903475A3C78C9ull, entity, toggle); }
    inline void    SET_ENTITY_IS_TARGET_PRIORITY(Entity entity, bool p1) { invoke<void>(0xBB34DE76F5A2E8F3ull, entity, p1); }
    inline void    SET_ENTITY_LOAD_COLLISION_FLAG(Entity entity, bool toggle) { invoke<void>(0x12B7F8D164611CE5ull, entity, toggle); }
    inline void    SET_ENTITY_LOD_DIST(Entity entity, int value) { invoke<void>(0x58378840A04BF80Full, entity, value); }
    inline void    SET_ENTITY_MAX_HEALTH(Entity entity, int value) { invoke<void>(0x7A68274AE9918309ull, entity, value); }
    inline void    SET_ENTITY_MAX_SPEED(Any p0, Any p1, Any p2) { invoke<void>(0x92685101D5F8B3BFull, p0, p1, p2); }
    inline void    SET_ENTITY_NO_COLLISION_ENTITY(Entity entity1, Entity entity2, bool thisFrameOnly) { invoke<void>(0x7DDC3C721FC840F9ull, entity1, entity2, thisFrameOnly); }
    inline void    SET_ENTITY_NOWEAPONDECALS(Entity entity, bool toggle) { invoke<void>(0x7C4165E239B1A688ull, entity, toggle); }
    inline void    SET_ENTITY_ONLY_DAMAGED_BY_PLAYER(Entity entity, bool toggle) { invoke<void>(0xCF6A2BCFB8CA6797ull, entity, toggle); }
    inline void    SET_ENTITY_ONLY_DAMAGED_BY_RELATIONSHIP_GROUP(Entity entity, bool p1, Hash relationshipGroup) { invoke<void>(0x0F522EFB93E0955Dull, entity, p1, relationshipGroup); }
    inline void    SET_ENTITY_PROOFS(Entity entity, int proofsBitset, bool specialFlag) { invoke<void>(0x9076F4470511F663ull, entity, proofsBitset, specialFlag); }
    inline void    SET_ENTITY_RECORDS_COLLISIONS(Any p0, Any p1, Any p2) { invoke<void>(0xA209FC5638E6AE66ull, p0, p1, p2); }
    inline void    SET_ENTITY_RENDER_SCORCHED(Entity p0, bool p1) { invoke<void>(0x9FBD092A5F0B2ED2ull, p0, p1); }
    inline void    SET_ENTITY_ROTATION(Entity entity, Vector3 rotation, int rotationOrder, bool p5) { invoke<void>(0x0121BBE16337CEB2ull, entity, rotation, rotationOrder, p5); }
    inline void    SET_ENTITY_SHOULD_FREEZE_WAITING_ON_COLLISION(Entity entity, bool toggle) { invoke<void>(0x09FD360B8BF34B0Cull, entity, toggle); }
    inline void    SET_ENTITY_VELOCITY(Entity entity, Vector3 pos) { invoke<void>(0x91692E90E3664484ull, entity, pos); }
    inline void    SET_ENTITY_VISIBLE(Entity entity, bool toggle) { invoke<void>(0x37B27ED0E86B4B03ull, entity, toggle); }
    inline void    SET_OBJECT_AS_NO_LONGER_NEEDED(Object* object) { invoke<void>(0xA45A5C19C51DD214ull, object); }
    inline void    SET_PED_AS_NO_LONGER_NEEDED(Ped* ped) { invoke<void>(0xC9AB631CDA6A22BDull, ped); }
    inline void    SET_VEHICLE_AS_NO_LONGER_NEEDED(Vehicle* vehicle) { invoke<void>(0xBE729DC69D64058Bull, vehicle); }
    inline void    STOP_ENTITY_ANIM(Entity entity, Hash animation, Hash animGroup, float p3) { invoke<void>(0x79216EA6879A6E26ull, entity, animation, animGroup, p3); }
    inline bool    WOULD_ENTITY_BE_OCCLUDED(Hash entityModelHash, Vector3 pos, bool p4) { return invoke<bool>(0x6C00D67ECAB9054Dull, entityModelHash, pos, p4); }
}

namespace EVENT
{
    inline void      _ADD_MODEL_TO_EVENT_MONITOR(Hash model, bool p1, bool p2) { invoke<void>(0x9BB568019F752C95ull, model, p1, p2); }
    inline Any       _ADD_OBJECT_MONITOR(Any p0, Any p1, Any p2, Any p3) { return invoke<Any>(0xF9190E61D22BD052ull, p0, p1, p2, p3); }
    inline int       _ADD_OBJECT_VOLUME_MONITOR(int volume, bool p1, bool p2) { return invoke<int>(0x3E0305B7E716C140ull, volume, p1, p2); }
    inline Any       _CAN_ADD_OBJECT_MONITOR(Any p0, Any p1) { return invoke<Any>(0xE53F76C4D9FAB147ull, p0, p1); }
    inline ScrHandle _CREATE_SHOCKING_EVENT(Any* args) { return invoke<ScrHandle>(0xC465D7B835ECEA3Cull, args); }
    inline void      _DISABLE_SHOCKING_EVENTS(bool p0) { invoke<void>(0x9E6374B199417259ull, p0); }
    inline bool      _DOES_EVENT_TRACKER_EXIST_FOR_PED(Ped p0, int index) { return invoke<bool>(0x2AD891B27C2BC0F0ull, p0, index); }
    inline bool      _DOES_EVENT_TRACKERS_EXIST_FOR_PED(Ped p0) { return invoke<bool>(0x8E6BEA54E2E4BB72ull, p0); }
    inline bool      _DOES_SHOCKING_EVENT_EXIST(int eventId) { return invoke<bool>(0xAC2DB18EE255D205ull, eventId); }
    inline void      _EMIT_FISHING_EVENT(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5) { invoke<void>(0xB9045DB19E7155F4ull, p0, p1, p2, p3, p4, p5); }
    inline void      _EMIT_GAME_FLOW_EVENT(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5) { invoke<void>(0x926CFE74D7BCB3C4ull, p0, p1, p2, p3, p4, p5); }
    inline void      _EMIT_INVENTORY_FLOW_EVENT(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5) { invoke<void>(0x55339FB1850FFF68ull, p0, p1, p2, p3, p4, p5); }
    inline void      _EMIT_MISSION_FLOW_EVENT(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5) { invoke<void>(0xE16D7CEF323886E4ull, p0, p1, p2, p3, p4, p5); }
    inline void      _EMIT_PROGRESS_FLOW_EVENT(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5) { invoke<void>(0x17CA47EA4F65C03Eull, p0, p1, p2, p3, p4, p5); }
    inline void      _EMIT_WORLD_FLOW_EVENT(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5) { invoke<void>(0xD4675837367FB7A5ull, p0, p1, p2, p3, p4, p5); }
    inline Any       _EVENT_CHECK_PED_TRACKED_EVENT_FROM_PED(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5) { return invoke<Any>(0x210599E39B0BDC4Bull, p0, p1, p2, p3, p4, p5); }
    inline Any       _EVENT_CHECK_PED_TRACKED_EVENTS_FROM_PED(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6) { return invoke<Any>(0x700BCB9543335057ull, p0, p1, p2, p3, p4, p5, p6); }
    inline void      _EVENT_FLUSH_ALL_EVENT_TRACKERS(Ped ped) { invoke<void>(0x391E1C575270DBDBull, ped); }
    inline void      _EVENT_FLUSH_PED_RESPONSE_EVENT_TRACKER(Ped p0) { invoke<void>(0x727BF12A5A3630B2ull, p0); }
    inline void      _EVENT_FLUSH_TRACKER_FOR_PED(Ped p0, int p1) { invoke<void>(0xFF97598CE5A3A2CAull, p0, p1); }
    inline Entity    _EVENT_GET_SOURCE_ENTITY_FROM_EVENT(Entity entity, Hash eventType, int p2, int p3) { return invoke<Entity>(0x315A427E7DD5FFE4ull, entity, eventType, p2, p3); }
    inline int       _EVENT_GET_TIME_SINCE_EVENT(Entity entity, Hash eventType, int p2, int p3) { return invoke<int>(0x916B012A395823ABull, entity, eventType, p2, p3); }
    inline bool      _EVENT_HAS_PED_TRACKED_EVENT_WITHIN_TIME(Ped p0, int p1, float p2, int p3) { return invoke<bool>(0x220A0FCDC8825C4Cull, p0, p1, p2, p3); }
    inline void      _EVENT_RESET_PED_RESPONSES(Ped p0) { invoke<void>(0xC3552586DCA41B1Cull, p0); }
    inline void      _EVENT_SET_PED_BLOCKED_RESPONSES(Any p0, Any p1, Any p2) { invoke<void>(0x29EE980A60D27C04ull, p0, p1, p2); }
    inline void      _FIRE_GAME_EVENT_WITH_PARAMS(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7, Any p8, Any p9, Any p10, Any p11, Any p12) { invoke<void>(0x17B3E5EBDB922FB6ull, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12); }
    inline void      _SET_EVENT_TRACKER_FOR_PED(Ped ped, Hash eventName, int p2) { invoke<void>(0xC2C39DAF44E1BE22ull, ped, eventName, p2); }
    inline void      _SET_SHOCKING_EVENT_RANGE_MULTIPLIER(float multiplier) { invoke<void>(0xE2BC8358B4D4E576ull, multiplier); }
    inline void      _SET_SUPPRESS_AMBIENT_EVENTS(bool p0) { invoke<void>(0xE2FA57BA011ABD92ull, p0); }
    inline Any       ADD_SHOCKING_EVENT_AT_POSITION(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7, Any p8, Any p9, Any p10, Any p11, Any p12, Any p13, Any p14) { return invoke<Any>(0xF64ADA162607BAABull, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14); }
    inline Any       ADD_SHOCKING_EVENT_FOR_ENTITY(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7, Any p8, Any p9, Any p10, Any p11, Any p12, Any p13, Any p14, Any p15, Any p16) { return invoke<Any>(0x89076BDD80270C41ull, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14, p15, p16); }
    inline bool      IS_SHOCKING_EVENT_IN_SPHERE(Hash eventType, Vector3 pos, float radius) { return invoke<bool>(0xF9F29CAB624B81E9ull, eventType, pos, radius); }
    inline void      REMOVE_ALL_SHOCKING_EVENTS(bool p0) { invoke<void>(0xD546F23B2B85E973ull, p0); }
    inline void      REMOVE_ALL_SHOCKING_EVENTS_OF_TYPE(Hash eventType, bool scriptCreatedOnly) { invoke<void>(0xAC7B6F4BEE778C22ull, eventType, scriptCreatedOnly); }
    inline bool      REMOVE_SHOCKING_EVENT(ScrHandle event) { return invoke<bool>(0xAC5CBAA61744C33Dull, event); }
    inline void      REMOVE_SHOCKING_EVENT_SPAWN_BLOCKING_AREAS() { invoke<void>(0x9ADBDF3A24DB6FDEull); }
    inline void      SET_DECISION_MAKER(Ped ped, Hash name) { invoke<void>(0x3224705B751D067Eull, ped, name); }
    inline void      SET_DECISION_MAKER_TO_DEFAULT(Ped ped) { invoke<void>(0x7C7049199463A3C7ull, ped); }
    inline void      SUPPRESS_AGITATION_EVENTS_NEXT_FRAME() { invoke<void>(0xAC6DFA7D490B7DAEull); }
    inline void      SUPPRESS_SHOCKING_EVENTS_NEXT_FRAME() { invoke<void>(0xB1B1B1967B66B052ull); }
}

namespace FIRE
{
    inline bool   _IS_ENTITY_BEING_DAMAGED_BY_FIRE(Entity entity) { return invoke<bool>(0x2308366D5BBABA6Dull, entity); }
    inline bool   _IS_ENTITY_CONSUMED_BY_FIRE(Entity entity) { return invoke<bool>(0x3F29A69C323DACAAull, entity); }
    inline bool   _IS_EXPLOSION_IN_SCRIPT_AREA(int p0, int p1) { return invoke<bool>(0x49C2A82A199DB28Eull, p0, p1); }
    inline bool   _IS_EXPLOSION_IN_VOLUME(int explosionType, Volume volume) { return invoke<bool>(0x3036EF851DB7DD5Bull, explosionType, volume); }
    inline bool   _IS_FIRE_IN_SCRIPT_AREA(int scriptArea, bool p1) { return invoke<bool>(0x051A91985E653B3Aull, scriptArea, p1); }
    inline void   ADD_EXPLOSION(Vector3 pos, int explosionType, float damageScale, bool isAudible, bool isInvisible, float cameraShake) { invoke<void>(0x6256DACF8290A709ull, pos, explosionType, damageScale, isAudible, isInvisible, cameraShake); }
    inline void   ADD_EXPLOSION_WITH_USER_VFX(Vector3 pos, int explosionType, Hash explosionFx, float damageScale, bool isAudible, bool isInvisible, float cameraShake) { invoke<void>(0xC5985661AC45DA60ull, pos, explosionType, explosionFx, damageScale, isAudible, isInvisible, cameraShake); }
    inline void   ADD_OWNED_EXPLOSION(Ped ped, Vector3 pos, int explosionType, float damageScale, bool isAudible, bool isInvisible, float cameraShake) { invoke<void>(0x9B2B2FE927B56E85ull, ped, pos, explosionType, damageScale, isAudible, isInvisible, cameraShake); }
    inline bool   GET_CLOSEST_FIRE_POS(Vector3* outPosition, Vector3 pos) { return invoke<bool>(0x80BB7D9E49B9049Aull, outPosition, pos); }
    inline int    GET_NUMBER_OF_FIRES_IN_RANGE(Vector3 pos, float radius) { return invoke<int>(0x0519E1F7069E8439ull, pos, radius); }
    inline bool   IS_ENTITY_ON_FIRE(Entity entity) { return invoke<bool>(0x31DA83C1E4283C8Eull, entity); }
    inline bool   IS_EXPLOSION_ACTIVE_IN_AREA(int explosionType, Vector3 pos1, Vector3 pos2) { return invoke<bool>(0x4005500F26917D51ull, explosionType, pos1, pos2); }
    inline bool   IS_EXPLOSION_IN_AREA(int explosionType, Vector3 pos1, Vector3 pos2) { return invoke<bool>(0xEC5DA52C7C6E45BCull, explosionType, pos1, pos2); }
    inline bool   IS_EXPLOSION_IN_SPHERE(int explosionType, Vector3 pos, float radius) { return invoke<bool>(0x27D3446F29D227B9ull, explosionType, pos, radius); }
    inline void   START_ENTITY_FIRE(Entity entity, float intensity, int boneIndex, int fireFlags) { invoke<void>(0x5BB297DD3B238BE7ull, entity, intensity, boneIndex, fireFlags); }
    inline FireId START_SCRIPT_FIRE(Vector3 pos, float p4, Hash soundsetName, float p7, int p8) { return invoke<FireId>(0xFBAFC777947C9E81ull, pos, p4, soundsetName, p7, p8); }
    inline void   STOP_ENTITY_FIRE(Entity p0, bool p1, bool p2) { invoke<void>(0x3BF3E1677C6F8AE2ull, p0, p1, p2); }
    inline void   STOP_FIRE_IN_RANGE(Vector3 pos, float radius) { invoke<void>(0x42BDE8F724C70DB8ull, pos, radius); }
}

namespace FLOCK
{
    inline void _SET_ANIMAL_IS_WILD(Ped ped, int toggle) { invoke<void>(0x320C3FF45146827Bull, ped, toggle); }
    inline bool GET_ANIMAL_TUNING_BOOL_PARAM(Ped animal, int index) { return invoke<bool>(0xB5C699FCE3E66C7Dull, animal, index); }
    inline void SET_ANIMAL_TUNING_BOOL_PARAM(Ped animal, int index, bool value) { invoke<void>(0x05A68E78600E1FBDull, animal, index, value); }
    inline void SET_ANIMAL_TUNING_FLOAT_PARAM(Ped animal, int index, float value) { invoke<void>(0x8688DBB03425DD37ull, animal, index, value); }
}

namespace GRAPHICS
{
    inline void  _ACTIVATE_SCRIPT_LIGHTS() { invoke<void>(0x8A1A5522F534D835ull); }
    inline void  _ADD_BLOOD_POOL(Vector3 pos, bool unused) { invoke<void>(0x59FEB2B005D13387ull, pos, unused); }
    inline void  _ADD_BLOOD_POOL_2(Vector3 pos, float p3, float size, float p5, bool permanent, float p7, bool p8) { invoke<void>(0x8A54239508F7D679ull, pos, p3, size, p5, permanent, p7, p8); }
    inline void  _ADD_BLOOD_POOLS_FOR_PED(Ped ped) { invoke<void>(0x0C1416C020317316ull, ped); }
    inline void  _ADD_BLOOD_POOLS_FOR_PED_WITH_PARAMS(Ped ped, float p1, float size, float p3, int p4) { invoke<void>(0x9105B6B43CB611E1ull, ped, p1, size, p3, p4); }
    inline int   _ADD_DECAL_WITH_PARAMS(Any* p0) { return invoke<int>(0xD5FD8059A5ADD7F7ull, p0); }
    inline void  _ADD_ENTITY_TO_ENTITY_MASK(Entity entity, int mask) { invoke<void>(0xEACAFCDC3907E032ull, entity, mask); }
    inline void  _ADD_ENTITY_TO_ENTITY_MASK_WITH_INTENSITY(Entity entity, int mask, float intensity) { invoke<void>(0xCAC3F6CA6A721426ull, entity, mask, intensity); }
    inline int   _ADD_MANAGED_LIGHT() { return invoke<int>(0x11368BCD95E31E73ull); }
    inline void  _ADD_TRAIL_DECAL_INFO(Any p0, Any p1, Any p2) { invoke<void>(0x4867B623E50FD1C3ull, p0, p1, p2); }
    inline Any   _ADD_VEG_MODIFIER_ZONE(Any p0, Any p1, Any p2, Any p3, Any p4) { return invoke<Any>(0xE17466CC42CCDBD7ull, p0, p1, p2, p3, p4); }
    inline int   _ALLOCATE_RENDER_TARGET(int p0, int p1, int p2, bool p3) { return invoke<int>(0x1C97BB4B57671734ull, p0, p1, p2, p3); }
    inline Hash  _ANIMPOSTFX_GET_STACKHASH(Hash effectName) { return invoke<Hash>(0x6E0032647BD3336Bull, effectName); }
    inline bool  _ANIMPOSTFX_IS_STACKHASH_PLAYING(Hash effectNameHash) { return invoke<bool>(0x651F95D81107C58Aull, effectNameHash); }
    inline void  _ANIMPOSTFX_PLAY_TAG(Hash effectNameHash) { invoke<void>(0x4750A74C6472A2B3ull, effectNameHash); }
    inline void  _ANIMPOSTFX_PRELOAD_POSTFX_BY_STACKHASH(Hash effectNameHash) { invoke<void>(0xD4042B270C1FC6CDull, effectNameHash); }
    inline void  _ANIMPOSTFX_SET_POTENCY(Hash effectName, int p1, float potency) { invoke<void>(0xE923AD9F068D0F54ull, effectName, p1, potency); }
    inline void  _ANIMPOSTFX_SET_STRENGTH(Hash effectName, float strength) { invoke<void>(0xA4D48DB9354B22D2ull, effectName, strength); }
    inline void  _ANIMPOSTFX_SET_TARGET_ENTITY(int effectName, Entity p1) { invoke<void>(0xE2CCA3D98906D13Dull, effectName, p1); }
    inline void  _ANIMPOSTFX_STOP_STACKHASH_POSTFX(Hash effectNameHash) { invoke<void>(0x0A91EC79125A3413ull, effectNameHash); }
    inline void  _ANIMPOSTFX_STOP_TAG(Hash effectName) { invoke<void>(0xABE54678528B3DD5ull, effectName); }
    inline void  _ANIMPOSTFX_SUSPEND_UPDATES(bool p0) { invoke<void>(0x36A2FD5E51462329ull, p0); }
    inline void  _ATTACH_BINK_MOVIE_TO_ENTITY(Any p0, Any p1, Any p2) { invoke<void>(0x9260B80BE1CB2C3Aull, p0, p1, p2); }
    inline void  _ATTACH_BINK_MOVIE_TO_ENTITY_RENDER_TARGET(int p0, Entity p1, int p2) { invoke<void>(0x48A2E72C85A0662Aull, p0, p1, p2); }
    inline bool  _AVAILABLE_TRACKED_POINT_SLOT_EXISTS() { return invoke<bool>(0x9A94E2D4E005DF1Full); }
    inline void  _BLOCK_PICKUP_OBJECT_LIGHT(Object pickupObject, bool toggle) { invoke<void>(0xEE61E22EAF3EBCD7ull, pickupObject, toggle); }
    inline Any   _CREATE_DYNAMIC_TRACKING_TRAIL(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7, Any p8, Any p9, Any p10, Any p11, Any p12, Any p13, Any p14, Any p15, Any p16) { return invoke<Any>(0xD0487A38CFFAC0C9ull, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14, p15, p16); }
    inline Any   _CREATE_MARKER(Any p0) { return invoke<Any>(0x3EE3A8EDB00C611Aull, p0); }
    inline void  _DEACTIVATE_SCRIPT_LIGHTS() { invoke<void>(0x901C13EBF2873B42ull); }
    inline void  _DEALLOCATE_RENDER_TARGET(int p0) { invoke<void>(0xB349B42239365CDFull, p0); }
    inline void  _DISABLE_FAR_ARTIFICIAL_LIGHTS(bool disable) { invoke<void>(0x953D811632D7B1D0ull, disable); }
    inline void  _DISABLE_MANAGED_LIGHTS_FOR_PED(Entity p0) { invoke<void>(0xE9017602FFA7F6F6ull, p0); }
    inline bool  _DOES_LOCAL_PHOTO_EXIST(int p0) { return invoke<bool>(0xE93AD17DEBD1246Full, p0); }
    inline void  _DRAW_SCRIPT_SPRITE_WITH_UV(Any dict, Any texture, Any x, Any y, Any width, Any height, Any heading, Any red, Any green, Any blue, Any alpha, Any u1, Any p12, Any u2, Any p14) { invoke<void>(0x9F47B86CD5A28148ull, dict, texture, x, y, width, height, heading, red, green, blue, alpha, u1, p12, u2, p14); }
    inline void  _DRAW_SPRITE_WITH_UV(Any dict, Any texture, Any x, Any y, Any width, Any height, Any heading, Any red, Any green, Any blue, Any alpha, Any u1, Any p12, Any u2, Any p14) { invoke<void>(0x8D4DB9B0A2CE7065ull, dict, texture, x, y, width, height, heading, red, green, blue, alpha, u1, p12, u2, p14); }
    inline void  _ENABLE_MANAGED_LIGHTS_FOR_PED(Entity p0) { invoke<void>(0xC69645F312B47851ull, p0); }
    inline void  _ENABLE_PLAYER_VIEW_EFFECT(bool p0) { invoke<void>(0xCBF612621AD6D7E4ull, p0); }
    inline void  _FORCE_FINISH_ANIMPOSTFX_STACKHASH(Hash p0) { invoke<void>(0x03A0BBFA38903B3Dull, p0); }
    inline void  _GET_AVAILABLE_LOCAL_PHOTOS(Any* outArray) { invoke<void>(0xFB43FED3F2BB8213ull, outArray); }
    inline int   _GET_BINK_MOVIE_LOAD_STATE(int p0) { return invoke<int>(0x0435B9DE747F9CE2ull, p0); }
    inline int   _GET_CURRENT_NUMBER_OF_LOCAL_PHOTOS() { return invoke<int>(0x84E2FFF3873A9475ull); }
    inline Any   _GET_CURRENT_NUMBER_OF_TYPED_DECALS_IN_RANGE(Any p0, Any p1, Any p2, Any p3) { return invoke<Any>(0x5A1D052797B8F304ull, p0, p1, p2, p3); }
    inline int   _GET_CURRENT_NUMBER_OF_TYPED_DECALS_ON_ENTITY(Entity p0, Hash p1, float p2) { return invoke<int>(0x4382DFD9B5266CA6ull, p0, p1, p2); }
    inline Any   _GET_GALLERY_PHOTO_TEXTURE_NAME(Any p0, Any p1) { return invoke<Any>(0x0DD94444C5DCA0B1ull, p0, p1); }
    inline int   _GET_LAST_ASSIGNED_LIGHTS_GROUP_STATE(Hash p0) { return invoke<int>(0xC15ACC90F5FD6D94ull, p0); }
    inline void  _GET_LAST_COMPLETED_SORTED_LIST_OF_PHOTOS(Any* p0) { invoke<void>(0xC6DE7361B22171E9ull, p0); }
    inline Any   _GET_LOCAL_PLAYER_LIGHT_PRESET_AREA_SCALED(Any p0) { return invoke<Any>(0xE3CE3A8A20411C7Bull, p0); }
    inline float _GET_MANAGED_LIGHT_AREA_HEIGHT(int p0) { return invoke<float>(0x0C1B0CE52D9F9DE1ull, p0); }
    inline float _GET_MANAGED_LIGHT_AREA_WIDTH(int p0) { return invoke<float>(0xB2CAE6886EA68034ull, p0); }
    inline Any   _GET_MANAGED_LIGHT_COLOUR(Any light) { return invoke<Any>(0xE8F471CCECC1DDA3ull, light); }
    inline int   _GET_MANAGED_LIGHT_COUNT() { return invoke<int>(0x5C24185C34EB3087ull); }
    inline float _GET_MANAGED_LIGHT_FALLOFF(int p0) { return invoke<float>(0x67EC1C807B7699DBull, p0); }
    inline bool  _GET_MANAGED_LIGHT_MOVING_SHADOWS(int p0) { return invoke<bool>(0xC9FF06A12F33D1D1ull, p0); }
    inline Any   _GET_MANAGED_LIGHT_POSITION(Any light) { return invoke<Any>(0x37BAD22ED3EDE178ull, light); }
    inline int   _GET_MANAGED_LIGHT_PRESET_COUNT() { return invoke<int>(0x93E605BB2CA1AE3Full); }
    inline Any   _GET_MANAGED_LIGHT_PRESET_ICON(Any p0) { return invoke<Any>(0x7ED12AA35AEFA0C9ull, p0); }
    inline Any   _GET_MANAGED_LIGHT_PRESET_INTENSITY_CURVE(Any p0) { return invoke<Any>(0x97A19F4DC914609Bull, p0); }
    inline Any   _GET_MANAGED_LIGHT_PRESET_MAX_INTENSITY(Any p0) { return invoke<Any>(0xF4B208C4B724634Bull, p0); }
    inline Any   _GET_MANAGED_LIGHT_PRESET_TEXTURE_DICT(Any p0) { return invoke<Any>(0xFBA93D8672D24441ull, p0); }
    inline Any   _GET_MANAGED_LIGHT_PRESET_TITLE(Any p0) { return invoke<Any>(0x8869149D210074DDull, p0); }
    inline bool  _GET_MANAGED_LIGHT_SHADOWS_ENABLED(int p0) { return invoke<bool>(0xA5D62948F380AB65ull, p0); }
    inline bool  _GET_MANAGED_LIGHT_TYPE(int light) { return invoke<bool>(0x56FE0B2B53CD3EE7ull, light); }
    inline bool  _GET_MANAGED_LIGHT_VISIBLE(int p0) { return invoke<bool>(0x9C19A5E2E977D6C3ull, p0); }
    inline bool  _GET_PRESET_OF_MANAGED_LIGHT(int p0) { return invoke<bool>(0x4433B5071F5FDAB2ull, p0); }
    inline float _GET_RECT_LIGHT_HORIZONTAL_ANGLE(int p0) { return invoke<float>(0xEF7E0783BE5A240Bull, p0); }
    inline float _GET_RECT_LIGHT_VERTICAL_ANGLE(int p0) { return invoke<float>(0x4A845CCF34305926ull, p0); }
    inline Any   _GET_RENDERTARGET_HASH_OF_MODEL(Any p0, Any p1) { return invoke<Any>(0x667EB624B4425D48ull, p0, p1); }
    inline Any   _GET_RENDERTARGET_NUM_OF_MODEL(Any model) { return invoke<Any>(0xBB2B5BD41887D70Dull, model); }
    inline int   _GET_SCRIPT_RENDER_ID_OF_MAP_ENTITY(int p0, int p1) { return invoke<int>(0xA465BA109B2A16B7ull, p0, p1); }
    inline int   _GET_USER_PHOTO_ID() { return invoke<int>(0xC271766EB1B0A56Eull); }
    inline bool  _IS_CUSTOM_LIGHTS_ACTIVE() { return invoke<bool>(0xF43518F1377A2AB1ull); }
    inline bool  _IS_TEXTURE_IN_DICT(Hash txdHash, Hash dict) { return invoke<bool>(0x42128CC45D5AE796ull, txdHash, dict); }
    inline void  _LOAD_GAME_MODE_LIGHTING_PRESET(int p0) { invoke<void>(0xA23F519231AA0FDDull, p0); }
    inline void  _MODIFY_GLOBAL_EFFECT_STRENGTH(float p0, int p1) { invoke<void>(0x54BD042C5F2699A4ull, p0, p1); }
    inline void  _MODIFY_GLOBAL_EFFECT_STRENGTH_TO_ZERO(int p0) { invoke<void>(0x188CF7D85F250922ull, p0); }
    inline Any   _MODIFY_MARKER(Any marker, Any data) { return invoke<Any>(0xF328ABEBE20D5E19ull, marker, data); }
    inline int   _NUM_PIXELS_VISIBLE_AT_TRACKED_POINT(int iTrackedPoint) { return invoke<int>(0x25901836201CCD5Aull, iTrackedPoint); }
    inline void  _OVERRIDE_PROP_VISIBILITY_GROUP(Hash p0, bool p1) { invoke<void>(0x7CCAEC052B6D8675ull, p0, p1); }
    inline void  _OVERRIDE_PROP_VISIBILITY_GROUP_ITEM(int p0, int p1, bool p2) { invoke<void>(0xB8D9D4CC1D4995AAull, p0, p1, p2); }
    inline void  _PAUSE_BINK_MOVIE(int p0) { invoke<void>(0xC8E7BC3D89BC19D4ull, p0); }
    inline void  _PLAY_ANIMPOSTFX_STACKHASH_TIMED(Hash p0, int p1) { invoke<void>(0x5EB9148687FC9B77ull, p0, p1); }
    inline void  _PREPARE_MOVIE_GROUP(int p0) { invoke<void>(0x67F1BF9C5E9C0AA1ull, p0); }
    inline int   _QUEUE_BINK_MOVIE_DISPLAY_MEDIA(int p0, int p1, int p2, float p3, float p4, bool p5) { return invoke<int>(0xE0FCB7D6D18D9593ull, p0, p1, p2, p3, p4, p5); }
    inline void  _RELEASE_ANIMPOSTFX_STACKHASH(Hash p0) { invoke<void>(0xDF7A164CC7262AF0ull, p0); }
    inline void  _REMOVE_DYNAMIC_TRACKING_TRAIL(int p0) { invoke<void>(0x10487757FAA18802ull, p0); }
    inline void  _REMOVE_ENTITY_FROM_ENTITY_MASK(Entity entity) { invoke<void>(0x800ACB87A9587917ull, entity); }
    inline Any   _REMOVE_MARKER(Any marker) { return invoke<Any>(0xAD5DE3C4D6CD6A2Cull, marker); }
    inline void  _REMOVE_PARTICLE_FX_FROM_MODEL(Any key) { invoke<void>(0xB8A42C02BB9A3C2Eull, key); }
    inline void  _REMOVE_PARTICLE_FX_FROM_OBJECT(Any* guid) { invoke<void>(0x4C62EA295794F116ull, guid); }
    inline void  _REMOVE_PARTICLE_FX_GLOBALLY() { invoke<void>(0x4660FB5C51610A71ull); }
    inline void  _REMOVE_PER_ENTITY_RENDER_TARGET(Entity p0) { invoke<void>(0x6CEAB8DEDA79634Dull, p0); }
    inline int   _REMOVE_POSITIONED_LIGHT(int p0) { return invoke<int>(0xF29380B47E3A6801ull, p0); }
    inline bool  _REQUEST_DELETE_LOCAL_PHOTO(int p0) { return invoke<bool>(0x3F61A01D97F4E87Full, p0); }
    inline void  _REQUEST_GALLERY_PHOTO_LIST() { invoke<void>(0xBF720201793E14A2ull); }
    inline bool  _REQUEST_LOAD_GALLERY_PHOTO_TEXTURE(int handle, bool poolSelector) { return invoke<bool>(0x38CDAD58BEC805F2ull, handle, poolSelector); }
    inline void  _REQUEST_SCRIPTED_DECAL_TEXTURES(int decalType) { invoke<void>(0xC402774945653AA1ull, decalType); }
    inline void  _REQUEST_UNLOAD_ALL_GALLERY_PHOTOS() { invoke<void>(0x96C64CAEA84EF45Cull); }
    inline bool  _REQUEST_UNLOAD_GALLERY_PHOTO_TEXTURE(int handle, bool p1) { return invoke<bool>(0xC00942940C1601B1ull, handle, p1); }
    inline void  _RESET_PRESET_STATE(Hash p0) { invoke<void>(0xC46319F18F5AA1F3ull, p0); }
    inline void  _RESET_PROP_VISIBILITY_GROUPS() { invoke<void>(0xC1757ADC574E9000ull); }
    inline void  _RESET_RENDER_SETTINGS_FOR_VOLUME(int p0) { invoke<void>(0xF87ECCFCBCE9C5B7ull, p0); }
    inline void  _RESET_SCRIPT_ENTITY_MASK_SETTINGS() { invoke<void>(0x453A5B27FB788D81ull); }
    inline void  _SET_ANIMPOSTFX_ATTACH_VOLUME(int p0, int p1, int p2) { invoke<void>(0xBA6669384FF81113ull, p0, p1, p2); }
    inline void  _SET_ANIMPOSTFX_POSITION(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7) { invoke<void>(0x8D49840EF45D8215ull, p0, p1, p2, p3, p4, p5, p6, p7); }
    inline void  _SET_ANIMPOSTFX_TRANSITION_PARAMS(int postfxHash, double p1, double p2, float p3) { invoke<void>(0x51E810D95B44FFF6ull, postfxHash, p1, p2, p3); }
    inline void  _SET_ATMOSPHERE_TIMECYCLE_PARAM(int p0, int p1, float p2) { invoke<void>(0x547E6D1C1BBD6D88ull, p0, p1, p2); }
    inline int   _SET_BINK_MOVIE_FROM_HASH(int p0, bool p1, bool p2, int p3, bool p4, float p5) { return invoke<int>(0x41A3B779106F0024ull, p0, p1, p2, p3, p4, p5); }
    inline void  _SET_DECAL_LEVEL(int p0, float p1) { invoke<void>(0xE333698E8BDBB680ull, p0, p1); }
    inline void  _SET_ENTITY_BINK_MOVIE_AUDIO(int binkMovie, Entity p1, float volume, bool toggle) { invoke<void>(0xF8D32A3691B174F6ull, binkMovie, p1, volume, toggle); }
    inline void  _SET_ENTITY_MASK_PARAMS(float p0, float p1, float p2, float p3, float p4) { invoke<void>(0xF710FD0F34B47934ull, p0, p1, p2, p3, p4); }
    inline void  _SET_HIGHLIGHT_FOR_ENTITY(Any p0, Any p1, Any p2, Any p3, Any p4) { invoke<void>(0xD770CEF9B796C4AFull, p0, p1, p2, p3, p4); }
    inline void  _SET_IS_POSITIONED_LIGHT_EDITING_ACTIVE(bool p0) { invoke<void>(0x6FA839AEDCE7E1F0ull, p0); }
    inline void  _SET_LIGHT_AREA_HEIGHT(int light, float height) { invoke<void>(0x96E1A749575028DDull, light, height); }
    inline void  _SET_LIGHT_AREA_WIDTH(int light, float width) { invoke<void>(0xF01696A418381024ull, light, width); }
    inline void  _SET_LIGHT_COLOUR(Any p0, Any p1, Any p2) { invoke<void>(0x35C71FAC24C9D519ull, p0, p1, p2); }
    inline void  _SET_LIGHT_DIRECTION(Any p0, Any p1, Any p2) { invoke<void>(0xC0BACCE30B51C3D2ull, p0, p1, p2); }
    inline void  _SET_LIGHT_FALLOFF(int light, float falloff) { invoke<void>(0x7EB0DE33FDE2E64Eull, light, falloff); }
    inline void  _SET_LIGHT_INTENSITY(int p0, float p1) { invoke<void>(0x30C8ED8D2018A988ull, p0, p1); }
    inline void  _SET_LIGHT_MOVING_SHADOWS(int p0, bool p1) { invoke<void>(0x8472E3D7B337BF50ull, p0, p1); }
    inline void  _SET_LIGHT_POSITION(Any p0, Any p1, Any p2) { invoke<void>(0x6DE1B7DFF88BCCBEull, p0, p1, p2); }
    inline void  _SET_LIGHT_SHADOWS_ENABLED(int light, bool toggle) { invoke<void>(0xFD87F42BFDE69021ull, light, toggle); }
    inline void  _SET_LIGHT_TANGENT(Any p0, Any p1, Any p2) { invoke<void>(0x36689205015F57C6ull, p0, p1, p2); }
    inline void  _SET_LIGHT_TYPE(Any p0, Any p1) { invoke<void>(0x878AF648126F5AA0ull, p0, p1); }
    inline void  _SET_LIGHT_VISIBLE(int light, bool toggle) { invoke<void>(0xE998671F8936516Full, light, toggle); }
    inline void  _SET_LIGHTS_COLOR_FOR_ENTITY(Entity entity, Color color, int p2, int p3) { invoke<void>(0x9DD690B6913D5986ull, entity, color, p2, p3); }
    inline void  _SET_LIGHTS_GROUP_STATE(int p0, Hash p1) { invoke<void>(0xD8D86CF6ABAE9BD1ull, p0, p1); }
    inline void  _SET_LIGHTS_INTENSITY_FOR_ENTITY(Entity entity, float intensity) { invoke<void>(0x53A80D1BF83F0785ull, entity, intensity); }
    inline void  _SET_LIGHTS_RANGE_FOR_ENTITY(Any p0, Any p1, Any p2) { invoke<void>(0x448FEFF7E78952C7ull, p0, p1, p2); }
    inline void  _SET_PARTICLE_FX_LOOPED_INSTANCE_DATA(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6) { invoke<void>(0xB1E7B22CB8441C23ull, p0, p1, p2, p3, p4, p5, p6); }
    inline void  _SET_PHOTO_MODE_ACTIVE_THIS_FRAME() { invoke<void>(0x21A3A4042A77F3DCull); }
    inline void  _SET_PINNED_MAP_ENTITY_RENDER_TARGETS(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7) { invoke<void>(0x5AABB75840D3E886ull, p0, p1, p2, p3, p4, p5, p6, p7); }
    inline void  _SET_PRESET_INDEX_OF_LIGHT(Any p0, Any p1) { invoke<void>(0x0321DB0FF7E8A7FEull, p0, p1); }
    inline void  _SET_RECT_LIGHT_HORIZONTAL_ANGLE_LEFT(int p0, float p1) { invoke<void>(0x68AB1A770D784686ull, p0, p1); }
    inline void  _SET_RECT_LIGHT_HORIZONTAL_ANGLE_RIGHT(int p0, float p1) { invoke<void>(0xBC6DD5B70B37AD93ull, p0, p1); }
    inline void  _SET_RECT_LIGHT_VERTICAL_ANGLE_BOTTOM(int p0, float p1) { invoke<void>(0x83F2E001054E1B01ull, p0, p1); }
    inline void  _SET_RECT_LIGHT_VERTICAL_ANGLE_TOP(int p0, float p1) { invoke<void>(0xDCB62106D19F9F6Eull, p0, p1); }
    inline void  _SET_SCRIPT_RENDER_SCALE_LIMIT(float p0) { invoke<void>(0x263FB676CF507EBBull, p0); }
    inline void  _SET_THERMAL_VISION_ACTIVE(bool toggle) { invoke<void>(0xC9A1158E603136A2ull, toggle); }
    inline void  _SET_TIMECYCLE_MODIFIER_BY_HASH(Hash p0) { invoke<void>(0xDF6B189FEBC2F881ull, p0); }
    inline void  _SET_TRACKED_POINT_AREA(int p0, int p1) { invoke<void>(0xDDEAD1843B42BA2Cull, p0, p1); }
    inline void  _SET_TRIGGERED_PARTICLE_FX_NON_LOOPED_EVOLUTION(int p0, float p1) { invoke<void>(0x0AD4C346F4CD486Bull, p0, p1); }
    inline void  _SET_VOLUME_RENDER_SETTINGS(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7, Any p8, Any p9, Any p10, Any p11) { invoke<void>(0x992FCF3F04AF2EBDull, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11); }
    inline void  _SKIP_DEFAULT_RENDER_TARGET_ON_ENTITY(Entity p0, bool p1) { invoke<void>(0x86F7B27E53A30C34ull, p0, p1); }
    inline void  _SKIP_DEFAULT_RENDER_TARGET_ON_MAP_ENTITY(int p0, bool p1) { invoke<void>(0xBF35B4D438C3A2A1ull, p0, p1); }
    inline void  _START_BLOOD_DECALS(float p0) { invoke<void>(0x5A8659E2BE07757Aull, p0); }
    inline Any   _START_PARTICLE_FX_NON_LOOPED_ON_ENTITY(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7, Any p8, Any p9, Any p10, Any p11, Any p12) { return invoke<Any>(0xECCBF9DEA3198DF7ull, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12); }
    inline Any   _START_PARTICLE_FX_NON_LOOPED_ON_ENTITY_BONE(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7, Any p8, Any p9, Any p10, Any p11, Any p12, Any p13) { return invoke<Any>(0x57CE79C1E5D77DA6ull, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13); }
    inline int   _START_PTFX_LOOPED_AT_COORD(Hash p0, Vector3 p1, Vector3 p2, float p3, bool p4, bool p5, bool p6, Any p7, int p8) { return invoke<int>(0x98DF1D7AC33CD18Cull, p0, p1, p2, p3, p4, p5, p6, p7, p8); }
    inline Any   _START_PTFX_LOOPED_ON_ENTITY(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7, Any p8, Any p9, Any p10, Any p11, Any p12) { return invoke<Any>(0x5841BD5608DDAE5Full, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12); }
    inline Any   _START_PTFX_LOOPED_ON_ENTITY_BONE(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7, Any p8, Any p9, Any p10, Any p11, Any p12, Any p13) { return invoke<Any>(0x4F8D9BFB6F7973B3ull, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13); }
    inline void  _START_SCRIPT_TRAIL_DECALS(float width) { invoke<void>(0x08FF8E6019BAF963ull, width); }
    inline int   _STATUS_OF_DELETE_LOCAL_PHOTO(int p0) { return invoke<int>(0x9608BA7361EBD265ull, p0); }
    inline int   _STATUS_OF_LOAD_ALL_GALLERY_PHOTOS() { return invoke<int>(0xFBD63755D7BFF6D3ull); }
    inline int   _STATUS_OF_LOAD_GALLERY_PHOTO_TEXTURE(int p0, bool p1) { return invoke<int>(0x3A44BF3B9E8247F2ull, p0, p1); }
    inline void  _SYNC_TRY_REGISTER_SCREENSHOT_CALLBACK(Any p0) { invoke<void>(0x37CE04C68AA1A8A0ull, p0); }
    inline void  _TAKE_SCREENSHOT_ASYNC() { invoke<void>(0xEC0416C84F509BFFull); }
    inline void  _TAKE_SCREENSHOT_CLEAR_CALLBACK() { invoke<void>(0x093061ED44F74207ull); }
    inline Any   _TRIGGER_PARTICLE_FX_NON_LOOPED_AT_COORD(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7, Any p8, Any p9, Any p10) { return invoke<Any>(0xAEF262DAD70A4BA1ull, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10); }
    inline void  _UNSET_GAME_MODE_LIGHTING_PRESET() { invoke<void>(0x7FD1CCEAE434BF6Dull); }
    inline bool  _UPDATE_BINK_MOVIE_ON_ENTITY(Entity p0, int slot, int binkMovie) { return invoke<bool>(0xB385BE27CFC70B7Aull, p0, slot, binkMovie); }
    inline bool  _UPDATE_BINK_MOVIE_ON_MAP_ENTITY(int mapEntity, int slot, int binkMovie) { return invoke<bool>(0xE309B60C1D5C5EFEull, mapEntity, slot, binkMovie); }
    inline Any   _UPDATE_BINK_MOVIE_ON_MODEL(Any modelHash, Any slot, Any binkMovie) { return invoke<Any>(0x8355B9036B837360ull, modelHash, slot, binkMovie); }
    inline Any   _UPDATE_RENDER_TARGET_ON_ENTITY(Any p0, Any p1, Any p2, Any p3) { return invoke<Any>(0x8322B5196D98C143ull, p0, p1, p2, p3); }
    inline Any   ADD_DECAL(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7, Any p8, Any p9, Any p10, Any p11, Any p12, Any p13, Any p14, Any p15, Any p16, Any p17, Any p18, Any p19) { return invoke<Any>(0xDB107A3FA834D989ull, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14, p15, p16, p17, p18, p19); }
    inline void  ADD_PETROL_TRAIL_DECAL_INFO(Vector3 pos, float p3) { invoke<void>(0x2FC2D1758CCAB049ull, pos, p3); }
    inline Any   ADD_VEG_MODIFIER_SPHERE(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6) { return invoke<Any>(0xA88BA18B05AF086Dull, p0, p1, p2, p3, p4, p5, p6); }
    inline bool  ANIMPOSTFX_IS_PRELOADING_BY_STACKHASH(Hash effectNameHash) { return invoke<bool>(0x64792738A6157FF8ull, effectNameHash); }
    inline void  ANIMPOSTFX_STOP_ALL() { invoke<void>(0xB39B02DE99A9F5F2ull); }
    inline bool  BEGIN_TAKE_HIGH_QUALITY_PHOTO() { return invoke<bool>(0x5FE4CB1E5EA4003Full); }
    inline void  CLEAR_TIMECYCLE_MODIFIER() { invoke<void>(0x29CB6E04F1C0B50Dull); }
    inline void  CLEAR_TV_CHANNEL_PLAYLIST(int p0) { invoke<void>(0xBAE671650F1973DDull, p0); }
    inline int   CREATE_TRACKED_POINT() { return invoke<int>(0xA839634604BFA34Cull); }
    inline void  DESTROY_TRACKED_POINT(int point) { invoke<void>(0xEF6070E3C85A66DDull, point); }
    inline void  DISABLE_COMPOSITE_SHOTGUN_DECALS(bool p0) { invoke<void>(0xAC69B7B41EFE003Aull, p0); }
    inline void  DISABLE_DOWNWASH_PTFX(bool p0) { invoke<void>(0x32745BC262D684F9ull, p0); }
    inline void  DISABLE_ENTITYMASK() { invoke<void>(0x5C23C2F2A366875Dull); }
    inline void  DISABLE_IN_WATER_PTFX(bool p0) { invoke<void>(0xCC2F12410497F564ull, p0); }
    inline void  DISABLE_REGION_VFX(bool p0) { invoke<void>(0xC242E7CD0E84F211ull, p0); }
    inline void  DISABLE_VEHICLE_DISTANTLIGHTS(Any p0) { invoke<void>(0x2E0E737BE23808C2ull, p0); }
    inline bool  DOES_PARTICLE_FX_LOOPED_EXIST(int ptfxHandle) { return invoke<bool>(0x9E1770D5622A500Aull, ptfxHandle); }
    inline int   DOES_VEHICLE_HAVE_CREW_EMBLEM(Entity p0, Any p1) { return invoke<int>(0x08659E40A09AAA6Cull, p0, p1); }
    inline void  DRAW_BINK_MOVIE(int p0, float p1, float p2, float p3, float p4, float p5, int p6, int p7, int p8, int p9) { invoke<void>(0xC55C0C33D58CEC75ull, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9); }
    inline void  DRAW_LIGHT_WITH_RANGE(Vector3 pos, int colorR, int colorG, int colorB, float range, float intensity) { invoke<void>(0xF206D80B2D261FB3ull, pos, colorR, colorG, colorB, range, intensity); }
    inline void  DRAW_SPRITE_ARX_WITH_UV(Any dict, Any texture, Any x, Any y, Any width, Any height, Any heading, Any red, Any green, Any blue, Any alpha, Any p11, Any u1, Any p13, Any u2, Any p15) { invoke<void>(0x7EA9CE4910A25596ull, dict, texture, x, y, width, height, heading, red, green, blue, alpha, p11, u1, p13, u2, p15); }
    inline void  ENABLE_ENTITYMASK() { invoke<void>(0x85AB03EB0552DC21ull); }
    inline void  ENABLE_PROCOBJ_CREATION() { invoke<void>(0xE7A3904D7ED3EA9Cull); }
    inline void  END_PETROL_TRAIL_DECALS() { invoke<void>(0x6CC0C4A9F1ED9551ull); }
    inline void  END_SKIDMARK_DECALS() { invoke<void>(0xFBAD8EC050374802ull); }
    inline void  FORCE_PARTICLE_FX_IN_VEHICLE_INTERIOR(int p0, bool p1) { invoke<void>(0xD156EE4F49B5BE78ull, p0, p1); }
    inline void  FREE_MEMORY_FOR_HIGH_QUALITY_PHOTO() { invoke<void>(0xC690FFD52BAAB827ull); }
    inline void  GET_ACTUAL_SCREEN_RESOLUTION(Any* p0, Any* p1) { invoke<void>(0xB7AE79EB148BBA50ull, p0, p1); }
    inline Any   GET_MAX_NUMBER_OF_LOCAL_PHOTOS() { return invoke<Any>(0x199A58B6202B1C44ull); }
    inline float GET_SCREEN_ASPECT_RATIO() { return invoke<float>(0xF9F0FE6C20641BA6ull); }
    inline bool  GET_SCREEN_COORD_FROM_WORLD_COORD(Vector3 world, float* screenX, float* screenY) { return invoke<bool>(0x3374F13934AF2850ull, world, screenX, screenY); }
    inline int   GET_STATUS_OF_SAVE_HIGH_QUALITY_PHOTO() { return invoke<int>(0x8BF6DC7C2999C13Cull); }
    inline int   GET_STATUS_OF_SORTED_LIST_OPERATION() { return invoke<int>(0x8BF742F34D776B32ull); }
    inline int   GET_STATUS_OF_TAKE_HIGH_QUALITY_PHOTO() { return invoke<int>(0xC334E8DAB5C258B3ull); }
    inline int   GET_TIMECYCLE_MODIFIER_INDEX() { return invoke<int>(0x6C1D4C2C58FAC6BDull); }
    inline bool  GET_USINGNIGHTVISION() { return invoke<bool>(0x52ABE06D336CE110ull); }
    inline bool  GET_USINGSEETHROUGH() { return invoke<bool>(0x0B15CA92A2856813ull); }
    inline bool  IS_TRACKED_POINT_VALID(int p0) { return invoke<bool>(0xA998F96C4C70F6A3ull, p0); }
    inline bool  IS_TRACKED_POINT_VISIBLE(int point) { return invoke<bool>(0xEA604B72344FA945ull, point); }
    inline void  PLAY_BINK_MOVIE(int binkMovie) { invoke<void>(0xA5016779EEC949E3ull, binkMovie); }
    inline bool  QUEUE_OPERATION_TO_CREATE_SORTED_LIST_OF_PHOTOS() { return invoke<bool>(0x778CB5815BD120E1ull); }
    inline void  RELEASE_BINK_MOVIE(int binkMovie) { invoke<void>(0x1F33DC2C833FD48Bull, binkMovie); }
    inline void  REMOVE_DECAL(int decal) { invoke<void>(0xD14F4477B658DFAAull, decal); }
    inline void  REMOVE_DECALS_FROM_OBJECT(Object obj) { invoke<void>(0x1FFECEBF04768D45ull, obj); }
    inline void  REMOVE_DECALS_FROM_VEHICLE(Entity p0) { invoke<void>(0x28D1EA2EEAD34512ull, p0); }
    inline void  REMOVE_DECALS_IN_RANGE(Vector3 pos, float range) { invoke<void>(0xFD6FD4BF7921A605ull, pos, range); }
    inline void  REMOVE_PARTICLE_FX(int ptfxHandle, bool p1) { invoke<void>(0x863676D6BA6A670Aull, ptfxHandle, p1); }
    inline void  REMOVE_PARTICLE_FX_FROM_ENTITY(Entity p0) { invoke<void>(0x108DEA55A83574A6ull, p0); }
    inline void  REMOVE_PARTICLE_FX_IN_RANGE(Vector3 pos, float radius) { invoke<void>(0x359DC497784A6FA1ull, pos, radius); }
    inline void  REMOVE_VEG_MODIFIER_SPHERE(Any p0, Any p1) { invoke<void>(0xFC04985D630E7C93ull, p0, p1); }
    inline void  REMOVE_VEHICLE_CREW_EMBLEM(Any p0, Any p1, Any p2) { invoke<void>(0x80843699C4B400F2ull, p0, p1, p2); }
    inline void  RESET_PARTICLE_FX_OVERRIDE(Hash name) { invoke<void>(0x0818D210D8B4C254ull, name); }
    inline bool  SAVE_HIGH_QUALITY_PHOTO(int unused) { return invoke<bool>(0x8949756EA89C6027ull, unused); }
    inline void  SET_BINK_MOVIE_AUDIO_FRONTEND(int p0, bool p1) { invoke<void>(0xAC491CAF5FD9421Cull, p0, p1); }
    inline void  SET_BINK_MOVIE_TIME(int p0, float p1) { invoke<void>(0x68E60CFD8037E898ull, p0, p1); }
    inline void  SET_BINK_MOVIE_VOLUME(int p0, float p1) { invoke<void>(0x1EB7555E83290BD6ull, p0, p1); }
    inline void  SET_NIGHTVISION(bool p0) { invoke<void>(0x2F40D851A5AE175Eull, p0); }
    inline void  SET_PARTICLE_FX_BULLET_IMPACT_SCALE(float scale) { invoke<void>(0xF0738B2F5AC37282ull, scale); }
    inline void  SET_PARTICLE_FX_LOOPED_ALPHA(int ptfxHandle, float alpha) { invoke<void>(0xDCB08FAB77879189ull, ptfxHandle, alpha); }
    inline void  SET_PARTICLE_FX_LOOPED_COLOUR(int ptfxHandle, float r, float g, float b, bool p4) { invoke<void>(0x9E39EF33DC678603ull, ptfxHandle, r, g, b, p4); }
    inline void  SET_PARTICLE_FX_LOOPED_EMITTER_SIZE(Any p0, Any p1, Any p2, Any p3) { invoke<void>(0x0D96F281DFAF76C5ull, p0, p1, p2, p3); }
    inline void  SET_PARTICLE_FX_LOOPED_EVOLUTION(int ptfxHandle, Hash propertyName, float amount, bool noNetwork) { invoke<void>(0x4F05327FC98B0C76ull, ptfxHandle, propertyName, amount, noNetwork); }
    inline void  SET_PARTICLE_FX_LOOPED_FAR_CLIP_DIST(int ptfxHandle, float range) { invoke<void>(0x25F5285564FB2B8Eull, ptfxHandle, range); }
    inline void  SET_PARTICLE_FX_LOOPED_OFFSETS(int ptfxHandle, Vector3 pos, Vector3 rot) { invoke<void>(0x36B017C42C5B56A0ull, ptfxHandle, pos, rot); }
    inline void  SET_PARTICLE_FX_LOOPED_SCALE(int ptfxHandle, float scale) { invoke<void>(0x672F6C48E561E3F2ull, ptfxHandle, scale); }
    inline void  SET_PARTICLE_FX_NON_LOOPED_ALPHA(float alpha) { invoke<void>(0x58FD9315175CA6C7ull, alpha); }
    inline void  SET_PARTICLE_FX_NON_LOOPED_COLOUR(float r, float g, float b) { invoke<void>(0x9A885CA49F47A412ull, r, g, b); }
    inline void  SET_PARTICLE_FX_OVERRIDE(Hash oldAsset, Hash newAsset) { invoke<void>(0x6163816A418EE5E9ull, oldAsset, newAsset); }
    inline void  SET_SCRIPT_GFX_DRAW_ORDER(int drawOrder) { invoke<void>(0xE374C7EB303387C6ull, drawOrder); }
    inline void  SET_TIMECYCLE_MODIFIER_STRENGTH(float strength) { invoke<void>(0x3AB3C0C80248B363ull, strength); }
    inline void  SET_TRACKED_POINT_INFO(int point, Vector3 pos, float radius) { invoke<void>(0xBFB2B0D309025C2Bull, point, pos, radius); }
    inline void  SET_TRANSITION_OUT_OF_TIMECYCLE_MODIFIER(float strength) { invoke<void>(0xDF26AA2B44938F80ull, strength); }
    inline void  SET_TRANSITION_TIMECYCLE_MODIFIER(Hash modifierName, float transitionBlend) { invoke<void>(0x0B7E27F3006D85F6ull, modifierName, transitionBlend); }
    inline void  START_PETROL_TRAIL_DECALS(int p0, float p1) { invoke<void>(0xAFB0FFCEB90DB929ull, p0, p1); }
    inline void  STOP_BINK_MOVIE(int p0) { invoke<void>(0x2A7CF556B27DD496ull, p0); }
    inline void  STOP_PARTICLE_FX_LOOPED(int ptfxHandle, bool p1) { invoke<void>(0xF774ECC4DD68F0C5ull, ptfxHandle, p1); }
    inline void  USE_PARTICLE_FX_ASSET(Hash fxName) { invoke<void>(0x3DCB22ED5EF24F80ull, fxName); }
    inline void  WASH_DECALS_FROM_VEHICLE(Entity p0, float p1) { invoke<void>(0x4DBA312A4981EA48ull, p0, p1); }
    inline void  WASH_DECALS_IN_RANGE(Any p0, Any p1, Any p2, Any p3) { invoke<void>(0xA46CA2766B1A6B7Dull, p0, p1, p2, p3); }
}

namespace HUD
{
    inline bool   _ACQUIRE_MISSION_HUD() { return invoke<bool>(0x97EEEEFD6783B02Aull); }
    inline void   _ADD_DOCUMENT_HEADING(int p0) { invoke<void>(0xB34477990F300C57ull, p0); }
    inline void   _ADD_DOCUMENT_PARAGRAPH(int p0) { invoke<void>(0x21A883569B05C95Eull, p0); }
    inline void   _BUSYSPINNER_SET_TEXT(Hash text) { invoke<void>(0x33BAC61B8087328Aull, text); }
    inline void   _CLEAR_DOCUMENT_TEXT() { invoke<void>(0xBAD6704308D2C74Cull); }
    inline void   _CLEAR_MESSAGE_REQUEST(int p0, int p1) { invoke<void>(0x028F05B3DB4CB0FAull, p0, p1); }
    inline void   _CLOSE_LIST_MENU() { invoke<void>(0x147BAA06E0592E15ull); }
    inline Any    _CREATE_COPY_OF_LOCALIZED_TEXT(Any p0) { return invoke<Any>(0xEA1B663679B66ED1ull, p0); }
    inline Any    _CREATE_EMPTY_LOCALIZED_TEXT() { return invoke<Any>(0xF6A70862450D627Cull); }
    inline Any    _CREATE_LOCALIZED_TEXT(Any p0, Any p1, Any p2) { return invoke<Any>(0x2383CE86E9D52467ull, p0, p1, p2); }
    inline Any    _CREATE_LOCALIZED_TEXT_FROM_INT(Any value) { return invoke<Any>(0xD6D72999D007EBF0ull, value); }
    inline Any    _CREATE_LOCALIZED_TEXT_FROM_LABEL_WITH_ARG(Any flags, Any text_hash, Any p2) { return invoke<Any>(0x6A8A4B809BEC56D9ull, flags, text_hash, p2); }
    inline Any    _CREATE_LOCALIZED_TEXT_WITH_ARGS(Any p0, Any p1, Any p2, Any p3) { return invoke<Any>(0xC353F42F8DF7CA46ull, p0, p1, p2, p3); }
    inline void   _DISABLE_PENDING_ITEMS_THIS_FRAME() { invoke<void>(0xAEB8E37D5C576D96ull); }
    inline void   _DUPLICATE_MESSAGES_TO_HISTORY() { invoke<void>(0x105C32C8D8DF39C0ull); }
    inline Any    _GET_ALL_TUTORIAL_IDS() { return invoke<Any>(0x5448A7292CE1DA13ull); }
    inline void   _GET_COLOR_FROM_NAME(Hash colorNameHash, int* red, int* green, int* blue, int* alpha) { invoke<void>(0x05064E36467E22D2ull, colorNameHash, red, green, blue, alpha); }
    inline int    _GET_ENTITY_RENDER_TARGET_ID(Entity p0, int p1) { return invoke<int>(0x05DB53CE80F94EE6ull, p0, p1); }
    inline bool   _GET_IS_PROGRESS_FEED_ACTIVITY_ENABLED() { return invoke<bool>(0x4D0BFDB9EB2EF3F4ull); }
    inline bool   _GET_IS_PROGRESS_FEED_EXTENDED_DURATION() { return invoke<bool>(0xBFCFFA7EB291CB6Full); }
    inline bool   _GET_IS_PROGRESS_FEED_MISSION_ENABLED() { return invoke<bool>(0x4DD86ACDC0807F1Aull); }
    inline bool   _GET_IS_PROGRESS_FEED_PICKUPS_ENABLED() { return invoke<bool>(0xA190A50FF5C54423ull); }
    inline bool   _GET_IS_PROGRESS_FEED_SKILLS_ENABLED() { return invoke<bool>(0xD6634C05C27530A1ull); }
    inline bool   _GET_IS_PROGRESS_NOTIFICATIONS_ENABLED() { return invoke<bool>(0x142630B569C4048Eull); }
    inline bool   _GET_IS_UI_FEED_SETTING_ENABLED() { return invoke<bool>(0xADC73992A7F4D4D9ull); }
    inline bool   _GET_IS_UI_LIST_MENU_ITEM_ENABLED(int p0) { return invoke<bool>(0xD3F95347D3DD9734ull, p0); }
    inline int    _GET_MESSAGE_REQUEST_STATUS(int type, int requestId) { return invoke<int>(0x333B03B7D4BE2E66ull, type, requestId); }
    inline int    _GET_STORED_MESSAGE_COUNT(int p0) { return invoke<int>(0xF5680C120E9A5A0Aull, p0); }
    inline Any    _GET_STORED_MESSAGES(Any p0, Any p1, Any p2) { return invoke<Any>(0x6F0BCBDE39C5E783ull, p0, p1, p2); }
    inline void   _INSERT_LIST_MENU_ITEM(Any p0, Any p1, Any p2, Any p3, Any p4) { invoke<void>(0x3D12B03B73A11760ull, p0, p1, p2, p3, p4); }
    inline void   _INSERT_LIST_MENU_ITEM_WITH_SUBTEXT(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5) { invoke<void>(0xD508CB8181F36F94ull, p0, p1, p2, p3, p4, p5); }
    inline Any    _IS_LOCALIZED_TEXT_EMPTY(Any text) { return invoke<Any>(0x018EAFFAA2C501E5ull, text); }
    inline bool   _IS_UI_MESSAGE_QUEUE_EMPTY() { return invoke<bool>(0x3F6D1CC3BE72B720ull); }
    inline void   _NOTIFY_HUD_METER_CHANGED(int p0) { invoke<void>(0xAD4B41008393E020ull, p0); }
    inline void   _OPEN_LIST_MENU_AT_COORDS(Any p0, Any p1, Any p2, Any p3) { invoke<void>(0x99E3B31A96BBCDB7ull, p0, p1, p2, p3); }
    inline Any    _PLAY_HUD_MESSAGE_00(Any p0) { return invoke<Any>(0xC3D88B09FDB62E69ull, p0); }
    inline Any    _PLAY_HUD_MESSAGE_01(Any p0) { return invoke<Any>(0xE03ED5F3CF89BE78ull, p0); }
    inline Any    _PLAY_HUD_MESSAGE_02(Any p0) { return invoke<Any>(0x9E6D7DBA958A3325ull, p0); }
    inline Any    _PLAY_HUD_MESSAGE_03(Any p0) { return invoke<Any>(0x4D217EB6E757EA26ull, p0); }
    inline Any    _PLAY_HUD_MESSAGE_04(Any p0) { return invoke<Any>(0x808D0C83BECE7ACEull, p0); }
    inline Any    _PLAY_HUD_MESSAGE_06(Any p0) { return invoke<Any>(0x8087DCA1216118D5ull, p0); }
    inline Any    _PLAY_HUD_MESSAGE_07(Any p0) { return invoke<Any>(0x5E66DD02E54CC35Cull, p0); }
    inline Any    _PLAY_HUD_MESSAGE_08(Any p0) { return invoke<Any>(0x980649006A81A193ull, p0); }
    inline Any    _PLAY_HUD_MESSAGE_11(Any p0) { return invoke<Any>(0xBA7724030088670Dull, p0); }
    inline Any    _PLAY_HUD_MESSAGE_12(Any p0) { return invoke<Any>(0xDEC439A6D9502CABull, p0); }
    inline void   _RECORD_MESSAGE_HISTORY_ENTRY(Any p0, Any p1) { invoke<void>(0x14EE85DCABFB012Eull, p0, p1); }
    inline void   _REGISTER_DIALOG_CALLBACK(Any callback) { invoke<void>(0x2FF1727E1E30FCCFull, callback); }
    inline void   _REGISTER_UI_MESSAGE_CALLBACK(Any p0, Any p1) { invoke<void>(0x586E9365017189CFull, p0, p1); }
    inline void   _REMOVE_COP_BLIP_FROM_PED(Any p0, Any p1) { invoke<void>(0x908FD97ABB8ECB62ull, p0, p1); }
    inline void   _REMOVE_LIST_MENU_ITEM(int p0) { invoke<void>(0x88FE6F8BBBDA6E46ull, p0); }
    inline void   _SET_ARREST_ACTIVE(bool p0) { invoke<void>(0x803612909A30AB6Bull, p0); }
    inline void   _SET_ARREST_UI_ENABLED(bool p0) { invoke<void>(0x48AD9944E854D3CDull, p0); }
    inline void   _SET_ARREST_WARNING_ENABLED(bool p0) { invoke<void>(0xF3A4CABAD7CC3D19ull, p0); }
    inline void   _SET_BUNDLE_EFFECTS_PREVIEW(int p0) { invoke<void>(0x81713D36EB4F689Dull, p0); }
    inline void   _SET_BUYABLE_AWARD_EFFECTS_PREVIEW(int p0) { invoke<void>(0xD06D42772CD2D365ull, p0); }
    inline void   _SET_COMPASS_OBJECTIVE_AREA(Any p0, Any p1, Any p2) { invoke<void>(0x100DBD1AE690A29Eull, p0, p1, p2); }
    inline void   _SET_CUSTOM_MESSAGE_LABEL(int p0) { invoke<void>(0x9477CE7F7543E254ull, p0); }
    inline void   _SET_CUSTOM_UI_MESSAGE_HASH(int p0) { invoke<void>(0x4CEC6D72819958AAull, p0); }
    inline void   _SET_EFFECTS_PREVIEW_FOR_ITEMS(Any p0) { invoke<void>(0x85DB40816CF87C8Eull, p0); }
    inline void   _SET_ENTITY_LIST_MENU_HIGHLIGHT(int p0) { invoke<void>(0x2C6E0E183E98C78Full, p0); }
    inline void   _SET_ITEM_EFFECTS_PREVIEW(int p0) { invoke<void>(0x63FDF019F2DF4564ull, p0); }
    inline void   _SET_MISSION_HUD_ITEM_CAPTION_VISIBLE(bool p0) { invoke<void>(0xE0C9334B1869D755ull, p0); }
    inline void   _SET_MISSION_HUD_ITEM_CONTENT_VISIBLE(bool p0) { invoke<void>(0x07ADF76021B07857ull, p0); }
    inline void   _SET_MISSION_HUD_ITEM_COUNTER_VISIBLE(bool p0) { invoke<void>(0xA3F41E9C9B19696Dull, p0); }
    inline void   _SET_MISSION_HUD_ITEM_METER_PROGRESS(float progress) { invoke<void>(0x2393355D4F340732ull, progress); }
    inline void   _SET_MISSION_HUD_ITEM_PULSE(bool p0) { invoke<void>(0x0A0B3C3BB7F62F27ull, p0); }
    inline void   _SET_MISSION_HUD_ITEM_STATE(int state) { invoke<void>(0xAB3E6B51C60B5BE5ull, state); }
    inline void   _SET_MISSION_HUD_ITEM_STATUS_TEXT_INDEX(int p0) { invoke<void>(0xF9C7B0603C5413B9ull, p0); }
    inline void   _SET_MISSION_HUD_ITEM_STRIKE_THROUGH(bool p0) { invoke<void>(0xFFA7F63EF8C094CDull, p0); }
    inline void   _SET_MISSION_HUD_ITEM_STYLE_ALERT(bool toggle) { invoke<void>(0xB819FB65FCC30E80ull, toggle); }
    inline void   _SET_MISSION_HUD_ITEM_SUBTITLE_STRING(Any text) { invoke<void>(0x85F3D981AA4FEC6Eull, text); }
    inline void   _SET_MISSION_HUD_ITEM_SUBTITLE_VISIBLE(bool p0) { invoke<void>(0x4A35BECC7F043BECull, p0); }
    inline void   _SET_MISSION_HUD_ITEM_TEXT_STRING(Any p0) { invoke<void>(0x42E150EA5A2EFDD7ull, p0); }
    inline void   _SET_MISSION_HUD_ITEM_TITLE_LABEL_HASH(int labelHash) { invoke<void>(0xF485F847455766CCull, labelHash); }
    inline void   _SET_MISSION_HUD_ITEM_TYPE(int type) { invoke<void>(0x496DE455D1CA1F5Aull, type); }
    inline void   _SET_MISSION_HUD_ITEM_VARIANT(int variant) { invoke<void>(0x47BEEDF1889C9B01ull, variant); }
    inline void   _SET_MISSION_HUD_ITEM_VISIBLE(bool toggle) { invoke<void>(0xE7D98FE45D1F8AA9ull, toggle); }
    inline void   _SET_MISSION_HUD_LIST_VISIBLE(bool toggle) { invoke<void>(0x17C0A88F751A05B8ull, toggle); }
    inline void   _SET_MISSION_HUD_MESSAGE_TITLE(int p0) { invoke<void>(0x5759F88045FD963Bull, p0); }
    inline void   _SET_MISSION_HUD_NOTIFICATION_VISIBLE(bool toggle) { invoke<void>(0x63DCA37ACEEB4F2Eull, toggle); }
    inline void   _SET_MISSION_HUD_OBJECTIVE_VISIBLE(bool p0) { invoke<void>(0xCFD6BFD1A35A78BBull, p0); }
    inline Any    _SET_MISSION_HUD_OFFSET_FOR_BLIP(Any p0, Any p1, Any p2) { return invoke<Any>(0x5E846A0948D8F87Eull, p0, p1, p2); }
    inline void   _SET_MISSION_HUD_PAGE_INDEX(int p0) { invoke<void>(0x5D7C108BC74F3DF9ull, p0); }
    inline void   _SET_MISSION_HUD_PHASE(int p0) { invoke<void>(0xA13EF22DF0391F39ull, p0); }
    inline void   _SET_MISSION_HUD_PRIMARY_COUNTDOWN_VISIBLE(bool p0) { invoke<void>(0xAFF208DDC8B4C431ull, p0); }
    inline void   _SET_MISSION_HUD_PRIMARY_DISTANCE_VISIBLE(bool p0) { invoke<void>(0x857775369522F3A0ull, p0); }
    inline void   _SET_MISSION_HUD_PRIMARY_LIST_A_VISIBLE(bool p0) { invoke<void>(0xA863083947C9A379ull, p0); }
    inline void   _SET_MISSION_HUD_PRIMARY_LIST_B_VISIBLE(bool p0) { invoke<void>(0x3762FC4AB11922A4ull, p0); }
    inline void   _SET_MISSION_HUD_PROGRESS_VISIBLE(bool p0) { invoke<void>(0x5CDF5DE5F3CFF660ull, p0); }
    inline void   _SET_MISSION_HUD_REMAINING_COUNT(int p0) { invoke<void>(0xAC9301077972357Bull, p0); }
    inline void   _SET_MISSION_HUD_SHOW_TIMER(bool p0) { invoke<void>(0x0FEB1DD85C7F7C88ull, p0); }
    inline void   _SET_MISSION_HUD_TIMER_DURATION(int p0) { invoke<void>(0xA99153DE76E59E09ull, p0); }
    inline void   _SET_MISSION_HUD_TRACKER_ENABLED(bool toggle) { invoke<void>(0x9C03F8DA7678F4D7ull, toggle); }
    inline void   _SET_MISSION_HUD_TRACKER_METER_VISIBLE(bool p0) { invoke<void>(0x59C0A44CFA888289ull, p0); }
    inline void   _SET_MISSION_HUD_TRACKER_NUMBER(int p0) { invoke<void>(0x878D83ABCF43CA9Full, p0); }
    inline void   _SET_MISSION_HUD_TRACKER_PICTURE_HASH(int p0) { invoke<void>(0xBE8B351153531D78ull, p0); }
    inline void   _SET_MISSION_HUD_TRACKER_PROMPT_VISIBLE(bool p0) { invoke<void>(0xFACDF60F3AFA851Bull, p0); }
    inline void   _SET_MISSION_HUD_TRACKER_RANGE(int p0) { invoke<void>(0x3588A5F8928F688Cull, p0); }
    inline void   _SET_MISSION_HUD_TRACKER_SIGNAL_LEVEL(int p0) { invoke<void>(0x2BD60A8B614B9930ull, p0); }
    inline void   _SET_MISSION_HUD_TRACKER_SUPPRESSED(bool p0) { invoke<void>(0xE315A1D13DBC3C79ull, p0); }
    inline void   _SET_NEW_WAYPOINT_AT_COORD(float p0, float p1, float p2, int p3) { invoke<void>(0x43D5F41AED047FF0ull, p0, p1, p2, p3); }
    inline void   _SET_PAUSEMAP_MESSAGE(Any p0) { invoke<void>(0x839E2CE34F6E837Dull, p0); }
    inline void   _SET_SCRIPT_UI_STATE_HASH(int p0) { invoke<void>(0xA620727E5E485B16ull, p0); }
    inline void   _SET_UI_STATE(int p0) { invoke<void>(0xBCE56FD471D1867Cull, p0); }
    inline void   _SET_UI_STATE_COLOUR(int p0) { invoke<void>(0x971B9E922E84EFBDull, p0); }
    inline void   _SET_WORLD_OBJECTIVE_MARKER(Any p0, Any p1, Any p2, Any p3, Any p4) { invoke<void>(0x77105413AE30A73Full, p0, p1, p2, p3, p4); }
    inline Any    _SHOW_DIALOG_WITH_OPTIONS(Any p0, Any p1, Any p2, Any p3) { return invoke<Any>(0x8D57FCA15522B1C4ull, p0, p1, p2, p3); }
    inline void   _SHOW_DIRECTIONAL_INDICATOR(int p0, int p1, int p2) { invoke<void>(0xE20766938C210BCFull, p0, p1, p2); }
    inline void   _SIGNAL_STAMINA_HUD_METER() { invoke<void>(0xB8FF9C2BD602D457ull); }
    inline void   _STOP_ALL_HUD_MESSAGES_OF_TYPE(int p0) { invoke<void>(0xD462AAF772414BFBull, p0); }
    inline void   _STOP_EFFECTS_PREVIEW() { invoke<void>(0x3A3FE635D3778266ull); }
    inline void   _SUPPRESS_HUD_METER_EFFECTS(bool p0) { invoke<void>(0xC153EA3E71DE8BD8ull, p0); }
    inline Any    _TEXT_BLOCK_REQUEST_ASYNC(Any p0, Any p1, Any p2) { return invoke<Any>(0x42687BA33EC86A16ull, p0, p1, p2); }
    inline bool   _TUTORIAL_GET_DATA(int p0, Any* p1) { return invoke<bool>(0x8459F1A210ACB326ull, p0, p1); }
    inline void   _UI_ASSET_RELEASE(int p0) { invoke<void>(0xD4B70328274D099Eull, p0); }
    inline Any    _UI_CREATE_ITEM_SOURCE() { return invoke<Any>(0xB89BC0616F45DACCull); }
    inline bool   _UI_CREDITS_FINISH(int p0) { return invoke<bool>(0xD89EAB9077B010ABull, p0); }
    inline bool   _UI_CREDITS_PLAY(int creditsHash) { return invoke<bool>(0xC05AC6E32BFBAC7Full, creditsHash); }
    inline bool   _UI_CREDITS_RELEASE(Hash p0) { return invoke<bool>(0x65093F2D88251388ull, p0); }
    inline bool   _UI_CREDITS_START(int p0, bool p1) { return invoke<bool>(0xCC7D7FF6B1E2AA87ull, p0, p1); }
    inline bool   _UI_CREDITS_STOP(Hash creditsHash) { return invoke<bool>(0xD37D3779046E96A2ull, creditsHash); }
    inline void   _UI_DESTROY_MISSION_HUD() { invoke<void>(0x450048896ACC781Dull); }
    inline bool   _UI_IS_ASSET_READY(int p0) { return invoke<bool>(0x908357481A817D45ull, p0); }
    inline bool   _UI_IS_MISSION_HUD_ITEM_VISIBLE() { return invoke<bool>(0x2500C6A2BC6DF401ull); }
    inline bool   _UI_IS_MISSION_HUD_TRACKER_PROMPT_VISIBLE() { return invoke<bool>(0x606094A750936A9Aull); }
    inline bool   _UI_IS_TRACKED_LOCATION_READY(int p0) { return invoke<bool>(0xBC8E9CF06B508AA4ull, p0); }
    inline void   _UI_PROMPT_ALLOW_PROMPT_TYPE(int type, bool allow) { invoke<void>(0x81B7D300CAD6E34Dull, type, allow); }
    inline void   _UI_PROMPT_CLEAR_HORIZONTAL_ORIENTATION(int id) { invoke<void>(0xBEBD6CD59F6ACA73ull, id); }
    inline void   _UI_PROMPT_CONTEXT_SET_POINT(Prompt prompt, Vector3 pos) { invoke<void>(0xD3C7B04C517B3A11ull, prompt, pos); }
    inline void   _UI_PROMPT_CONTEXT_SET_RADIUS(Prompt prompt, float radius) { invoke<void>(0x48835B97F38E7FFEull, prompt, radius); }
    inline void   _UI_PROMPT_CONTEXT_SET_SCRIPT_VOLUME(int p0, int p1) { invoke<void>(0x6E28700287481862ull, p0, p1); }
    inline void   _UI_PROMPT_CONTEXT_SET_VOLUME(Any p0, Any p1, Any p2) { invoke<void>(0x998BDC41B2EF8BF9ull, p0, p1, p2); }
    inline void   _UI_PROMPT_DELETE(Prompt prompt) { invoke<void>(0xB2EC30A6FF121772ull, prompt); }
    inline Any    _UI_PROMPT_GET_ACTIVE_PROMPT_TEXT() { return invoke<Any>(0x3F87DCBC45A6BB22ull); }
    inline bool   _UI_PROMPT_HAS_HOLD_MODE_COMPLETED(Prompt prompt) { return invoke<bool>(0xBF10F9E81F09A0F9ull, prompt); }
    inline bool   _UI_PROMPT_IS_ENABLED(Prompt prompt) { return invoke<bool>(0x4A7480D7F2FF1220ull, prompt); }
    inline bool   _UI_PROMPT_IS_JUST_PRESSED(Prompt prompt) { return invoke<bool>(0xE2C0533AD878339Eull, prompt); }
    inline bool   _UI_PROMPT_IS_PRESSED(Prompt prompt) { return invoke<bool>(0xFF799680DE19F1DCull, prompt); }
    inline bool   _UI_PROMPT_IS_VALID(Prompt prompt) { return invoke<bool>(0x22EA7656CB8B9604ull, prompt); }
    inline Prompt _UI_PROMPT_REGISTER_BEGIN() { return invoke<Prompt>(0xA5AE6BE6FB06821Bull); }
    inline void   _UI_PROMPT_REGISTER_END(Prompt prompt) { invoke<void>(0x5DD527460855D969ull, prompt); }
    inline void   _UI_PROMPT_SET_ALLOWED_ACTION(Prompt prompt, Hash action) { invoke<void>(0x7C34F150A9A3E31Eull, prompt, action); }
    inline void   _UI_PROMPT_SET_ATTRIBUTE(Prompt prompt, int attribute, bool enabled) { invoke<void>(0x1D1E7FC0A9F1892Aull, prompt, attribute, enabled); }
    inline int    _UI_PROMPT_SET_CONTROL_ACTION(Prompt prompt, Hash action) { return invoke<int>(0x6B5F7DA74ACAD48Bull, prompt, action); }
    inline void   _UI_PROMPT_SET_ENABLED(Prompt prompt, bool toggle) { invoke<void>(0xC59CF2DE75F04B2Full, prompt, toggle); }
    inline void   _UI_PROMPT_SET_HOLD_AUTO_FILL_MODE(Prompt prompt, int autoFillTimeMs, int holdTimeMs) { invoke<void>(0xC83EBA29C316CD18ull, prompt, autoFillTimeMs, holdTimeMs); }
    inline void   _UI_PROMPT_SET_HOLD_INDEFINITELY_MODE(Prompt prompt) { invoke<void>(0x14D07D2E15A330B1ull, prompt); }
    inline void   _UI_PROMPT_SET_MASH_AUTO_FILL_MODE(Prompt prompt, int autoFillTimeMs, int mashes) { invoke<void>(0x833997FE93C6A782ull, prompt, autoFillTimeMs, mashes); }
    inline void   _UI_PROMPT_SET_MASH_INDEFINITELY_MODE(Prompt prompt) { invoke<void>(0xED8D8D8B8499176Cull, prompt); }
    inline void   _UI_PROMPT_SET_MASH_MANUAL_MODE(Prompt prompt, float p1, float p2, float p3, float p4) { invoke<void>(0x742C3E39CD208D62ull, prompt, p1, p2, p3, p4); }
    inline void   _UI_PROMPT_SET_MASH_MANUAL_MODE_DECAY_SPEED(Prompt prompt, float speed) { invoke<void>(0x80464BCE82C6C3DBull, prompt, speed); }
    inline void   _UI_PROMPT_SET_MASH_MANUAL_MODE_INCREASE_PER_PRESS(Prompt prompt, float rate) { invoke<void>(0x9FC957AA5F2E2863ull, prompt, rate); }
    inline void   _UI_PROMPT_SET_MASH_MANUAL_MODE_PRESSED_GROWTH_SPEED(Prompt prompt, float speed) { invoke<void>(0x67A7D3D6A9244D90ull, prompt, speed); }
    inline void   _UI_PROMPT_SET_MASH_MODE(Prompt prompt, int mashes) { invoke<void>(0xF8E3808E209BDC40ull, prompt, mashes); }
    inline void   _UI_PROMPT_SET_MASH_WITH_RESISTANCE_MODE(Prompt prompt, int mashes, float p2, float p3) { invoke<void>(0xA105860A32E4200Eull, prompt, mashes, p2, p3); }
    inline void   _UI_PROMPT_SET_PRESSED_TIMED_MODE(Prompt prompt, int depletionTimeMs) { invoke<void>(0xAE2ABD89EB8C2C50ull, prompt, depletionTimeMs); }
    inline void   _UI_PROMPT_SET_PRIORITY(Prompt prompt, int priority) { invoke<void>(0x2F2E9D7635DB0AD7ull, prompt, priority); }
    inline int    _UI_PROMPT_SET_REGISTER_HORIZONTAL_ORIENTATION() { return invoke<int>(0x14DD376A26BA6EA8ull); }
    inline void   _UI_PROMPT_SET_ROTATE_MODE(Prompt prompt, float p1, int counterclockwise) { invoke<void>(0x04C2DA7E85418F6Aull, prompt, p1, counterclockwise); }
    inline void   _UI_PROMPT_SET_STANDARD_MODE(Prompt prompt, int releaseMode) { invoke<void>(0x66888BE43399A986ull, prompt, releaseMode); }
    inline void   _UI_PROMPT_SET_TRANSPORT_MODE(Prompt prompt, int mode) { invoke<void>(0x38C599AA7891B5CAull, prompt, mode); }
    inline void   _UI_PROMPT_SET_TYPE(Prompt prompt, int type) { invoke<void>(0x6406DC4E0B5A3BAFull, prompt, type); }
    inline void   _UI_PROMPT_SET_URGENT_PULSING_ENABLED(Prompt prompt, bool toggle) { invoke<void>(0xF70580D33A0BD711ull, prompt, toggle); }
    inline void   _UI_PROMPT_SET_VISIBLE(Prompt prompt, bool toggle) { invoke<void>(0x021F8A118EDEA533ull, prompt, toggle); }
    inline Any    _UICONTROLLER_GET_MINIGAME_INSTANCE() { return invoke<Any>(0x38BD81969E74099Cull); }
    inline void   _UNHOOK_UI_MESSAGE_CALLBACK(int p0) { invoke<void>(0x73B63EE760593425ull, p0); }
    inline void   _UPDATE_LIST_MENU_ITEM_LABEL(Any text, Any index) { invoke<void>(0x42233A4468AF2D55ull, text, index); }
    inline void   _UPDATE_LIST_MENU_ITEM_STATE(bool toggle, int index) { invoke<void>(0x9D63480FCE794239ull, toggle, index); }
    inline void   _UPDATE_LIST_MENU_ITEM_TEXT(Any text, Any index) { invoke<void>(0x0F8F552D681885A3ull, text, index); }
    inline bool   BUSYSPINNER_IS_ON() { return invoke<bool>(0x209EC5DE7DC4084Eull); }
    inline void   BUSYSPINNER_OFF() { invoke<void>(0xF157B2F9A70BBE46ull); }
    inline void   CLEAR_FLOATING_HELP(int p0, int p1) { invoke<void>(0xB43236C66B9511CBull, p0, p1); }
    inline bool   DOES_TEXT_BLOCK_EXIST(Hash p0) { return invoke<bool>(0xCF71285B5BAF0D63ull, p0); }
    inline bool   DOES_TEXT_LABEL_EXIST(int p0) { return invoke<bool>(0x8BA6C1B45C849525ull, p0); }
    inline int    GET_DEFAULT_SCRIPT_RENDERTARGET_RENDER_ID() { return invoke<int>(0x92C93F43E72CA7D7ull); }
    inline int    GET_HUD_SCREEN_POSITION_FROM_WORLD_POSITION(Vector3 world, float* screenX, float* screenY) { return invoke<int>(0x710EF4BD4C637E9Dull, world, screenX, screenY); }
    inline int    HAS_ADDITIONAL_TEXT_LOADED(int threadId) { return invoke<int>(0x6B56EBD5447CE98Cull, threadId); }
    inline void   SET_BLIP_SCALE(Blip blip, float scale) { invoke<void>(0x84D05DA82C78BBE9ull, blip, scale); }
    inline bool   SET_BLIP_SCALE_2D(int blip, float scaleX, float scaleY) { return invoke<bool>(0xD46FFD61197283D9ull, blip, scaleX, scaleY); }
    inline void   SET_RADAR_ZOOM(Hash p0) { invoke<void>(0x43ACC5F135472E82ull, p0); }
    inline void   SET_RADAR_ZOOM_TO_DISTANCE(float p0) { invoke<void>(0xF55FE44ED5868091ull, p0); }
    inline void   SET_TEXT_RENDER_ID(int renderId) { invoke<void>(0xD72A98A81AAF321Eull, renderId); }
    inline void   TEXT_BLOCK_DELETE(Hash p0) { invoke<void>(0xB256518B77DAB261ull, p0); }
    inline bool   TEXT_BLOCK_IS_LOADED(Hash textBlock) { return invoke<bool>(0xDBAB40D05DCF1C47ull, textBlock); }
    inline bool   TEXT_BLOCK_IS_STREAMED(Hash p0) { return invoke<bool>(0x7DA0B9A687078D28ull, p0); }
    inline bool   TEXT_BLOCK_REQUEST(Hash p0) { return invoke<bool>(0x0AEFBBF666EBA88Cull, p0); }
    inline void   TRIGGER_SONAR_BLIP(Hash typeHash, Vector3 pos, Any p2) { invoke<void>(0xC3203F118D22BCD0ull, typeHash, pos, p2); }
    inline void   UI_PROMPT_SET_HOLD_MODE(int p0, int p1) { invoke<void>(0x8790E747CED66069ull, p0, p1); }
    inline void   UI_PROMPT_SET_MANUAL_RESOLVED(int p0, bool p1) { invoke<void>(0xE5F7625EAC31B93Full, p0, p1); }
    inline void   UI_PROMPT_SET_STANDARDIZED_HOLD_MODE(int p0, int p1) { invoke<void>(0x97EAFF1094810C75ull, p0, p1); }
    inline void   UI_PROMPT_SET_TAG(Any p0, Any p1) { invoke<void>(0xD1E3705136AD7FE8ull, p0, p1); }
    inline void   UI_PROMPT_SET_TEXT(int p0, int p1) { invoke<void>(0x62CFE87AB90C8339ull, p0, p1); }
}

namespace IK
{
    inline bool _INVERSE_KINEMATICS_IS_ACTIVE(Entity p0, int p1) { return invoke<bool>(0xAF2338BA9F67EC6Eull, p0, p1); }
    inline void _INVERSE_KINEMATICS_POINT_AT(Ped p0, Any* p1) { invoke<void>(0x13AFBB72F46085FEull, p0, p1); }
    inline void _INVERSE_KINEMATICS_REQUEST_LOOK_AT(Ped ped, Any* args) { invoke<void>(0xCBD44B3A990614BBull, ped, args); }
    inline void _INVERSE_KINEMATICS_SET_DISABLED_FOR_PED(Ped ped, int p1, bool p2) { invoke<void>(0x0449C28DF1540E7Dull, ped, p1, p2); }
}

namespace INTERIOR
{
    inline void     _CLEAR_FORCED_INTERIOR(Any p0, Any p1) { invoke<void>(0x8CD770D90B402AE8ull, p0, p1); }
    inline void     _DISABLE_INTERIOR_ENTITY_SET(int interior, Hash entitySetName) { invoke<void>(0x26FA619ECE2C18F9ull, interior, entitySetName); }
    inline Any      _GET_ENTITIES_OF_INTERIOR_ENTITY_SET(Any interior, Any entitySetHash) { return invoke<Any>(0xE981890A1D04A3A6ull, interior, entitySetHash); }
    inline Any      _GET_INTERIOR_BY_NAME_HASH(Any p0) { return invoke<Any>(0xABBC7BD3B2060572ull, p0); }
    inline bool     _IS_INTERIOR_ENTITY_SET_DISABLED(int interior, int entitySetName) { return invoke<bool>(0xAB6E5C88EE520CACull, interior, entitySetName); }
    inline bool     _IS_INTERIOR_ENTITY_SET_VALID(Interior interior, Hash entitySetName) { return invoke<bool>(0x8EF037D92A900E8Full, interior, entitySetName); }
    inline void     ACTIVATE_INTERIOR_ENTITY_SET(Interior interior, Hash entitySetName, int p2, bool p3) { invoke<void>(0xEE3128C6E8B2F554ull, interior, entitySetName, p2, p3); }
    inline void     CLEAR_ROOM_FOR_ENTITY(Entity entity) { invoke<void>(0x4035EC575E89D2A4ull, entity); }
    inline void     DEACTIVATE_INTERIOR_ENTITY_SET(Interior interior, Hash entitySetName, bool p2) { invoke<void>(0xF85AE000CC47E5D3ull, interior, entitySetName, p2); }
    inline void     FORCE_ROOM_FOR_ENTITY(Entity entity, Interior interior, Hash roomHashKey) { invoke<void>(0xB36896BA43D65676ull, entity, interior, roomHashKey); }
    inline Interior GET_INTERIOR_AT_COORDS(Vector3 pos) { return invoke<Interior>(0xA3B96F8F322C9361ull, pos); }
    inline Interior GET_INTERIOR_AT_COORDS_WITH_TYPE(Vector3 pos, Hash interiorType) { return invoke<Interior>(0x5CC4EC3F5529E8F5ull, pos, interiorType); }
    inline Interior GET_INTERIOR_FROM_COLLISION(Vector3 pos) { return invoke<Interior>(0xDE705969AFAB2E5Aull, pos); }
    inline Interior GET_INTERIOR_FROM_ENTITY(Entity entity) { return invoke<Interior>(0xA89B909E4BE89767ull, entity); }
    inline Interior GET_INTERIOR_FROM_PRIMARY_VIEW() { return invoke<Interior>(0x0EDA39AA4375D7E0ull); }
    inline void     GET_INTERIOR_LOCATION_AND_NAMEHASH(Interior interior, Vector3* position, Hash* nameHash) { invoke<void>(0xC3D4FD797BAE1782ull, interior, position, nameHash); }
    inline Hash     GET_KEY_FOR_ENTITY_IN_ROOM(Entity entity) { return invoke<Hash>(0x61E0B9FCD8284908ull, entity); }
    inline int      GET_ROOM_KEY_FOR_GAME_VIEWPORT() { return invoke<int>(0xF2EDD71C5A9AE9B1ull); }
    inline Hash     GET_ROOM_KEY_FROM_ENTITY(Entity entity) { return invoke<Hash>(0x14AD5039F891B91Full, entity); }
    inline bool     IS_COLLISION_MARKED_OUTSIDE(Vector3 pos) { return invoke<bool>(0xAE81DA4D0D6EC694ull, pos); }
    inline bool     IS_INTERIOR_ENTITY_SET_ACTIVE(Interior interior, Hash entitySetName) { return invoke<bool>(0xEDA0A7BDCD7EF35Dull, interior, entitySetName); }
    inline bool     IS_INTERIOR_READY(Interior interior) { return invoke<bool>(0x2BA240376BEA9F2Dull, interior); }
    inline bool     IS_VALID_INTERIOR(Interior interior) { return invoke<bool>(0xA6086093FE83E4CEull, interior); }
    inline void     PIN_INTERIOR_IN_MEMORY(Interior interior) { invoke<void>(0x4097FE9742C2CC15ull, interior); }
    inline void     RETAIN_ENTITY_IN_INTERIOR(Entity entity, Interior interior) { invoke<void>(0xA0E940A3A429E98Cull, entity, interior); }
    inline void     SET_INTERIOR_ACTIVE(int p0, Hash p1) { invoke<void>(0x7A3440DE25F038B4ull, p0, p1); }
    inline void     UNPIN_INTERIOR(Interior interior) { invoke<void>(0x7EB09FAAF802E5F4ull, interior); }
}

namespace INVENTORY
{
    inline Any   _ADD_INVENTORY_ITEM_TO_PED(Any p0, Any p1, Any p2, Any p3, Any p4) { return invoke<Any>(0xCB938A84ADA7AA53ull, p0, p1, p2, p3, p4); }
    inline Any   _APPLY_INVENTORY_ITEM_TO_PED(Any p0, Any p1, Any p2, Any p3, Any p4) { return invoke<Any>(0x33E80177B03DA5B6ull, p0, p1, p2, p3, p4); }
    inline void  _APPLY_INVENTORY_UPDATES() { invoke<void>(0x1CBAF3CD83359F0Eull); }
    inline bool  _CHECK_MISSION_INVENTORY_ACTIVE(bool p0) { return invoke<bool>(0xF67692D39CA33C5Aull, p0); }
    inline bool  _GET_ALL_INVENTORY_ITEMS_FOR_SLOT(int inventory, int item_type, int slot, int role, Any* items) { return invoke<bool>(0x700BF7CCD29D042Bull, inventory, item_type, slot, role, items); }
    inline Hash  _GET_DEFAULT_ITEM_SLOT_INFO(Hash item, Hash p1, int p2) { return invoke<Hash>(0xA827E8BD9BAD4E2Cull, item, p1, p2); }
    inline Any   _GET_ITEM_ROLE_MAX_LEVEL_COUNT(Any p0, Any p1, Any p2) { return invoke<Any>(0xF130826A5222E183ull, p0, p1, p2); }
    inline int   _GET_ITEM_SLOT_MAX_COUNT(Hash provision, Hash slotId, int p2) { return invoke<int>(0x1D895AB517F1AF41ull, provision, slotId, p2); }
    inline bool  _GET_MODIFIER_KEYS_OF_WEAPON(int p0, Any* p1, Any* p2) { return invoke<bool>(0x63D7BB8E3FF9C42Eull, p0, p1, p2); }
    inline bool  _GET_ROLE_ITEMS_IN_INVENTORY(int inventory, int slot, int role, int count, Any* items) { return invoke<bool>(0xB5861D31A27F7772ull, inventory, slot, role, count, items); }
    inline bool  _HAS_PLAYER_GOT_MISSION_INVENTORY() { return invoke<bool>(0xFDF92E7C584EED5Aull); }
    inline void  _INVALIDATE_ITEM_PROMPT_INFO_REQUESTS() { invoke<void>(0xE349AAF564B186C4ull); }
    inline Any   _INVENTORY_ADD_ITEM_BY_GUID(Any inventory, Any guid) { return invoke<Any>(0x89A26B655BE4EE2Cull, inventory, guid); }
    inline int   _INVENTORY_APPLY_ITEM_COLLECTION(int collectionIndex) { return invoke<int>(0x0F6ED769F4BE5742ull, collectionIndex); }
    inline bool  _INVENTORY_CAN_OBJECT_HAVE_INVENTORY(Entity p0) { return invoke<bool>(0x35495A6A573B5D01ull, p0); }
    inline bool  _INVENTORY_CAN_VEHICLE_HAVE_INVENTORY(Entity p0) { return invoke<bool>(0x3BA6786D32DAC86Eull, p0); }
    inline int   _INVENTORY_CHANGE_LISTENER_CREATE(int p0, Entity p1, Entity p2, Entity p3) { return invoke<int>(0xF1FDDA92A0A0FE0Dull, p0, p1, p2, p3); }
    inline bool  _INVENTORY_CHECK_HAS_AWARD(int inventoryId, Hash award) { return invoke<bool>(0x97EF00AE2929FDB1ull, inventoryId, award); }
    inline Any   _INVENTORY_COMMIT_BUY_AWARD(Any p0, Any p1) { return invoke<Any>(0x805257DB900F3DE4ull, p0, p1); }
    inline Any   _INVENTORY_COMMIT_ITEM_CHANGE(Any inventoryId, Any request) { return invoke<Any>(0xFE42D314AE5BFD32ull, inventoryId, request); }
    inline Any   _INVENTORY_COMMIT_ITEM_REQUEST(Any inventoryId, Any request) { return invoke<Any>(0xC9EDCC5CD8AED9FDull, inventoryId, request); }
    inline Any   _INVENTORY_COMMIT_ITEMS(Any p0, Any p1) { return invoke<Any>(0x33A0BCDC3D828DE9ull, p0, p1); }
    inline Any   _INVENTORY_CREATE_ITEM_COLLECTION_BY_REQUEST(Any inventory, Any request) { return invoke<Any>(0x01E80CB455F4D57Aull, inventory, request); }
    inline int   _INVENTORY_CREATE_ITEM_COLLECTION_BY_SLOT(int p0, int p1, int p2) { return invoke<int>(0x63DA4F4BDF9233AAull, p0, p1, p2); }
    inline int   _INVENTORY_CREATE_ITEM_COLLECTION_WITH_FILTER(int inventoryId, Any* filter, int* numInCollection) { return invoke<int>(0xC1A5C0029BF076F3ull, inventoryId, filter, numInCollection); }
    inline bool  _INVENTORY_DESTROY_ITEM_COLLECTION(int collectionIndex) { return invoke<bool>(0x9BD7612F1564857Bull, collectionIndex); }
    inline int   _INVENTORY_EQUIP_ITEM_WITH_GUID(int inventoryId, Any* guid, bool bEquipped, Hash p3) { return invoke<int>(0x7AD89F2F8CBCEE1Dull, inventoryId, guid, bEquipped, p3); }
    inline bool  _INVENTORY_FIND_GUID_AT_SLOT(int inventoryId, int slot, Any* outGuid) { return invoke<bool>(0x1CBF7518D855D957ull, inventoryId, slot, outGuid); }
    inline Any   _INVENTORY_FIND_GUID_FROM_ITEMID(Any p0, Any p1) { return invoke<Any>(0xAAD84E6D43647EEBull, p0, p1); }
    inline Any   _INVENTORY_GET_ALL_ITEM_DATA_WITH_ITEMID(Any inventoryId, Any itemId) { return invoke<Any>(0x8494376A48A2BF5Cull, inventoryId, itemId); }
    inline bool  _INVENTORY_GET_ALL_KIT_INFO(int inventoryId, int itemId, Any* outInfo) { return invoke<bool>(0xB16211843394CBCFull, inventoryId, itemId, outInfo); }
    inline int   _INVENTORY_GET_ASYNC_COLLECTION_STATE(int collectionIndex) { return invoke<int>(0x3F096D50335764C0ull, collectionIndex); }
    inline int   _INVENTORY_GET_CHARACTER_INVENTORY_ID(int p0) { return invoke<int>(0x1D700EA3D8997483ull, p0); }
    inline void  _INVENTORY_GET_CHARACTER_ROOT_GUID(Any inventoryId, Any outGuid) { invoke<void>(0x3A4F8A203A40DC55ull, inventoryId, outGuid); }
    inline int   _INVENTORY_GET_COLLECTION_INVENTORY_ID(int p0) { return invoke<int>(0x8F1FD60C134D4A0Cull, p0); }
    inline Any   _INVENTORY_GET_FULL_INVENTORY_ITEM_DATA(Any p0, Any p1) { return invoke<Any>(0x4FC0409EFDA5E4E0ull, p0, p1); }
    inline int   _INVENTORY_GET_INVENTORY_ID_FROM_OBJECT(Entity p0) { return invoke<int>(0x406BB357E4B54984ull, p0); }
    inline int   _INVENTORY_GET_INVENTORY_ID_FROM_PED(Ped ped) { return invoke<int>(0x5C09919CEC2DCB5Dull, ped); }
    inline int   _INVENTORY_GET_INVENTORY_ID_FROM_VEHICLE(Entity p0) { return invoke<int>(0xE4281958371DFEECull, p0); }
    inline bool  _INVENTORY_GET_INVENTORY_IS_VALID(int p0) { return invoke<bool>(0x966C9177B27F5C85ull, p0); }
    inline int   _INVENTORY_GET_INVENTORY_ITEM_CATEGORY(int inventoryId, int itemId) { return invoke<int>(0x370F26D5ED02CF31ull, inventoryId, itemId); }
    inline bool  _INVENTORY_GET_INVENTORY_ITEM_CHILD(int inventoryId, Guid* parentGuid, int childIndex, InventoryItem* outItem) { return invoke<bool>(0xD4C7C4BB3265B7A0ull, inventoryId, parentGuid, childIndex, outItem); }
    inline bool  _INVENTORY_GET_INVENTORY_ITEM_COMPATIBLE_SLOTS(Hash item, Any* outSlotIds, int p2) { return invoke<bool>(0x6F84BBD7653AC349ull, item, outSlotIds, p2); }
    inline int64 _INVENTORY_GET_INVENTORY_ITEM_COUNT_WITH_GUID(int inventoryId, Guid* guid, bool excludeExpired) { return invoke<int64>(0xFDC7DDEE3681F2DCull, inventoryId, guid, excludeExpired); }
    inline Any   _INVENTORY_GET_INVENTORY_ITEM_COUNT_WITH_ITEMID(Any p0, Any p1, Any p2) { return invoke<Any>(0x0368842118780FA2ull, p0, p1, p2); }
    inline bool  _INVENTORY_GET_INVENTORY_ITEM_EQUIPPED_IN_SLOT(int inventoryId, Guid* parentGuid, Hash slotId, int index, InventoryItem* outItem) { return invoke<bool>(0x4DA0A53541FEDA8Eull, inventoryId, parentGuid, slotId, index, outItem); }
    inline bool  _INVENTORY_GET_INVENTORY_ITEM_FIT_SLOT(Hash p0, Any* p1, int p2) { return invoke<bool>(0x90507B02466E01E9ull, p0, p1, p2); }
    inline int   _INVENTORY_GET_INVENTORY_OF_CHARACTER(int p0) { return invoke<int>(0xE31904351FEC1B2Aull, p0); }
    inline bool  _INVENTORY_GET_IS_ITEM_TAGGED(int p0, int p1, Hash p2) { return invoke<bool>(0xBEE0057C21BA7283ull, p0, p1, p2); }
    inline bool  _INVENTORY_GET_ITEM_FROM_COLLECTION_INDEX(int collectionId, int itemIndex, InventoryItem* outItem) { return invoke<bool>(0x2C0326487D05DB3Cull, collectionId, itemIndex, outItem); }
    inline bool  _INVENTORY_GET_ITEM_IS_NEW(int inventoryId, Any* guid) { return invoke<bool>(0x0AAC99DD4E228B5Eull, inventoryId, guid); }
    inline bool  _INVENTORY_GET_KIT_ITEM_DATA_AT_INDEX(int p0, int p1, int p2, Any* p3) { return invoke<bool>(0x0328E842CB0780BFull, p0, p1, p2, p3); }
    inline int   _INVENTORY_GET_MISSION_INVENTORY_ID(int inventoryId) { return invoke<int>(0xCB42F8FF25FC62F2ull, inventoryId); }
    inline int   _INVENTORY_GET_MISSION_INVENTORY_OF_CHARACTER(int character) { return invoke<int>(0x5CC9FBE1A2B8EE20ull, character); }
    inline Any   _INVENTORY_GRANT_AWARD(Any inventoryId, Any award) { return invoke<Any>(0xD164F9540BA81328ull, inventoryId, award); }
    inline void  _INVENTORY_IS_INVENTORY_ROOT_GUID(Any inventoryId, Any outGuid) { invoke<void>(0xD3DDBD29249CD056ull, inventoryId, outGuid); }
    inline int   _INVENTORY_IS_ITEM_BUNDLE_ITEM_COUNT(int inventoryId, int itemId) { return invoke<int>(0xE041D5177BD5F2F5ull, inventoryId, itemId); }
    inline int   _INVENTORY_IS_ITEM_BUNDLE_ITEM_ID_AT_INDEX(int p0, int p1, int p2) { return invoke<int>(0x223487AAD381956Full, p0, p1, p2); }
    inline Any   _INVENTORY_IS_ITEM_KIT_ENTRY_AT_INDEX(Any inventory, Any item, Any index, Any key, Any flagsA, Any flagsB) { return invoke<Any>(0x0B88DA9E042A8057ull, inventory, item, index, key, flagsA, flagsB); }
    inline bool  _INVENTORY_IS_MISSION_INVENTORY_ID_VALID(int p0) { return invoke<bool>(0x59AA21A0E6CDE74Eull, p0); }
    inline bool  _INVENTORY_IS_RESERVED_INVENTORY_ID(int inventoryId) { return invoke<bool>(0x4C1CEDAD1A068D83ull, inventoryId); }
    inline bool  _INVENTORY_IS_RESTRICTED_INVENTORY_ID(int p0) { return invoke<bool>(0xB565F6212F904127ull, p0); }
    inline bool  _INVENTORY_IS_SCRIPT_INVENTORY_ID(int p0) { return invoke<bool>(0xDD3CEDB4D0457EDDull, p0); }
    inline bool  _INVENTORY_IS_UNRESTRICTED_INVENTORY_ID(int p0) { return invoke<bool>(0xDFD713058BEEB473ull, p0); }
    inline bool  _INVENTORY_IS_WEAPON_ITEM_EQUIPPED(int inventoryId, Any* guid) { return invoke<bool>(0xDF7F8024FCA558F1ull, inventoryId, guid); }
    inline int   _INVENTORY_LISTENER_CREATE(Entity p0) { return invoke<int>(0xE34EDF9C15A49831ull, p0); }
    inline void  _INVENTORY_LISTENER_DESTROY(int p0) { invoke<void>(0x54BBBDF3456E23C5ull, p0); }
    inline Any   _INVENTORY_LOOKUP_ITEMS_ASYNC(Any inventoryId, Any items, Any p2, Any p3, Any p4, Any resultType) { return invoke<Any>(0xEEE1A7927BDBDDFDull, inventoryId, items, p2, p3, p4, resultType); }
    inline Any   _INVENTORY_MOVE_INVENTORY_ITEM(Any p0, Any p1) { return invoke<Any>(0x6B17F62D4AAF7658ull, p0, p1); }
    inline bool  _INVENTORY_RELEASE_ITEM_COLLECTION(int collectionId) { return invoke<bool>(0xE6BD179ABD5D0CC5ull, collectionId); }
    inline void  _INVENTORY_RELEASE_ITEM_LISTENER(int listenerId) { invoke<void>(0xBDAD82FDFA0F51C5ull, listenerId); }
    inline Any   _INVENTORY_SELL_ITEM(Any p0, Any p1) { return invoke<Any>(0xBA84388F35C64927ull, p0, p1); }
    inline Any   _INVENTORY_SET_ITEM_CHANGED_CALLBACK(Any inventory, Any item, Any callback) { return invoke<Any>(0xCF585BE8C3E5AD49ull, inventory, item, callback); }
    inline Any   _INVENTORY_SET_TRANSACTION_INFO(Any p0, Any p1, Any p2) { return invoke<Any>(0xB48FBC6D23CF4507ull, p0, p1, p2); }
    inline Any   _INVENTORY_SET_TRANSACTION_ITEM_COLLECTION_INFO(Any p0, Any p1) { return invoke<Any>(0xDBEAF62AAB3C57DDull, p0, p1); }
    inline void  _INVENTORY_SET_TRANSFER_CALLBACK(Any transferId, Any callback) { invoke<void>(0x7974A009B6EC32E0ull, transferId, callback); }
    inline Any   _INVENTORY_SPEND_ITEM(Any inventoryId, Any spend) { return invoke<Any>(0xC18C6FA3D796192Aull, inventoryId, spend); }
    inline int   _INVENTORY_SWAP_INVENTORY_ITEM(int inventoryId, Any* guid1) { return invoke<int>(0xE4325CEB0D8AC296ull, inventoryId, guid1); }
    inline Any   _INVENTORY_TRANSFER_ITEM(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6) { return invoke<Any>(0x7145869C1D7EF209ull, p0, p1, p2, p3, p4, p5, p6); }
    inline bool  _INVENTORY_TRY_GET_ITEMS_BY_PATHSET(int inventoryId, int pathset, int item, Any* outGuids) { return invoke<bool>(0x3804B0766C7C3C45ull, inventoryId, pathset, item, outGuids); }
    inline bool  _INVENTORY_TRY_GET_ITEMS_BY_PATHSET_DEEP(int p0, int p1, int p2, Any* p3) { return invoke<bool>(0x516AB3462C14431Dull, p0, p1, p2, p3); }
    inline Any   _INVENTORY_UNEQUIP_ITEM(Any inventoryId, Any request) { return invoke<Any>(0x14CF9C31606769B5ull, inventoryId, request); }
    inline void  _INVENTORY_USE_MISSION_INVENTORY(bool enable, Any* p1, Any* p2) { invoke<void>(0x439300A7595560A9ull, enable, p1, p2); }
    inline Any   _INVENTORY_USE_STACKABLE_ITEM(Any inventoryId, Any request) { return invoke<Any>(0x57630A15EAAA0AC4ull, inventoryId, request); }
    inline Any   _INVENTORY_VALIDATE_ITEM_LIST(Any inventoryId, Any items) { return invoke<Any>(0xDB7F6CAE1493F80Eull, inventoryId, items); }
    inline bool  _MIRRORED_INVENTORY_HAS_PENDING_TRANSACTION(int p0) { return invoke<bool>(0xC64DB284D4D105EBull, p0); }
    inline int   _REMOVE_INVENTORY_GUID_FOR_MOVE(int p0, Any* p1) { return invoke<int>(0xD7510256C5C1AE15ull, p0, p1); }
    inline int   _REMOVE_INVENTORY_ITEM_BY_GUID(int p0, Any* p1) { return invoke<int>(0x3785B81DE362C478ull, p0, p1); }
    inline int   _REMOVE_INVENTORY_ITEMS_BY_GUID(int p0, Any* p1) { return invoke<int>(0x462AB879AFF3BBB1ull, p0, p1); }
    inline bool  _RESET_LONGARM_CARRY_LIMIT(int p0) { return invoke<bool>(0xE099B0504524EC04ull, p0); }
    inline void  _SET_ITEM_FOR_ENTITY(Any p0, Any p1, Any p2, Any p3) { invoke<void>(0x9B10D2F10DC7C11Eull, p0, p1, p2, p3); }
    inline void  _SET_ITEM_PROMPT_INFO_REQUEST(Entity p0, Any* p1) { invoke<void>(0xCAF09BEC02BE2E2Bull, p0, p1); }
    inline bool  _SET_LONGARM_CARRY_LIMIT(int p0, int p1) { return invoke<bool>(0x8534B36C6846E0EFull, p0, p1); }
    inline bool  _SHOULD_INVENTORY_USE_MISSION_INVENTORY() { return invoke<bool>(0xFCB571B66B36854Dull); }
    inline Any   _WORLD_GET_ENTITY_FROM_INVENTORY_ID(Any p0) { return invoke<Any>(0xB5AD4707FB5E74A2ull, p0); }
    inline Any   INVENTORY_COMPARE_GUIDS(Any p0, Any p1) { return invoke<Any>(0x3478D513180FEE2Full, p0, p1); }
    inline int   INVENTORY_GET_CHILDREN_IN_SLOT_COUNT(int inventoryId, Guid* parentGuid, Hash slotId) { return invoke<int>(0x60C53ABAFCC11B47ull, inventoryId, parentGuid, slotId); }
    inline bool  INVENTORY_GET_GUID_FROM_ITEMID(int inventoryId, Any* guid, Hash p2, Hash slotId, Any* outGuid) { return invoke<bool>(0xE7A37576779202C1ull, inventoryId, guid, p2, slotId, outGuid); }
    inline bool  INVENTORY_GET_INVENTORY_ITEM(int inventoryId, Guid* guid, InventoryItem* outItem, Any p3) { return invoke<bool>(0x3B546F7668FF1710ull, inventoryId, guid, outItem, p3); }
    inline Any   INVENTORY_IS_INVENTORY_ITEM_EQUIPPED(Any p0, Any p1, Any p2) { return invoke<Any>(0x816B3FF0E9A2B799ull, p0, p1, p2); }
    inline bool  INVENTORY_IS_PLAYER_INVENTORY_MIRRORING_TRANSACTIONS() { return invoke<bool>(0x5D62B2105F6B4819ull); }
}

namespace ITEMDATABASE
{
    inline Any  _GET_CONTENT_ITEM_FLAGS(Any p0, Any p1) { return invoke<Any>(0xC2FB115B1654CE7Eull, p0, p1); }
    inline Any  _GET_INSTANCE_GUID(Any p0) { return invoke<Any>(0xCF9E785D13044A44ull, p0); }
    inline Any  _GET_INSTANCE_GUID_FROM_KEY(Any p0) { return invoke<Any>(0x2C6B60F41C27E554ull, p0); }
    inline int  _GET_INSTANCE_ITEM_DATABASE_KEY(int p0) { return invoke<int>(0xD5EB6B16E95E5493ull, p0); }
    inline bool _GET_INSTANCE_ITEM_HAS_SPAWN_POINT(int p0) { return invoke<bool>(0xAABEA727DE03C1EDull, p0); }
    inline int  _GET_INSTANCE_ITEM_HASH(int p0) { return invoke<int>(0x15A1B2441A62C3A7ull, p0); }
    inline int  _GET_INSTANCE_ITEM_STATUS(int p0) { return invoke<int>(0xC61CC6A37AB3C49Full, p0); }
    inline bool _GET_INSTANCE_ITEM_VISIBLE(int p0) { return invoke<bool>(0xD9BCAEDBF52DD574ull, p0); }
    inline Any  _GET_INSTANCE_ITEMS() { return invoke<Any>(0xAE754FE0CAE78C11ull); }
    inline Hash _GET_ITEM_CATEGORY(int p0) { return invoke<Hash>(0x84DF289BC5755C43ull, p0); }
    inline int  _GET_ITEM_PARENT_KEY(int p0) { return invoke<int>(0xE3D22B2FE484F784ull, p0); }
    inline void _GET_MODEL_ITEM_KEYS(Any p0, Any p1) { invoke<void>(0x4FB74118B6329EADull, p0, p1); }
    inline void _GET_MODEL_ITEMS(Any p0, Any p1) { invoke<void>(0x0681EF3CF8D7BDD6ull, p0, p1); }
    inline Any  _GET_MODEL_PART_OFFSET(Any p0, Any p1) { return invoke<Any>(0xC2CD1FDE5F355294ull, p0, p1); }
    inline Any  _GET_MODEL_PART_SCALE(Any p0) { return invoke<Any>(0x464CBA94B8F82BF2ull, p0); }
    inline Any  _GET_MODIFICATION_ITEM_LIST(Any p0) { return invoke<Any>(0x2A34841C4E7BC6BEull, p0); }
    inline bool _GET_MODIFIER_ITEM_KEYS(int p0, Any* p1) { return invoke<bool>(0x8C34ACCDBCC0A7F5ull, p0, p1); }
    inline bool _GET_MODIFIER_TAGS(int p0, Any* p1) { return invoke<bool>(0x505F442D9B201ACEull, p0, p1); }
    inline bool _ITEMDATABASE_CAN_EQUIP_ITEM_ON_CATEGORY(Hash key, Hash category, Hash slotId, int p3) { return invoke<bool>(0xA88BD51A7A9006D3ull, key, category, slotId, p3); }
    inline Any  _ITEMDATABASE_CREATE_ITEM_COLLECTION(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7, Any p8, Any p9, Any p10) { return invoke<Any>(0x65186BF78E105866ull, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10); }
    inline Any  _ITEMDATABASE_DOES_ITEM_HAVE_ANY_TAG(Any p0, Any p1, Any p2, Any p3, Any p4) { return invoke<Any>(0x3B4847F6025E2FB2ull, p0, p1, p2, p3, p4); }
    inline bool _ITEMDATABASE_DOES_ITEM_HAVE_TAG(Hash item, Hash tag, Hash tagType) { return invoke<bool>(0xA52A97A900A04A9Full, item, tag, tagType); }
    inline bool _ITEMDATABASE_DOES_PRICE_MODIFIER_APPLY(int modifier, int item, int inventoryId) { return invoke<bool>(0xD60FBEFE15804600ull, modifier, item, inventoryId); }
    inline bool _ITEMDATABASE_FILLOUT_AWARD_ITEM_INFO(Hash award, int index, Hash* outData, int p3) { return invoke<bool>(0x229BB694EDE2DFFAull, award, index, outData, p3); }
    inline bool _ITEMDATABASE_FILLOUT_AWARD_UNLOCK_FLAG(int p0, int p1, Any* p2, int p3) { return invoke<bool>(0x35D6BF6472FD66B7ull, p0, p1, p2, p3); }
    inline Any  _ITEMDATABASE_FILLOUT_BUNDLE_UI_DATA(Any p0, Any p1, Any p2) { return invoke<Any>(0xC8D72D9C8B3C4EF6ull, p0, p1, p2); }
    inline bool _ITEMDATABASE_FILLOUT_BUY_AWARD_ACQUIRE_COSTS(Hash award, Any* outData, int p3) { return invoke<bool>(0x8985F65D4AD1DF09ull, award, outData, p3); }
    inline Any  _ITEMDATABASE_FILLOUT_BUY_AWARD_PRICE_MODIFIERS(Any buyAward, Any outModifiers, Any p2) { return invoke<Any>(0x3ACEE1955E2D7A53ull, buyAward, outModifiers, p2); }
    inline bool _ITEMDATABASE_FILLOUT_BUY_AWARD_UI_DATA(Hash award, Any* outData, int p2) { return invoke<bool>(0x319E2840072F6107ull, award, outData, p2); }
    inline bool _ITEMDATABASE_FILLOUT_ITEM_EFFECT_IDS(Hash key, Any* outData, int p2) { return invoke<bool>(0x23AA44196C86419Full, key, outData, p2); }
    inline Any  _ITEMDATABASE_FILLOUT_UI_DATA(Any p0, Any p1, Any p2) { return invoke<Any>(0x2398539F4790833Dull, p0, p1, p2); }
    inline bool _ITEMDATABASE_GET_ACQUIRE_COST(Hash key, int index, Any* outData, int p3, int p4) { return invoke<bool>(0x985DA88A988D57C3ull, key, index, outData, p3, p4); }
    inline int  _ITEMDATABASE_GET_ACQUIRE_COSTS_COUNT(Hash key, int p1) { return invoke<int>(0x6D2FBEBBFE02252Cull, key, p1); }
    inline bool _ITEMDATABASE_GET_AWARD_COST_MODIFIERS(Hash award, Any* outData, int p2) { return invoke<bool>(0x5C7B18AA17E2FC87ull, award, outData, p2); }
    inline int  _ITEMDATABASE_GET_AWARD_ITEM_COUNT(Hash award, int p1) { return invoke<int>(0x86A6E89EC0556D75ull, award, p1); }
    inline bool _ITEMDATABASE_GET_AWARD_ITEMS(Hash award, Any* items, int unused) { return invoke<bool>(0x47B8464CA68E127Dull, award, items, unused); }
    inline int  _ITEMDATABASE_GET_AWARD_POOL_ITEM_AT_INDEX(int pool, int index, int p2) { return invoke<int>(0x8F4C0D000EAB7E44ull, pool, index, p2); }
    inline int  _ITEMDATABASE_GET_AWARD_POOL_ITEM_COUNT(int pool, int p1) { return invoke<int>(0xCBAAABFE40F0766Full, pool, p1); }
    inline int  _ITEMDATABASE_GET_AWARD_UNLOCK_FLAG_COUNT(int p0, int p1) { return invoke<int>(0x386C7DC8B7DD631Full, p0, p1); }
    inline Any  _ITEMDATABASE_GET_BUNDLE_ACQUIRE_COST(Any p0, Any p1, Any p2, Any p3) { return invoke<Any>(0x40078091C5F49985ull, p0, p1, p2, p3); }
    inline int  _ITEMDATABASE_GET_BUNDLE_ACQUIRE_COSTS_COUNT(int p0, int p1) { return invoke<int>(0x96D4162485CA58D5ull, p0, p1); }
    inline int  _ITEMDATABASE_GET_BUNDLE_ID(Hash bundle, int p1) { return invoke<int>(0xF494897576E5BA69ull, bundle, p1); }
    inline bool _ITEMDATABASE_GET_BUNDLE_INFO(int p0, Any* p1, int p2) { return invoke<bool>(0xCD3C022E858E82B5ull, p0, p1, p2); }
    inline int  _ITEMDATABASE_GET_BUNDLE_ITEM_COUNT(int bundleId, Any* data, int p2) { return invoke<int>(0xFEFEA206CCCD96A4ull, bundleId, data, p2); }
    inline bool _ITEMDATABASE_GET_BUNDLE_ITEM_DATA(int bundle, int index, Any* outData, int p3) { return invoke<bool>(0xA3D6688E35566E81ull, bundle, index, outData, p3); }
    inline bool _ITEMDATABASE_GET_BUNDLE_ITEM_INFO(int bundleId, Any* data, Hash* outBundle, int p3) { return invoke<bool>(0xB49974A8A2B75881ull, bundleId, data, outBundle, p3); }
    inline bool _ITEMDATABASE_GET_BUNDLE_PRICE_MODIFIERS(int p0, Any* p1, int p2) { return invoke<bool>(0x3FBA615FA8BDD24Aull, p0, p1, p2); }
    inline bool _ITEMDATABASE_GET_COMPONENT_ITEM(int collectionId, int index, Hash* outKey) { return invoke<bool>(0x8DF3D1BE78AF0965ull, collectionId, index, outKey); }
    inline int  _ITEMDATABASE_GET_FITS_SLOT_COUNT(Hash category, int p1) { return invoke<int>(0x403064B9D68F2E29ull, category, p1); }
    inline bool _ITEMDATABASE_GET_FITS_SLOT_INFO(Hash category, int index, Hash* outSlotId, int p3) { return invoke<bool>(0x9312AD9E88DEF3EBull, category, index, outSlotId, p3); }
    inline int  _ITEMDATABASE_GET_HAS_SLOT_COUNT(Hash category, int p1) { return invoke<int>(0xA86288EFBB6EAF97ull, category, p1); }
    inline bool _ITEMDATABASE_GET_HAS_SLOT_INFO(Hash category, int index, Hash* outSlotId, int p3) { return invoke<bool>(0x817C893075642F24ull, category, index, outSlotId, p3); }
    inline int  _ITEMDATABASE_GET_ITEM_PATHSET(Hash key, Hash defaultPathset, int p2) { return invoke<int>(0xCEE738C70BBAD317ull, key, defaultPathset, p2); }
    inline bool _ITEMDATABASE_GET_ITEM_PRICE_MODIFIERS(Hash key, Any* outData, int p2) { return invoke<bool>(0x8654F3B7B14C8554ull, key, outData, p2); }
    inline Any  _ITEMDATABASE_GET_ITEM_SET_ENTRIES(Any p0, Any p1, Any p2) { return invoke<Any>(0x5A40EA054C33F259ull, p0, p1, p2); }
    inline Any  _ITEMDATABASE_GET_ITEM_SHOP_COST(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5) { return invoke<Any>(0xD69755B93B2427DEull, p0, p1, p2, p3, p4, p5); }
    inline Any  _ITEMDATABASE_GET_ITEM_SHOP_MODIFIER_INFO(Any p0, Any p1, Any p2) { return invoke<Any>(0xF84A314BE7F31CCEull, p0, p1, p2); }
    inline bool _ITEMDATABASE_GET_ITEM_SHOP_OVERRIDE_INFO(int p0, int p1, Any* p2, int p3) { return invoke<bool>(0xF1F90ECDD790EABFull, p0, p1, p2, p3); }
    inline int  _ITEMDATABASE_GET_ITEM_SHOP_OVERRIDES_COUNT(int p0, int p1) { return invoke<int>(0x007D089A5F4A8CBAull, p0, p1); }
    inline bool _ITEMDATABASE_GET_ITEM_SOURCE_LIST(int p0, Any* p1, int p2) { return invoke<bool>(0x8BFBFDE2CEE11699ull, p0, p1, p2); }
    inline bool _ITEMDATABASE_GET_ITEM_SOURCE_RULES(int p0, Any* p1, int p2) { return invoke<bool>(0xA5E78ACDE0708B78ull, p0, p1, p2); }
    inline Any  _ITEMDATABASE_GET_ITEM_SUBSET_ENTRIES(Any p0, Any p1, Any p2) { return invoke<Any>(0xD6970931B37304B3ull, p0, p1, p2); }
    inline Any  _ITEMDATABASE_GET_ITEM_SUBSETS(Any p0, Any p1, Any p2) { return invoke<Any>(0xFFE079C8E451C6C2ull, p0, p1, p2); }
    inline int  _ITEMDATABASE_GET_ITEM_TINT_INDEX(int p0, int p1) { return invoke<int>(0x0EDEAC7A7A8ED961ull, p0, p1); }
    inline bool _ITEMDATABASE_GET_PRIORITY_ACCESS_AWARD(Hash award, int p1) { return invoke<bool>(0xB3F7481910DAB0E5ull, award, p1); }
    inline bool _ITEMDATABASE_IS_AWARD_DISABLED(int p0, int p1) { return invoke<bool>(0x3E2BAA92DAD86190ull, p0, p1); }
    inline bool _ITEMDATABASE_IS_BUNDLE_VALID(Hash bundle, int mode) { return invoke<bool>(0x916359D1BCF77ED5ull, bundle, mode); }
    inline bool _ITEMDATABASE_IS_INTRINSIC_ITEM(Hash key, int p1) { return invoke<bool>(0x5F9C66A1CC80771Cull, key, p1); }
    inline bool _ITEMDATABASE_IS_ITEM_BLOCKED(int p0) { return invoke<bool>(0x5244C93E0454924Aull, p0); }
    inline bool _ITEMDATABASE_IS_KEY_VALID(Hash key, int mode) { return invoke<bool>(0x77CCC02E92A2AE4Eull, key, mode); }
    inline bool _ITEMDATABASE_IS_SOURCE_LIST_ITEM(int p0, int p1, int p2, int p3, int p4) { return invoke<bool>(0xD790C2F4B1F419C5ull, p0, p1, p2, p3, p4); }
    inline int  _ITEMDATABASE_LOCALIZATION_GET_NUM_LABEL_TYPES(int p0, int p1) { return invoke<int>(0x76EFB79531395BE1ull, p0, p1); }
    inline int  _ITEMDATABASE_LOCALIZATION_GET_NUM_VALUES(int p0, int p1, int p2) { return invoke<int>(0x5EC11515B677A27Dull, p0, p1, p2); }
    inline int  _ITEMDATABASE_LOCALIZATION_GET_TYPE(int p0, int p1, int p2) { return invoke<int>(0x2FF8C2B53540A2BEull, p0, p1, p2); }
    inline int  _ITEMDATABASE_LOCALIZATION_GET_VALUE(int p0, Hash label, int p2, int p3) { return invoke<int>(0x23129158651A9EF0ull, p0, label, p2, p3); }
    inline bool _ITEMDATABASE_RELEASE_ITEM_COLLECTION(int collectionId) { return invoke<bool>(0x056CC52134484912ull, collectionId); }
    inline bool ITEMDATABASE_FILLOUT_ACQUIRE_COST(int p0, Any* p1, int p2) { return invoke<bool>(0x0307BB72CAD44418ull, p0, p1, p2); }
    inline bool ITEMDATABASE_FILLOUT_ITEM_BY_NAME(Hash key, Any* outData, int p2) { return invoke<bool>(0x82CBE33BD59EF411ull, key, outData, p2); }
    inline bool ITEMDATABASE_FILLOUT_ITEM_EFFECT_ID_INFO(Hash key, Any* outData, int p2) { return invoke<bool>(0xD802E54030D2C9F2ull, key, outData, p2); }
    inline bool ITEMDATABASE_FILLOUT_ITEM_INFO(Hash key, Any* outData, int p2) { return invoke<bool>(0x4023EC4D016F5443ull, key, outData, p2); }
    inline bool ITEMDATABASE_IS_BUYABLE_AWARD_VALID(Hash award, int p1) { return invoke<bool>(0xC05BDDEBB318ACDFull, award, p1); }
}

namespace ITEMSETS
{
    inline void      _CLEAR_ITEMSET(ItemSet itemset) { invoke<void>(0xF6411EB9DF5B40F1ull, itemset); }
    inline ItemSet   CREATE_ITEMSET(bool p0) { return invoke<ItemSet>(0xCCDFF9A55E50E9F7ull, p0); }
    inline void      DESTROY_ITEMSET(ItemSet itemset) { invoke<void>(0xEFAB646D8ED43960ull, itemset); }
    inline ScrHandle GET_INDEXED_ITEM_IN_ITEMSET(int index, ItemSet itemset) { return invoke<ScrHandle>(0xF05489EDD8A5D1D3ull, index, itemset); }
    inline int       GET_ITEMSET_SIZE(ItemSet itemset) { return invoke<int>(0x539FE756AA0D1C8Aull, itemset); }
    inline bool      IS_ITEMSET_VALID(ItemSet itemset) { return invoke<bool>(0xAC10A3892CF89A2Eull, itemset); }
    inline void      REMOVE_FROM_ITEMSET(ItemSet itemset, int p1) { invoke<void>(0x4BD623DB3A455BCDull, itemset, p1); }
}

namespace LAW
{
    inline void  _ABSOLVE_PED_BY_FACTION(Ped p0, int faction_hash, bool toggle) { invoke<void>(0xF617195306751EC8ull, p0, faction_hash, toggle); }
    inline void  _ABSOLVE_PED_CRIMES(Entity p0, int p1, Ped p2) { invoke<void>(0x86C2F731EA528E4Dull, p0, p1, p2); }
    inline void  _ABSOLVE_PED_FROM_WITNESSES(Ped p0, Hash p1, bool p2) { invoke<void>(0x18C604751D80CE34ull, p0, p1, p2); }
    inline void  _ABSOLVE_PED_RECOGNITION(Ped p0, Hash p1, Ped p2) { invoke<void>(0x765EEACC6CBCDD50ull, p0, p1, p2); }
    inline void  _APPLY_APPEARANCE_HEAT(int value, int id, bool enabled) { invoke<void>(0xD317566F3DD50699ull, value, id, enabled); }
    inline bool  _ARE_ANY_LAW_PEDS_AWARE_OF_PED(Ped p0) { return invoke<bool>(0xCCDE4ED762A365A5ull, p0); }
    inline void  _ARE_ANY_LAW_PEDS_INVESTIGATING(Ped p0, bool p1) { invoke<void>(0xD8FBD72A131C3CB4ull, p0, p1); }
    inline bool  _ARE_LAW_AWARE_OF_INCIDENT_SUSPECT(int p0, bool p1) { return invoke<bool>(0x6FD10A05F266475Dull, p0, p1); }
    inline bool  _ARE_LAW_PEDS_ENABLED_FOR_TRAIN(Ped p0) { return invoke<bool>(0x9CA6B8E35DD3B90Eull, p0); }
    inline void  _BLOCK_ENTITY_CRIMES_FOR_FACTION(Ped p0, Hash p1, bool p2) { invoke<void>(0x8E362010C40045F2ull, p0, p1, p2); }
    inline int   _BLOCK_LAW_RESPONSE_FOR_ENTITY(Any p0, Any p1, Any p2) { return invoke<int>(0x21066F23131802B8ull, p0, p1, p2); }
    inline void  _BLOCK_PED_CRIME_TYPE(Any p0, Any p1, Any p2, Any p3) { invoke<void>(0x6943D1B100141A55ull, p0, p1, p2, p3); }
    inline void  _CLEAR_CRIME_RECORD_FOR_PED(Ped p0, bool p1) { invoke<void>(0xDE5E897C76041647ull, p0, p1); }
    inline void  _CLEAR_PED_CRIMES_FOR_FACTION(Entity p0, Hash p1, Ped p2) { invoke<void>(0xD2E370F78B14A944ull, p0, p1, p2); }
    inline void  _CLEAR_PED_LAW_JURISDICTION(Ped p0, int jurisdiction) { invoke<void>(0x0E31A388B1913533ull, p0, jurisdiction); }
    inline void  _CLEAR_PED_LAW_RECORDS_FOR_FACTION(Ped p0, Hash faction, Any p2, Any p3) { invoke<void>(0xA69A47FF7FACE4E7ull, p0, faction, p2, p3); }
    inline void  _CONFIGURE_CLOTHING_HEAT(int value, int id, bool enabled) { invoke<void>(0x08C4045CB9167622ull, value, id, enabled); }
    inline bool  _CREATE_GUARD_ZONE_FOR_ENTITY(Hash guardZoneName, Vector3 pos) { return invoke<bool>(0x9DB8A12CF2B48817ull, guardZoneName, pos); }
    inline int   _CREATE_INCIDENT_WITH_PED(Ped p0, int p1, int p2) { return invoke<int>(0x4E6568CC610F8304ull, p0, p1, p2); }
    inline int   _CREATE_LAW_DISPATCH_RESPONSE_FOR_COORDS(Ped p0, Vector3 p1, Hash p2, int p3, Hash p4, int p5, bool p6) { return invoke<int>(0x5B81B0768A340DF4ull, p0, p1, p2, p3, p4, p5, p6); }
    inline void  _DISABLE_INCIDENTS_THIS_FRAME() { invoke<void>(0x6BB683296837DCDBull); }
    inline void  _DISCARD_CRIMES_OF_PED(Ped p0) { invoke<void>(0x26C0FED09E467C98ull, p0); }
    inline bool  _DOES_FACTION_EXIST(int p0) { return invoke<bool>(0x65A35CABEDA0A9B5ull, p0); }
    inline void  _ENABLE_DISPATCH_LAW_2(Ped p0, bool toggle) { invoke<void>(0xB59B3DEC8EFBB72Bull, p0, toggle); }
    inline void  _END_LAW_RESPONSE_FOR_PED(Ped p0) { invoke<void>(0x9016459C981FF906ull, p0); }
    inline void  _ESCALATE_INCIDENT_RESPONSE(int p0, bool p1) { invoke<void>(0xC7EEFE169F131B1Bull, p0, p1); }
    inline void  _FORCE_LAW_ON_LOCAL_PLAYER_IMMEDIATELY(Entity p0, int p1, int p2) { invoke<void>(0x3C94A39B6A9AEF07ull, p0, p1, p2); }
    inline void  _FORGET_PED_MEMORY_OF_ENTITY(Entity p0, Ped p1) { invoke<void>(0x308436E3C5EA8917ull, p0, p1); }
    inline Any   _GENERATE_WANTED_INCIDENT_ID(Any seed) { return invoke<Any>(0xCA2799013784FA60ull, seed); }
    inline void  _GET_ALL_LAW_WITNESSES_OF_PED(Ped p0, int itemset) { invoke<void>(0x920EFDFEADD08B9Cull, p0, itemset); }
    inline bool  _GET_ARE_LAW_IGNORING_PED_APPEARANCE(Ped p0) { return invoke<bool>(0x43D99B6876AB6B17ull, p0); }
    inline void  _GET_CHARGE_REPORT_FOR_PED(Any p0, Any p1, Any p2, Any p3) { invoke<void>(0x69AA41189543AF68ull, p0, p1, p2, p3); }
    inline int   _GET_COP_POPULATION_SET_FOR_JURISDICTION(int p0, Hash p1) { return invoke<int>(0x285428D440A82814ull, p0, p1); }
    inline Hash  _GET_CRIME_DISPATCH_TYPE_FOR_PLAYER(Ped p0, Player player, bool p2) { return invoke<Hash>(0xEBE3619BEB718537ull, p0, player, p2); }
    inline int   _GET_CRIME_SEVERITY(Hash crimeHash, Entity perpetrator, Entity victim, Entity p3) { return invoke<int>(0x0278580BE56C28ACull, crimeHash, perpetrator, victim, p3); }
    inline void  _GET_DISPATCHED_LAW_PEDS_FOR_PED(Ped p0, int itemset) { invoke<void>(0x81699B9B6375D40Cull, p0, itemset); }
    inline void  _GET_ENTITIES_INVOLVED_IN_INCIDENT(int p0, int p1) { invoke<void>(0x6EB039853E3CE8B9ull, p0, p1); }
    inline int   _GET_EVASION_STATE_FOR_PED(Ped p0, Hash p1, bool p2) { return invoke<int>(0x336FF3B161B9577Aull, p0, p1, p2); }
    inline int   _GET_FACTION_STANDING_FOR_ENTITY(Ped p0, Hash p1, Ped p2, bool p3) { return invoke<int>(0x1DF6322485C715F2ull, p0, p1, p2, p3); }
    inline bool  _GET_IS_PED_SPOTTED_BY_LAW(Ped p0, int p1) { return invoke<bool>(0xEF280E0ED5DFF234ull, p0, p1); }
    inline Any   _GET_JURISDICTION_AT_COORDS(Any p0, Any p1) { return invoke<Any>(0x59419E5A4F5129FBull, p0, p1); }
    inline Any   _GET_JURISDICTION_ENTRY(Any p0, Any p1, Any p2) { return invoke<Any>(0xFB7FCD582A0EF376ull, p0, p1, p2); }
    inline int   _GET_JURISDICTION_ENTRY_COUNT(int p0, int p1) { return invoke<int>(0x0679B1B4C9972BAEull, p0, p1); }
    inline int   _GET_JURISDICTION_OF_PED(Ped p0) { return invoke<int>(0xDF23DD34C99FFEF8ull, p0); }
    inline Any   _GET_LAW_ALERT_VEHICLE(Any p0, Any p1, Any p2) { return invoke<Any>(0x1526D90058E77B0Bull, p0, p1, p2); }
    inline int   _GET_LAW_FACTION_OF_PED(Ped p0) { return invoke<int>(0x9AB9EA8A6F0865ECull, p0); }
    inline Any   _GET_LAW_PED_THAT_LAST_SAW_PED(Any p0, Any p1, Any p2, Any p3) { return invoke<Any>(0xF956E9F9C834CCDAull, p0, p1, p2, p3); }
    inline void  _GET_LAW_PEDS_IN_SPHERE(Vector3 p0, float p1, int p2) { invoke<void>(0x8B9AAE89F3C6D24Cull, p0, p1, p2); }
    inline bool  _GET_LIST_ENTRY_OF_FACTION(int p0, int p1, Any* p2) { return invoke<bool>(0x6A19993CF58EAD74ull, p0, p1, p2); }
    inline int   _GET_NUM_LAW_PURSUERS(Ped p0) { return invoke<int>(0x6CD3654A4EA32D06ull, p0); }
    inline int   _GET_PED_CRIMES_AT_POSITION_BY_FACTION_TYPE(Ped p0, int p1, Ped p2, Any* p3) { return invoke<int>(0x5637C66490F80792ull, p0, p1, p2, p3); }
    inline int   _GET_PED_CRIMES_BY_FACTION_TYPE(Ped p0, int p1, Ped p2, Any* p3) { return invoke<int>(0x6FA1A1E83DD2C8BEull, p0, p1, p2, p3); }
    inline Any   _GET_PED_CRIMES_ENTRY(Any p0, Any p1, Any p2, Any p3) { return invoke<Any>(0xB508B6766FBBCC27ull, p0, p1, p2, p3); }
    inline Any   _GET_PED_CRIMES_FOR_FACTION(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5) { return invoke<Any>(0x1B177E3B8759EB29ull, p0, p1, p2, p3, p4, p5); }
    inline int   _GET_RECOGNITION_BY_LAW_OF_PED_WITH_OUTFIT(Ped ped, int outfitHandle, int lawFaction, bool incidentActive, Any unused, bool p5, bool p6) { return invoke<int>(0x10C356DB91BC37FEull, ped, outfitHandle, lawFaction, incidentActive, unused, p5, p6); }
    inline int   _GET_RECOGNITION_STATE_FOR_PED_APPEARANCE(Ped ped, int lawFaction, bool incidentActive, Any unused, bool p4, bool p5) { return invoke<int>(0x13862361F7FDA81Full, ped, lawFaction, incidentActive, unused, p4, p5); }
    inline int   _GET_RECOGNITION_STATE_FOR_PED_IDENTITY(Ped p0, int lawFaction, bool incidentActive, Any p3, bool p4, bool p5) { return invoke<int>(0xB436A07F7A99227Eull, p0, lawFaction, incidentActive, p3, p4, p5); }
    inline int   _GET_RECOGNITION_STATE_FOR_PED_VEHICLE(Ped p0, int lawFaction, bool incidentActive, Any p3, bool p4, bool p5) { return invoke<int>(0x030E16E5AB6D70F9ull, p0, lawFaction, incidentActive, p3, p4, p5); }
    inline int   _GET_RECOGNITION_STATE_FOR_PED_WITH_OUTFIT_BY_LAW(Ped ped, int outfitCollection, int lawFaction, bool incidentActive, Any p4, bool p5, bool p6) { return invoke<int>(0x6D33F1CC8C1FB6A6ull, ped, outfitCollection, lawFaction, incidentActive, p4, p5, p6); }
    inline float _GET_RECOGNITION_VALUE_FOR_PED_KIT(Ped ped, int kit, int lawFaction, bool incidentActive, Any p4, bool p5, bool p6) { return invoke<float>(0xC89881405AB31556ull, ped, kit, lawFaction, incidentActive, p4, p5, p6); }
    inline bool  _GET_RESPONSE_POSITION_OF_INCIDENT(int p0, Any* p1, bool p2) { return invoke<bool>(0xB64F9880642AC1D1ull, p0, p1, p2); }
    inline int   _GET_THREAT_STATE_OF_PED(Ped p0) { return invoke<int>(0xD12B57E626BBC4B2ull, p0); }
    inline float _GET_TIME_SINCE_LAST_SEEN_BY_LAW(Ped p0, Player player, bool p2) { return invoke<float>(0xE206F7AA8E825DD7ull, p0, player, p2); }
    inline int   _GET_WANTED_INCIDENT_FOR_PED(Ped p0, Hash p1, bool p2) { return invoke<int>(0xC6083B9EAAA46238ull, p0, p1, p2); }
    inline Any   _GET_WANTED_INCIDENT_INFO(Any p0, Any p1, Any p2) { return invoke<Any>(0x0D1C6CB33404B6AEull, p0, p1, p2); }
    inline float _GET_WANTED_INCIDENT_RADIUS(int p0) { return invoke<float>(0xA738577037841648ull, p0); }
    inline float _GET_WANTED_INCIDENT_RESPONSE_RADIUS(int incidentType, bool useAltRadius, bool p2, bool p3) { return invoke<float>(0xCBFBC5628262AF10ull, incidentType, useAltRadius, p2, p3); }
    inline float _GET_WANTED_INCIDENT_SEARCH_RADIUS(int p0) { return invoke<float>(0xCB05E36A4C6A877Full, p0); }
    inline float _GET_WANTED_INCIDENT_TYPE_SEARCH_RADIUS(int p0, bool p1, bool p2, bool p3) { return invoke<float>(0x920A74A242761CEAull, p0, p1, p2, p3); }
    inline int   _GET_WANTED_LAW_INCIDENT_OWNER_THREAD(int p0, bool p1) { return invoke<int>(0xB26AD661DC03CFB8ull, p0, p1); }
    inline Any   _GET_WANTED_LAW_INCIDENT_POSITION(Any incident, Any includeInactive) { return invoke<Any>(0x0AD17D3FEACC4526ull, incident, includeInactive); }
    inline bool  _GET_WANTED_LAW_INCIDENT_RADIUS_FLAG(int incident, bool includeInactive) { return invoke<bool>(0x7889750644D82A6Eull, incident, includeInactive); }
    inline void  _GET_WITNESS_INFO_FOR_PED(Any p0, Any p1, Any p2) { invoke<void>(0xC10B2518DEDEC47Cull, p0, p1, p2); }
    inline void  _GIVE_FACTION_NOTORIETY(int faction, int amount) { invoke<void>(0xE387A5FDBE0D5C96ull, faction, amount); }
    inline bool  _HAS_ENTITY_CRIMES_FOR_FACTION(Ped p0, Hash faction, bool useCoords) { return invoke<bool>(0x723168B594433AC4ull, p0, faction, useCoords); }
    inline bool  _HAS_ENTITY_CRIMES_FOR_FACTION_TYPE(Ped p0, int p1, Ped p2, bool p3) { return invoke<bool>(0x15FA506FF1BA23FFull, p0, p1, p2, p3); }
    inline bool  _HAS_LAW_LOST_TRACK_OF_PED(Ped p0) { return invoke<bool>(0x67F550CEA2069617ull, p0); }
    inline bool  _HAS_LAW_WANTED_INCIDENT_FOR_PED(Ped p0, Hash faction) { return invoke<bool>(0xF0A0B942B6F71A39ull, p0, faction); }
    inline bool  _HAS_LAW_WANTED_INCIDENT_LOCATION(int p0, int p1) { return invoke<bool>(0xA63AF79C781BB541ull, p0, p1); }
    inline bool  _HAS_PED_RECENT_LAW_DISPATCH_NEARBY(Ped p0) { return invoke<bool>(0x2C0DA863D96CBF7Cull, p0); }
    inline bool  _HAS_PLAYER_BEEN_FOUND_BY_LAW_ACTIVE_SEARCH(Ped p0, Hash p1, bool p2) { return invoke<bool>(0xAD75FD1766BA5C1Dull, p0, p1, p2); }
    inline void  _IMMEDIATELY_REPORT_INCIDENT(int p0) { invoke<void>(0x075570F6E288FDC5ull, p0); }
    inline int   _INSERT_INCIDENT_LOCATION(int incident, Any* location) { return invoke<int>(0x8575899695989DB0ull, incident, location); }
    inline bool  _IS_ENTITY_IN_ANY_CRIME_AREA_OF_FACTION_TYPE(Ped p0, int p1) { return invoke<bool>(0xDF2317713B018019ull, p0, p1); }
    inline bool  _IS_ENTITY_IN_CRIME_AREA_OF_FACTION(Ped p0, Hash p1) { return invoke<bool>(0x5AF525F1D06C8F78ull, p0, p1); }
    inline bool  _IS_FACTION_OF_TYPE(int p0, int p1) { return invoke<bool>(0x59C5FD2519E6ADD4ull, p0, p1); }
    inline bool  _IS_GUARD_PED_INVESTIGATING(Ped ped, bool p1) { return invoke<bool>(0xC0B8505228BC3BD6ull, ped, p1); }
    inline bool  _IS_POINT_IN_ANY_CRIME_AREA_OF_FACTION_TYPE(Vector3 p0, int p1) { return invoke<bool>(0xB1753F84B3925BEBull, p0, p1); }
    inline bool  _IS_POINT_IN_CRIME_AREA_OF_FACTION(Vector3 p0, Hash p1) { return invoke<bool>(0x81FC72D73621E286ull, p0, p1); }
    inline bool  _IS_SUSPECT_VISIBLE(Ped p0) { return invoke<bool>(0xD9B76CBFB7A7D4EBull, p0); }
    inline bool  _IS_THREATENED(Ped p0) { return invoke<bool>(0x6B0928717A6B6325ull, p0); }
    inline bool  _IS_TRESPASSING_IN_ANY_AREA(Ped p0, int p1) { return invoke<bool>(0xC5A271146D698CDFull, p0, p1); }
    inline bool  _IS_TRESPASSING_IN_AREA(Ped p0, int p1, int p2) { return invoke<bool>(0x36BEC24606253710ull, p0, p1, p2); }
    inline bool  _IS_WANTED_BY_FACTION(Ped p0, int faction, bool p2) { return invoke<bool>(0xF700889224CEC3F4ull, p0, faction, p2); }
    inline bool  _IS_WANTED_BY_FACTION_TYPE(Ped p0, int factionType, bool includeChildren) { return invoke<bool>(0xA2DB9D3C520E55C6ull, p0, factionType, includeChildren); }
    inline Any   _MAKE_PED_REPORT_CRIME(Any p0, Any p1, Any p2) { return invoke<Any>(0x9D19D207FE70CF28ull, p0, p1, p2); }
    inline void  _REGISTER_LAW_RECORD_CALLBACK(Any p0) { invoke<void>(0xCF65B110D1B61FD3ull, p0); }
    inline void  _REGISTER_LAW_RECORD_UPDATE_CALLBACK(Any p0) { invoke<void>(0x2979BE146454AA8Eull, p0); }
    inline bool  _REMOVE_INCIDENT_LOCATION(int p0, int p1) { return invoke<bool>(0xAEF2ADBC05DF3388ull, p0, p1); }
    inline void  _REPORT_CRIME(Any p0) { invoke<void>(0xF787567009FC7988ull, p0); }
    inline Any   _REPORT_PED_CRIME_WITH_ID(Any p0, Any p1, Any p2, Any p3) { return invoke<Any>(0x034AA91DFBAF133Dull, p0, p1, p2, p3); }
    inline Any   _REQUEST_POLICE_SPAWN_AT_COORDS(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7, Any p8) { return invoke<Any>(0x40EE23F48CCDCC65ull, p0, p1, p2, p3, p4, p5, p6, p7, p8); }
    inline void  _RESET_ENTITY_LAW_RECORD_TIMERS_FOR_FACTION(Entity p0, int p1) { invoke<void>(0x26641DC33E7A3E2Cull, p0, p1); }
    inline int   _RESET_WANTED_ESCAPE_TIME(int p0, bool p1) { return invoke<int>(0xE6A54FA37EBEEFF1ull, p0, p1); }
    inline void  _REVOKE_PED_TIMED_LAW_EXEMPTION(Ped p0, int p1) { invoke<void>(0xA3DD97FFE6B3D281ull, p0, p1); }
    inline void  _SET_ALL_LAW_IGNORE_PED(Ped p0, bool p1) { invoke<void>(0x3DB4761858FD0535ull, p0, p1); }
    inline void  _SET_ALL_PEDS_IGNORE_PED_CRIMES(Ped p0, bool p1) { invoke<void>(0xC1633965659D7DBAull, p0, p1); }
    inline void  _SET_ALL_POLICE_IGNORE_PED(Ped p0, bool p1) { invoke<void>(0xCC94A82A03884C23ull, p0, p1); }
    inline void  _SET_ALLOW_LAW_INCIDENT(int incident, bool toggle) { invoke<void>(0xA60F156AFF14261Aull, incident, toggle); }
    inline void  _SET_AMBIENT_LAW_IGNORE_PED(Ped p0, bool toggle) { invoke<void>(0xE34DDDDEB5DCE9F9ull, p0, toggle); }
    inline void  _SET_CAN_LAW_ARREST_PED(Ped p0, bool p1) { invoke<void>(0x3F4D07D3293F5738ull, p0, p1); }
    inline void  _SET_CRIME_INCIDENT_DISPATCH_ALLOWED(int p0, bool p1) { invoke<void>(0x8A31B74018B9ED44ull, p0, p1); }
    inline void  _SET_CRIME_INCIDENT_DISPATCH_ALWAYS(int p0, bool p1) { invoke<void>(0xC62EB7180D2D9B96ull, p0, p1); }
    inline void  _SET_CRIME_INCIDENT_DISPATCH_DELAY(int incident, float seconds) { invoke<void>(0x4095C5D4D9C37B64ull, incident, seconds); }
    inline void  _SET_CRIME_INCIDENT_DISPATCH_FLAGS(int p0, int p1, bool p2, bool p3) { invoke<void>(0xC728BBA9810D5D01ull, p0, p1, p2, p3); }
    inline void  _SET_CUSTOM_LAW_DISPATCH_RESPONSE(Ped p0, Hash dispatchResponseHash, Hash p2) { invoke<void>(0x668D3D67FF63065Dull, p0, dispatchResponseHash, p2); }
    inline void  _SET_ESCALATION_AREA(int p0, int p1) { invoke<void>(0xAD448C4FA59E71C8ull, p0, p1); }
    inline void  _SET_ESCALATION_CHARACTERS(Any p0, Any p1) { invoke<void>(0xFC0CDB7461436D3Eull, p0, p1); }
    inline void  _SET_ESCALATION_TIME(int p0, int p1) { invoke<void>(0x4390F967CB756C77ull, p0, p1); }
    inline void  _SET_FACTION_STANDING_FOR_ENTITY(Entity p0, Hash p1, Ped p2, Hash p3, bool p4, bool p5, float p6, bool p7) { invoke<void>(0xBB220F6518A9D70Eull, p0, p1, p2, p3, p4, p5, p6, p7); }
    inline void  _SET_FORCE_LAW_IGNORE_PED(Ped p0, bool p1) { invoke<void>(0x8A9EF83DB9739893ull, p0, p1); }
    inline void  _SET_FORCE_SUPPRESS_INCIDENTS(bool p0) { invoke<void>(0xD41C3E867A5D4652ull, p0); }
    inline void  _SET_FOUND_FACTION(Hash p0) { invoke<void>(0xC6C58556C9D87144ull, p0); }
    inline void  _SET_FOUND_FACTION_TIME_CLEARED(int faction, Any unused) { invoke<void>(0xC3939178C5E11AA9ull, faction, unused); }
    inline void  _SET_INCIDENT_DISPATCH_ENABLED(int incident, bool toggle) { invoke<void>(0x37C62CA51CFFFBFFull, incident, toggle); }
    inline void  _SET_INCIDENT_LAST_SEEN_COORDS(int p0, Vector3 p1) { invoke<void>(0xF851225DB2846A9Dull, p0, p1); }
    inline void  _SET_INVESTIGATIONS_SUPPRESSED(bool p0) { invoke<void>(0x17F3890A33BB0E1Cull, p0); }
    inline void  _SET_LAW_IGNORE_PED(Ped p0, bool toggle) { invoke<void>(0x3C5C1656AED113D2ull, p0, toggle); }
    inline void  _SET_MISSION_DISPATCH_ENABLED(int p0, bool p1) { invoke<void>(0xD7E57470B7F6F964ull, p0, p1); }
    inline void  _SET_PED_LAW_BEHAVIOUR(Ped ped, int behaviour) { invoke<void>(0x0E8BD0B87E6522A1ull, ped, behaviour); }
    inline void  _SET_PED_TIMED_LAW_EXEMPTION(Ped p0, int p1, float p2) { invoke<void>(0x2353393EF86BDFC2ull, p0, p1, p2); }
    inline void  _SET_RECOGNITION_FOR_PED(Ped p0, Hash p1, Ped p2, bool p3, bool p4) { invoke<void>(0xA5A37B524A8B714Eull, p0, p1, p2, p3, p4); }
    inline void  _SET_USE_DISPATCH_RESPONSE(int p0, bool p1) { invoke<void>(0x83959D5574D7F0BEull, p0, p1); }
    inline void  _SET_WANTED_ACTION_INHIBITED_BY_SCRIPT(Ped p0, bool toggle) { invoke<void>(0xB6D3463D3684A7C8ull, p0, toggle); }
    inline void  _SET_WANTED_ACTIVE_PURSUIT(int p0, bool p1) { invoke<void>(0xF7A9FC33FE08B0FAull, p0, p1); }
    inline void  _SET_WANTED_AI_COMBAT_INFO(int incidentId, int style) { invoke<void>(0xC359E06DA2A87B62ull, incidentId, style); }
    inline void  _SET_WANTED_ALERT_SUPPRESSION_BLOCKED(int incidentId, bool toggle) { invoke<void>(0xC2F0F59F0FE34DE2ull, incidentId, toggle); }
    inline void  _SET_WANTED_ALERTED(int p0) { invoke<void>(0xFF6F18C5F9E9CDA0ull, p0); }
    inline void  _SET_WANTED_AREA_RADIUS(int p0, float p1, bool p2) { invoke<void>(0x058300C864B3A9B4ull, p0, p1, p2); }
    inline void  _SET_WANTED_CHASE_ENABLED(int p0, bool p1) { invoke<void>(0x21BDB85D84375015ull, p0, p1); }
    inline void  _SET_WANTED_DISPATCH_RESPONSE_FLAG(int p0, bool p1) { invoke<void>(0xDE3A98CC00C0AD3Dull, p0, p1); }
    inline void  _SET_WANTED_DISPATCH_SEARCH_ENABLED(int p0, bool p1) { invoke<void>(0xD92913E9176047D0ull, p0, p1); }
    inline void  _SET_WANTED_ESCAPE_TIME(int incident, int timeMs, bool force) { invoke<void>(0xF1DA91BC5BD3E664ull, incident, timeMs, force); }
    inline void  _SET_WANTED_FORCE_MAX_RESPONSE(int p0) { invoke<void>(0xD83248EA117A958Cull, p0); }
    inline void  _SET_WANTED_LEVEL_DIFFICULTY_FOR_PED(Ped p0, float p1) { invoke<void>(0x6A7ECA88BD1256CEull, p0, p1); }
    inline void  _SET_WANTED_RESPONSE_MODE(int p0) { invoke<void>(0x701688175A848643ull, p0); }
    inline void  _SET_WANTED_SUPPRESSED(bool p0) { invoke<void>(0xBD98CF676638B3A1ull, p0); }
    inline bool  _SHOULD_LAW_SEARCH_POSITION(Ped p0, Vector3 coords, bool useIncidentRadius, bool ignoreState) { return invoke<bool>(0x6F76FDF36D014BBCull, p0, coords, useIncidentRadius, ignoreState); }
    inline void  _SUPPRESS_LAW_REACTIONS_TO_PED(Ped p0, bool p1) { invoke<void>(0x7B8DBF7F6AEE79EDull, p0, p1); }
    inline void  _SUPPRESS_WITNESS_REPORTS_FOR_PED(Ped p0, bool p1) { invoke<void>(0x69669A8B7D0EE1EDull, p0, p1); }
    inline void  _UNREGISTER_LAW_RECORD_CALLBACK(Any p0) { invoke<void>(0xC97EB5637561E5B9ull, p0); }
    inline void  _UNREGISTER_LAW_RECORD_UPDATE_CALLBACK(Any p0) { invoke<void>(0x931FB9A64F52A3C5ull, p0); }
    inline bool  ARE_WITNESSES_ACTIVE(Ped playerPed) { return invoke<bool>(0xD7790B74961E7E88ull, playerPed); }
    inline int   GET_WANTED_SCORE(Ped playerPed) { return invoke<int>(0xB7E09B7422A029FEull, playerPed); }
    inline bool  IS_LAW_INCIDENT_ACTIVE(Ped p0, Player player, bool p2) { return invoke<bool>(0xEA75345552BFE39Cull, p0, player, p2); }
    inline int   NUM_CRIMES_SUPPRESSED(Ped playerPed, int crimeType) { return invoke<int>(0x6E0B837F3F717FB3ull, playerPed, crimeType); }
    inline void  SUPPRESS_CRIME_THIS_FRAME(Ped playerPed, int crimeType, int p2, int p3, int p4) { invoke<void>(0x2A828C7687AE881Bull, playerPed, crimeType, p2, p3, p4); }
}

namespace LOCALIZATION
{
    inline int GET_CURRENT_LANGUAGE() { return invoke<int>(0x397CA033246E825Aull); }
}

namespace MAP
{
    inline void    _ADD_PROP_TO_MINIMAP(Hash minimapProp, float pos, float rotation, int variation, int p4) { invoke<void>(0x57744004EC6DEFA2ull, minimapProp, pos, rotation, variation, p4); }
    inline void    _ATTACH_BLIP_TO_LOCATION(int p0, int p1) { invoke<void>(0xD53B89EF900F8F54ull, p0, p1); }
    inline int     _BLIP_ADD_FOR_MAP_AREA(Hash p0, int p1, bool p2, bool p3) { return invoke<int>(0xBC36B10812F5D5B8ull, p0, p1, p2, p3); }
    inline Any     _BLIP_ADD_FOR_MAP_AREA_AT_COORDS(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5) { return invoke<Any>(0xD25677C4A0CFEB4Full, p0, p1, p2, p3, p4, p5); }
    inline Blip    _BLIP_ADD_FOR_STYLE(Hash styleHash) { return invoke<Blip>(0x3D69D139C1A6C206ull, styleHash); }
    inline Blip    _BLIP_ADD_FOR_VOLUME(Hash blipHash, Volume volume, bool p2) { return invoke<Blip>(0x5CBBC18F5910F3ABull, blipHash, volume, p2); }
    inline bool    _BLIP_ADD_STYLE(Blip blip, Hash styleHash) { return invoke<bool>(0x665C250F429D2678ull, blip, styleHash); }
    inline int     _BLIP_CLONE(int blipId) { return invoke<int>(0x5733B712B1BCAFC1ull, blipId); }
    inline bool    _BLIP_OVERRIDE_COLOUR(int p0, bool p1, int p2) { return invoke<bool>(0xB8122E322D15FD34ull, p0, p1, p2); }
    inline bool    _BLIP_OVERRIDE_FLASHING(int p0, bool p1, bool p2) { return invoke<bool>(0x432C7F795B63E048ull, p0, p1, p2); }
    inline Any     _BLIP_OVERRIDE_POSITION(Any p0, Any p1, Any p2, Any p3) { return invoke<Any>(0x054A6C54798FC8A8ull, p0, p1, p2, p3); }
    inline Any     _BLIP_SET_ATTACHED_ENTITY(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5) { return invoke<Any>(0x62918CED7CBC0752ull, p0, p1, p2, p3, p4, p5); }
    inline bool    _BLIP_SET_STYLE(Blip blip, Hash styleHash) { return invoke<bool>(0x67B53D6E12269B48ull, blip, styleHash); }
    inline void    _BLIP_SET_TEXT(Any p0, Any p1) { invoke<void>(0x6D506409F43F5177ull, p0, p1); }
    inline void    _BLIP_SET_TEXT_BY_HASH(Blip blip, Hash textLabel) { invoke<void>(0xDDBB343E2839E45Eull, blip, textLabel); }
    inline void    _CLEAR_ACTIVE_WAYPOINTS(int p0) { invoke<void>(0x70FC2BB90F213B00ull, p0); }
    inline bool    _CLEAR_BLIP(Blip blip) { return invoke<bool>(0xD1E674FEFE46D735ull, blip); }
    inline void    _CLEAR_GROUP_POI_INFO(Any p0, Any p1) { invoke<void>(0x24F432657ED52B5Aull, p0, p1); }
    inline void    _CLEAR_GROUP_POI_STATE(int p0, Any* p1) { invoke<void>(0xC2195EB4C8D8B319ull, p0, p1); }
    inline void    _CLEAR_HASH_TABLES() { invoke<void>(0x02D2C54BC7F55EA8ull); }
    inline void    _CLEAR_PAUSEMAP_COORDS() { invoke<void>(0xBFD357D58360B320ull); }
    inline void    _CLEAR_SELECTED_MAP_LOCATION() { invoke<void>(0x06F0F25CE8AA699Aull); }
    inline void    _COMPLETE_POI_VISIT(Any p0) { invoke<void>(0x29CCF77C6C3D946Aull, p0); }
    inline void    _GET_ALL_ZONES_OF_TYPE_AT_COORD(Any p0, Any p1, Any p2, Any p3) { invoke<void>(0x5741C9BD35C97D02ull, p0, p1, p2, p3); }
    inline int     _GET_OR_CREATE_BLIP_FOR_LOCATION(int p0) { return invoke<int>(0xA1A61CD4B04C12D2ull, p0); }
    inline void    _GET_RADAR_BLIPS_BY_CATEGORY(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7) { invoke<void>(0x85C1827BF34DD7A0ull, p0, p1, p2, p3, p4, p5, p6, p7); }
    inline Vector3 _GET_WAYPOINT_COORDS() { return invoke<Vector3>(0x3C0878C4D64CF2F8ull); }
    inline bool    _IS_BLIP_ATTACHED_TO_ANY_ENTITY(Blip blip) { return invoke<bool>(0x7072A1E116098987ull, blip); }
    inline Any     _IS_LOCATION_REVEALED_IN_FOW_AREA(Any p0, Any p1, Any p2) { return invoke<Any>(0x7F9AA9034D23A7FBull, p0, p1, p2); }
    inline bool    _IS_MINIMAP_READY() { return invoke<bool>(0xFC24FC11F934CD75ull); }
    inline bool    _IS_STORED_ROUTE_TO_BLIP(int p0, int p1, bool p2, bool p3) { return invoke<bool>(0x8F65275C99A73674ull, p0, p1, p2, p3); }
    inline Any     _IS_STORED_ROUTE_TO_COORD(Any p0, Any p1, Any p2, Any p3, Any p4) { return invoke<Any>(0x78E472443269B83Full, p0, p1, p2, p3, p4); }
    inline void    _PLAYER_ADD_ROUTE_TO_BLIP(int p0, int p1) { invoke<void>(0x0CC0B6F6B3F609C7ull, p0, p1); }
    inline void    _PLAYER_ADD_ROUTE_TO_COORD(Any p0, Any p1, Any p2) { invoke<void>(0x6D028598F91FEBECull, p0, p1, p2); }
    inline void    _REMOVE_BLIP_AND_LINKED_HANDLE(Any* blip, Any* linkedHandle) { invoke<void>(0xC1E34A625065B4E0ull, blip, linkedHandle); }
    inline void    _REMOVE_PROP_FROM_MINIMAP(Hash minimapProp) { invoke<void>(0x5DD14C111FA80156ull, minimapProp); }
    inline void    _RESET_MAP_ZOOM() { invoke<void>(0x753BCCE42C0D4080ull); }
    inline void    _RESET_MINIMAP_CURRENT_ZONE() { invoke<void>(0xA880E58B7A250B3Full); }
    inline void    _SET_BLIP_NAME_TO_PED_NAME(int p0, Any p1, Any p2) { invoke<void>(0x2DC925CBECF754D5ull, p0, p1, p2); }
    inline void    _SET_BLIP_STATE_FOR_REGION(int p0, bool p1) { invoke<void>(0xB055034BCD00FCF6ull, p0, p1); }
    inline void    _SET_BLIP_TYPE_ENABLED(Hash type, bool toggle) { invoke<void>(0xF2E464A4CC623307ull, type, toggle); }
    inline void    _SET_INSPECTING_MAP_LOCATION(bool p0) { invoke<void>(0xDB556AD884F1EAA1ull, p0); }
    inline void    _SET_MAP_LOCATION_VISIT_TRACKING_ENABLED(bool p0) { invoke<void>(0xCB698BE5499AABE9ull, p0); }
    inline void    _SET_MINIMAP_FOW_REVEAL_SCRIPT_AREA(int p0, Hash p1) { invoke<void>(0xD914996C71387FF6ull, p0, p1); }
    inline void    _SET_MINIMAP_FOW_SHOULD_UPDATE(bool toggle, Hash p1) { invoke<void>(0x0815AC2C9CD55EF4ull, toggle, p1); }
    inline void    _SET_MINIMAP_ZONE(Hash zone) { invoke<void>(0x439336FF59A81362ull, zone); }
    inline bool    _SET_OBJECTIVE_BLIP_ACTIVE(int blip, bool toggle) { return invoke<bool>(0x08D576189DCC9F68ull, blip, toggle); }
    inline void    _SET_PAUSEMAP_COORDS_WITH_RADIUS(Vector3 pos, float radius, bool p2) { invoke<void>(0xB8D738A41F77B3E7ull, pos, radius, p2); }
    inline void    _SET_PAUSEMAP_ZONE_OVERRIDE_ACTIVE(bool p0) { invoke<void>(0x93987664031AED3Full, p0); }
    inline void    _SET_RADAR_CONFIG_TYPE(Hash p0) { invoke<void>(0x6E0415B22141DB98ull, p0); }
    inline void    _SET_RECENTLY_VIEWED_MAP_LOCATION(int p0) { invoke<void>(0x1911CB718B03970Eull, p0); }
    inline void    _SET_REGION_BLIP_DISABLED(int p0) { invoke<void>(0x5B5F6F49EEC1A08Bull, p0); }
    inline void    _SET_SHOW_MINIMAP_OVERRIDE(bool p0) { invoke<void>(0xA1EA197B49682366ull, p0); }
    inline bool    _SET_VERTICAL_INDICATOR_ON_BLIP(int p0, bool p1) { return invoke<bool>(0xB4FE99E6417FB9C0ull, p0, p1); }
    inline void    _TRIGGER_SONAR_BLIP_ON_ENTITY(Hash typeHash, Entity entity, Any p2) { invoke<void>(0x5A3B2836F385DD76ull, typeHash, entity, p2); }
    inline void    _UNLOCK_BLIP_FROM_LOCATION(int p0, int p1) { invoke<void>(0x6FB943AA32795E6Eull, p0, p1); }
    inline Blip    BLIP_ADD_FOR_COORDS(Hash blipHash, Vector3 coords) { return invoke<Blip>(0x09692FFDAAB262ACull, blipHash, coords); }
    inline int     BLIP_ADD_FOR_ENTITY(Hash p0, Ped p1, Hash p2, int p3, Vector3 p4, bool p5) { return invoke<int>(0x2591839EDC08B3D0ull, p0, p1, p2, p3, p4, p5); }
    inline int     BLIP_ADD_FOR_RADIUS(int p0, Vector3 p1, float p2, bool p3) { return invoke<int>(0x15C345EFBC2ED6F4ull, p0, p1, p2, p3); }
    inline bool    BLIP_ADD_MODIFIER(Blip blip, Hash modifierHash) { return invoke<bool>(0x40E921D099D2C9B5ull, blip, modifierHash); }
    inline bool    BLIP_REMOVE_MODIFIER(Blip blip, Hash modifierHash) { return invoke<bool>(0xC2873E904FA62842ull, blip, modifierHash); }
    inline void    CLEAR_GPS_PLAYER_WAYPOINT() { invoke<void>(0xACE77ABDA781F87Aull); }
    inline bool    DOES_BLIP_EXIST(Blip blip) { return invoke<bool>(0xBF7F4C4E327D05E8ull, blip); }
    inline Vector3 GET_BLIP_COORDS(Blip blip) { return invoke<Vector3>(0x684259FCDFE3CE68ull, blip); }
    inline Blip    GET_BLIP_FROM_ENTITY(Entity entity, Hash p1) { return invoke<Blip>(0x4292902F92D3BE57ull, entity, p1); }
    inline bool    IS_WAYPOINT_ACTIVE() { return invoke<bool>(0x3954A11BDFD4E440ull); }
    inline void    MAP_ENABLE_REGION_BLIP(int p0, Hash p1) { invoke<void>(0x0F729B8EE9DD1766ull, p0, p1); }
    inline void    REMOVE_BLIP(Blip* blip) { invoke<void>(0xB8555AB50D3C3625ull, blip); }
    inline void    RESET_MINIMAP_FOW(Hash hash) { invoke<void>(0x9388A28D14C34CC7ull, hash); }
    inline void    SET_BLIP_COORDS(Blip blip, Vector3 pos) { invoke<void>(0x1DC2B631B0098B0Aull, blip, pos); }
    inline void    SET_BLIP_NAME_TO_PLAYER_NAME(Blip blip, Player player) { invoke<void>(0xE43D4BA6F6C22A5Cull, blip, player); }
    inline void    SET_BLIP_SPRITE(Blip blip, Hash hash, bool p2) { invoke<void>(0xF812ADA38B08B2CDull, blip, hash, p2); }
    inline void    SET_MINIMAP_FOW_REVEAL_COORDINATE(Vector3 pos, Hash p3) { invoke<void>(0xA99134918CCB7BFDull, pos, p3); }
    inline void    SET_MINIMAP_HIDE_FOW(bool p0) { invoke<void>(0x1B95E258670B3C14ull, p0); }
    inline void    SET_WAYPOINT_OFF() { invoke<void>(0xFDF2CBC60573BE17ull); }
    inline void    UNLOCK_MINIMAP_ANGLE() { invoke<void>(0xE8643D5FAC8C2171ull); }
}

namespace MISC
{
    inline void    _ACTIVATE_SCRIPT_AREA(int area) { invoke<void>(0x4C47CBFF01301B5Aull, area); }
    inline void    _ADD_CHILD_GOAL_CONTEXT(Hash p0, Hash p1, int p2) { invoke<void>(0xB08642659114809Dull, p0, p1, p2); }
    inline void    _ADD_CONTENT_COLLECTION_ITEM_FLAG(Any p0, Any p1, Any p2, Any p3) { invoke<void>(0xC9C018F36DC45F85ull, p0, p1, p2, p3); }
    inline bool    _ADD_CONTENT_LOCATION_TAG(int p0, Hash p1) { return invoke<bool>(0x415DC3BF59158479ull, p0, p1); }
    inline void    _ADD_CONTENT_TAG(int item, int tag, bool toggle) { invoke<void>(0x5DCA159AAD62EEABull, item, tag, toggle); }
    inline int     _ADD_DISPATCH_SPAWN_BLOCKING_AREA(Volume volume) { return invoke<int>(0xF7BDEBD95D2A5D9Dull, volume); }
    inline void    _ADD_FORCED_EVENT_AT_COORDS(int p0, int p1, float p2, Vector3 p3, Hash p4, Hash p5, int p6, int p7, int p8, int p9) { invoke<void>(0xD66CDDD3B29DCF00ull, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9); }
    inline void    _ADD_MAP_STATE_REQUEST(int p0, Hash p1, int p2, int p3, bool p4, bool p5, float p6, int p7) { invoke<void>(0xEB259A73699446F5ull, p0, p1, p2, p3, p4, p5, p6, p7); }
    inline void    _ADD_SCRIPT_AREA_LINKS(Any area, Any areaIds) { invoke<void>(0x655B8E304F96F85Full, area, areaIds); }
    inline bool    _ADD_SCRIPT_AREA_SETTINGS(int area, Any* settings) { return invoke<bool>(0x4EFAAA8B00E43911ull, area, settings); }
    inline Any     _ADD_SHAPE_TO_SCRIPT_AREA(Any area, Any shape) { return invoke<Any>(0x8D0258883745CB4Full, area, shape); }
    inline void    _ADD_TURF_TASK(int p0, int p1) { invoke<void>(0x581750061E0C2116ull, p0, p1); }
    inline void    _ADD_TURF_TASK_PROGRESS(int p0, int p1, int p2) { invoke<void>(0x2193BF6A96393F03ull, p0, p1, p2); }
    inline void    _ADD_UNIQUE_HASH_OVERRIDE(int p0, int p1) { invoke<void>(0x22FB932ECB86D078ull, p0, p1); }
    inline void    _ADD_VALUE_TO_TRACKED_ACTIVITY(int p0, int p1) { invoke<void>(0x61BC3587F75FBDFCull, p0, p1); }
    inline void    _ADJUST_COMPOUND_SNAPSHOT_FLAGS(int p0, int p1, int p2) { invoke<void>(0x1790CCB4DF2EC0CFull, p0, p1, p2); }
    inline bool    _ADJUST_COORD_TO_GROUND(Any* coords) { return invoke<bool>(0x616CFD8D8EC964A1ull, coords); }
    inline void    _ANNOUNCE_ACTIVITY_END(bool p0, int p1, int p2) { invoke<void>(0xA87140F904F2F433ull, p0, p1, p2); }
    inline void    _ANNOUNCE_ACTIVITY_START(bool p0, int p1, int p2) { invoke<void>(0x652BC3636B839F7Aull, p0, p1, p2); }
    inline bool    _APPLY_PRESET_TO_SCRIPT_AREA(int area, Hash presetHash) { return invoke<bool>(0xD83ECC83805F6A82ull, area, presetHash); }
    inline bool    _ARE_ALL_TASKS_OF_COMPOUND_COMPLETE(int p0) { return invoke<bool>(0xB55A9FF9567B7181ull, p0); }
    inline bool    _ARE_ALL_TASKS_OF_COMPOUND_CONFIRMED(int p0) { return invoke<bool>(0xD80E589A54AFD484ull, p0); }
    inline bool    _ARE_TASKS_OF_COMPOUND_ACTIVE(int p0) { return invoke<bool>(0x1AD580815ED69C46ull, p0); }
    inline Any     _ATTACH_SCRIPT_AREA_TO_ENTITY(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7) { return invoke<Any>(0x4A67294CC5D220DFull, p0, p1, p2, p3, p4, p5, p6, p7); }
    inline Any     _ATTACH_SCRIPT_AREA_TO_ENTITY_AT_CURRENT_POSITION(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5) { return invoke<Any>(0x12E3B40F13CFCC30ull, p0, p1, p2, p3, p4, p5); }
    inline void    _BLOCK_GLOBAL_SPAWN_CHECKS(bool p0) { invoke<void>(0x3D9517BF6567B0CDull, p0); }
    inline Any     _BUILD_DATA_FIELD_ARRAY(Any p0, Any p1, Any p2, Any p3, Any p4) { return invoke<Any>(0xE217F6D11336F48Eull, p0, p1, p2, p3, p4); }
    inline void    _BUMP_GUID_REQUEST(Any p0, Any p1) { invoke<void>(0x2BAF357063FBEB02ull, p0, p1); }
    inline void    _CACHE_SPAWN_POSITION_OF_COMPOUND(int p0, Vector3 p1) { invoke<void>(0x9F0DA767C013CCBFull, p0, p1); }
    inline void    _CALL_ELEVATOR_TO_FLOOR(int elevator, int floor, bool p2) { invoke<void>(0x7B2271320C996713ull, elevator, floor, p2); }
    inline bool    _CAN_RESERVE_SCRIPT_ENTITIES(int p0) { return invoke<bool>(0xC5764EFA71F1EF0Dull, p0); }
    inline void    _CAPTURE_PLAYER_POSITION() { invoke<void>(0xD249F5808AAA44B2ull); }
    inline int     _CAPTURE_SCRIPTED_ENVIRONMENT_VARIANT() { return invoke<int>(0x7F5ACEFFA35F1771ull); }
    inline Any     _CHECK_LOOT_TABLE_FOR_ENTITY(Any p0, Any p1, Any p2, Any p3, Any p4) { return invoke<Any>(0x1AF16A33F5E8CA9Aull, p0, p1, p2, p3, p4); }
    inline void    _CLEAR_ACTIVE_STUNT_JUMP() { invoke<void>(0xF5035A70634ED585ull); }
    inline void    _CLEAR_ALL_SCRIPT_AREA_EVENT_TRIGGERS(int p0) { invoke<void>(0x36D9BB332F527F59ull, p0); }
    inline void    _CLEAR_COMPOUND_ATTRIBUTE_FLAGS(int p0) { invoke<void>(0xAFEF6B9511D9DE3Aull, p0); }
    inline void    _CLEAR_COMPOUND_EVENT_TIMES(int compound, int key) { invoke<void>(0xD0D6F56EB6EA0DB8ull, compound, key); }
    inline void    _CLEAR_ELEVATOR_QUEUE(int p0) { invoke<void>(0x21E712425D4C26DCull, p0); }
    inline void    _CLEAR_ENABLED_LOCATION_GROUP(Hash p0) { invoke<void>(0x43F6C662AC4B7271ull, p0); }
    inline void    _CLEAR_EXTRA_CONTENT_LOCATION_TAGS(int p0) { invoke<void>(0x9BFDBBCCD9146AD2ull, p0); }
    inline void    _CLEAR_FORCED_EVENT(Hash p0) { invoke<void>(0xD9EAEE483BF333D0ull, p0); }
    inline void    _CLEAR_FORCED_EVENT_PED(Hash p0, Ped p1) { invoke<void>(0x67680E44A9AF860Eull, p0, p1); }
    inline void    _CLEAR_GENERATED_ENTITIES_IN_SCRIPT_AREA(int p0) { invoke<void>(0x3CF6F9E680CEF858ull, p0); }
    inline bool    _CLEAR_HANDOFF_PARKED_VEHICLE(int p0, Entity p1, bool p2, Any* p3) { return invoke<bool>(0x96C24F740576EE02ull, p0, p1, p2, p3); }
    inline void    _CLEAR_LOCATION_SET() { invoke<void>(0xD5D7B19505934E00ull); }
    inline void    _CLEAR_LOCATION_SLOT_ENTITIES() { invoke<void>(0x42E6BD7968107E3Eull); }
    inline void    _CLEAR_POSITION_OVERRIDE_FOR_LOCATION_SLOT(Any p0) { invoke<void>(0xEBBF995F42C62BAAull, p0); }
    inline void    _CLEAR_PUDDLE_LEVEL_OVERRIDE() { invoke<void>(0x3A56D3FE817FF82Full); }
    inline void    _CLEAR_RETALIATION_FOR_FACTION(Hash p0) { invoke<void>(0x22F9E65651D3EEE8ull, p0); }
    inline void    _CLEAR_SCRIPT_AREA_EVENT_TRIGGER(int p0, int p1) { invoke<void>(0x09E3FC0CC35714E5ull, p0, p1); }
    inline void    _CLEAR_SCRIPT_AREA_OF_ENTITIES(Any p0, Any p1) { invoke<void>(0xF9E01EE54ADFE622ull, p0, p1); }
    inline void    _CLEAR_SCRIPT_CONTROL_OF_ELEVATOR(int elevator) { invoke<void>(0x56A85F0636EC3719ull, elevator); }
    inline void    _CLEAR_SPAWN_POSITIONS_OF_COMPOUND(int p0) { invoke<void>(0x107BB423DDF436EAull, p0); }
    inline void    _CLEAR_STATE_FLAG_OF_CONTENT_LOCATION(Hash p0, int p1) { invoke<void>(0xC663AE0D5D968A80ull, p0, p1); }
    inline void    _CLEAR_STORED_CHARACTER_ITEM_IN_SLOT(int character, int slot) { invoke<void>(0x43B461B03BE025BFull, character, slot); }
    inline void    _CLEAR_TAG_BIT_OF_LOCATION_GROUP(int p0, int p1) { invoke<void>(0xB2BE85D00ECEEAB4ull, p0, p1); }
    inline void    _CLEAR_TAG_FLAGS_OF_COMPOUND(int compound, int flags) { invoke<void>(0xED8DCFCD7DCDCE0Cull, compound, flags); }
    inline void    _CLEAR_TERRITORY_PROPERTY_FLAGS(int mask) { invoke<void>(0xC907A21587638C98ull, mask); }
    inline void    _CLEAR_VOLUME_AREA(Any p0, Any p1) { invoke<void>(0xC681A377D032AD75ull, p0, p1); }
    inline void    _CLEAR_VOLUME_AREA_WITH_FLAGS(Any volume, Any flags) { invoke<void>(0xCE775B6F898FBB90ull, volume, flags); }
    inline void    _CLEAR_WIND_DIRECTION() { invoke<void>(0xA117AF47CF2C2E11ull); }
    inline void    _CLEAR_WORLD_HASH_REMAP(int p0) { invoke<void>(0x643DD00429F52E8Eull, p0); }
    inline bool    _COMMIT_COMPOUND_SLOT_DATA(int compound, int slot, Any* data) { return invoke<bool>(0x80FBAA671CCD5F19ull, compound, slot, data); }
    inline int     _CONDITION_ACTIVATE(Any* p0) { return invoke<int>(0xDB9375109C264048ull, p0); }
    inline void    _CONDITION_CLEAR_ALL() { invoke<void>(0xD5FD94BF940D8933ull); }
    inline bool    _CONDITION_DEACTIVATE(Hash p0) { return invoke<bool>(0x622C67FF3C2BDB16ull, p0); }
    inline bool    _CONDITION_DEACTIVATE_BY_HANDLE(int p0) { return invoke<bool>(0xB82973D8CEC7B558ull, p0); }
    inline int     _CONDITION_GET_ALL_ACTIVE(Any* p0) { return invoke<int>(0x8358A8449AB90357ull, p0); }
    inline Any     _CONDITION_GET_DATA(Any p0, Any p1) { return invoke<Any>(0xCF7B019CE3A92DC9ull, p0, p1); }
    inline bool    _CONDITION_IS_ACTIVE(Hash p0) { return invoke<bool>(0xD0D3FDB70A5FEE95ull, p0); }
    inline void    _CONFIGURE_COOLDOWN_CONDITION_MULTIPLIER(int p0, int p1, float p2) { invoke<void>(0x18F2B7D8F3B285A6ull, p0, p1, p2); }
    inline void    _CONFIGURE_COOLDOWN_OUTCOME_DURATION(int p0, int p1, int p2, int p3, int p4) { invoke<void>(0x161F03958F48C2E0ull, p0, p1, p2, p3, p4); }
    inline void    _CONFIGURE_INSTANCE_OUTCOME(int p0, int p1, int p2, int p3, int p4) { invoke<void>(0x62DA3479F92C2A34ull, p0, p1, p2, p3, p4); }
    inline void    _CONFIRM_TASK_OF_COMPOUND(int p0, int p1) { invoke<void>(0x468C4356AD8674E6ull, p0, p1); }
    inline void    _CONTINUE_STORY_MODE() { invoke<void>(0x5A927AB28C7653A7ull); }
    inline void    _CONTROL_SCRIPTED_MODE_STATE(int p0, bool p1) { invoke<void>(0x2BA2D5BE6349EA8Cull, p0, p1); }
    inline bool    _COPY_APPEARANCE_OF_PED_TO_OUTFIT_COLLECTION(Ped ped, int outfitCollection) { return invoke<bool>(0xC4A66B60B1AB2291ull, ped, outfitCollection); }
    inline bool    _COPY_OUTFIT_COLLECTION_TO_PERSCHAR_OUTFIT(int character, int outfitCollection, Hash outfit) { return invoke<bool>(0xFE3B247C095DE5E5ull, character, outfitCollection, outfit); }
    inline bool    _COPY_PED_BASE_OUTFIT_TO_COLLECTION(Ped ped, int outfitCollection) { return invoke<bool>(0x01905CE10F8F2159ull, ped, outfitCollection); }
    inline bool    _COPY_PED_OUTFIT_TO_COLLECTION(Ped ped, int outfitCollection) { return invoke<bool>(0xB50C7619AE6B8700ull, ped, outfitCollection); }
    inline void    _CRASH_NOW(int p0) { invoke<void>(0x8FF02DDB3D89C6BEull, p0); }
    inline Any     _CREATE_DATA_OBJECT() { return invoke<Any>(0x890F22D957C86D4Bull); }
    inline Any     _CREATE_KEY_SET(Any p0, Any p1) { return invoke<Any>(0x62B782D3EC007F84ull, p0, p1); }
    inline Any     _CREATE_SCRIPT_AREA(Any p0, Any p1, Any p2) { return invoke<Any>(0x3B648C6FCA9BB8DDull, p0, p1, p2); }
    inline bool    _CREATE_SNAPSHOT_OF_COMPOUND(int p0, int p1) { return invoke<bool>(0xA95AF82C238B2A71ull, p0, p1); }
    inline void    _DELETE_GOAL_CONTEXT_CALLBACKS(int p0) { invoke<void>(0xAC78197D136FD94Bull, p0); }
    inline bool    _DELETE_SNAPSHOT_OF_COMPOUND(int p0, int p1) { return invoke<bool>(0x79A0E2D3F1CB9FAAull, p0, p1); }
    inline void    _DESTROY_OBJECTS_IN_VOLUME(int p0) { invoke<void>(0x7E91805A03AEDDFFull, p0); }
    inline bool    _DETACH_SCRIPT_AREA_FROM_ENTITY(int p0, bool p1) { return invoke<bool>(0x2C7BE5A3FA68CDEFull, p0, p1); }
    inline void    _DISABLE_ALL_FLOORS_OF_ELEVATOR(int p0) { invoke<void>(0x970900E5BAE85721ull, p0); }
    inline void    _DISABLE_FLOOR_OF_ELEVATOR(int elevator, int floor) { invoke<void>(0x9742203B2FF3D67Cull, elevator, floor); }
    inline void    _DISABLE_PLAYER_CONTROL_OF_ELEVATOR(int elevator, bool toggle) { invoke<void>(0xBB645630B481D399ull, elevator, toggle); }
    inline void    _DISABLE_SCRIPT_AREA(int area) { invoke<void>(0xED7D18ACFB48139Full, area); }
    inline bool    _DO_ANY_ACTIVE_INSTANCES_HAVE_FLAG() { return invoke<bool>(0x9CF6E8769F46145Full); }
    inline bool    _DOES_ITEM_HAVE_VALID_BASE(ScrHandle item) { return invoke<bool>(0x36387E8742391C9Bull, item); }
    inline Any     _DOES_KIT_EXIST(Any database, Any kitHash) { return invoke<Any>(0xE1E167B6AC1CD34Eull, database, kitHash); }
    inline Any     _DOES_OUTFIT_EXIST(Any database, Any outfitHash) { return invoke<Any>(0x28E82D6395957260ull, database, outfitHash); }
    inline Any     _DOES_RAY_INTERSECT_SPHERE(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7, Any p8, Any p9) { return invoke<Any>(0x76517B4F83CD27C4ull, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9); }
    inline bool    _DOOR_SYSTEM_IS_LOCATION_OF_TYPE(int p0, int p1) { return invoke<bool>(0xF14DCB878CEA7BD8ull, p0, p1); }
    inline void    _ENABLE_ALL_FLOORS_OF_ELEVATOR(int elevator) { invoke<void>(0x4DF095208267EDC3ull, elevator); }
    inline void    _ENABLE_FLOOR_OF_ELEVATOR(int p0, int p1) { invoke<void>(0x912443527F91A3A9ull, p0, p1); }
    inline float   _EVALUATE_EASING_CURVE(int p0, float p1) { return invoke<float>(0x9A87E367ADB62BA4ull, p0, p1); }
    inline float   _EVALUATE_EASING_CURVE_LERP(int p0, float p1, float p2, float p3) { return invoke<float>(0x1D77FD96640D7676ull, p0, p1, p2, p3); }
    inline float   _EVALUATE_EASING_CURVE_MAP_RANGE(int p0, float p1, float p2, float p3, float p4, float p5) { return invoke<float>(0x4957A61D1C70F2DFull, p0, p1, p2, p3, p4, p5); }
    inline void    _EXCLUDE_WEATHER_TYPE(Any weatherType) { invoke<void>(0x393BEE86D6E94CF2ull, weatherType); }
    inline void    _FADE_IN_WEATHER_EFFECT(float p0) { invoke<void>(0x8D8F3FA93F9BF140ull, p0); }
    inline void    _FADE_OUT_WEATHER_EFFECT(float p0) { invoke<void>(0x2AD2076436266599ull, p0); }
    inline bool    _FETCH_COMPOUND_SLOT_DATA(int p0, int p1, Any* p2) { return invoke<bool>(0x5C9CF2457D368D8Bull, p0, p1, p2); }
    inline Any     _FETCH_OUTFIT_COLLECTION_KITS_ASYNC(Any collection, Any cancellationToken, Any taskType) { return invoke<Any>(0x7CB2C44217AD78A0ull, collection, cancellationToken, taskType); }
    inline Any     _FILL_OUTFIT_COLLECTION_ASYNC(Any collection, Any sourceOutfits, Any appearancesA, Any appearancesB, Any flag, Any cancellationToken, Any taskType) { return invoke<Any>(0x28C06A9D385C0DAEull, collection, sourceOutfits, appearancesA, appearancesB, flag, cancellationToken, taskType); }
    inline Any     _FILL_OUTFIT_COLLECTION_WITH_FILTER_ASYNC(Any collection, Any sourceOutfits, Any appearances, Any flag, Any cancellationToken, Any taskType) { return invoke<Any>(0xA490361132B4E30Aull, collection, sourceOutfits, appearances, flag, cancellationToken, taskType); }
    inline int     _FIND_ALL_SCRIPT_AREAS_WITH_SPAWN_POINTS(Any* p0) { return invoke<int>(0xDF64CD687F057374ull, p0); }
    inline Any     _FIND_BEST_RESPAWN_POINT_ASYNC(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7) { return invoke<Any>(0xC362C39E29C959CEull, p0, p1, p2, p3, p4, p5, p6, p7); }
    inline int     _FIND_BLIP_LOCATION(int p0) { return invoke<int>(0xF57F32D06A5B1F7Full, p0); }
    inline Any     _FIND_BLIP_LOCATION_AND_INDEX(Any blip) { return invoke<Any>(0xA959FDDA343677C8ull, blip); }
    inline int     _FIND_CLOSEST_LOCATION_OF_TYPE(Vector3 p0, float p1, Hash p2) { return invoke<int>(0x19AE747E17A5C889ull, p0, p1, p2); }
    inline int     _FIND_CLOSEST_LOCATION_OF_TYPE_WITH_FLAG(Vector3 coords, float radius, Hash type, bool flag) { return invoke<int>(0xD55CEF67E43D72EBull, coords, radius, type, flag); }
    inline int     _FIND_CLOSEST_LOCATION_OF_TYPE_WITH_FLAGS(Vector3 coords, float radius, Hash type, int flags, int flags2) { return invoke<int>(0xC805F4D4FABB1B87ull, coords, radius, type, flags, flags2); }
    inline Any     _FIND_CLOSEST_LOCATIONS_OF_TYPE(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7) { return invoke<Any>(0xCEEF9DE3BABB7872ull, p0, p1, p2, p3, p4, p5, p6, p7); }
    inline Any     _FIND_CLOSEST_LOCATIONS_OF_TYPE_WITH_FLAGS(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7) { return invoke<Any>(0x1D08D64CD52A2376ull, p0, p1, p2, p3, p4, p5, p6, p7); }
    inline int     _FIND_ELEVATOR_AT_COORDS(Vector3 p0) { return invoke<int>(0x48E254F24539F00Aull, p0); }
    inline int     _FIND_SCRIPT_AREA_AT_COORDS(Vector3 coords) { return invoke<int>(0xD502D51366AA74F3ull, coords); }
    inline Any     _FIND_SPAWN_POSITION_FOR_PED(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7, Any p8, Any p9) { return invoke<Any>(0x1A48DC6DBBEB4543ull, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9); }
    inline void    _FLUSH_MAP_STATE_REQUESTS() { invoke<void>(0xB893D960C3B34F20ull); }
    inline Any     _FORCE_APPLY_OUTFIT_AND_OVERRIDES_FROM_COLLECTION_TO_PED(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6) { return invoke<Any>(0xE8D8030504D180D3ull, p0, p1, p2, p3, p4, p5, p6); }
    inline Any     _FORCE_APPLY_OUTFIT_FROM_COLLECTION_TO_PED(Any p0, Any p1, Any p2, Any p3, Any p4) { return invoke<Any>(0x445E49C55E96BD9Eull, p0, p1, p2, p3, p4); }
    inline void    _FORCE_ENTITY_COP_BLIP_ALERT(Any p0, Any p1, Any p2) { invoke<void>(0x1B2FD25990E7ED74ull, p0, p1, p2); }
    inline void    _FORCE_ENTITY_COP_BLIP_SEARCH(Any p0, Any p1, Any p2) { invoke<void>(0xD7387DCE9FF752DAull, p0, p1, p2); }
    inline void    _FORCE_LIGHTNING_FLASH_AT_COORDS(Vector3 pos) { invoke<void>(0x2E86A683986BCAC8ull, pos); }
    inline void    _FORCE_MAP_STATE_CHANGES_THIS_FRAME() { invoke<void>(0xB3F14DF572966FCAull); }
    inline void    _FREE_PINNED_MAP_ENTITY_GROUP(int p0) { invoke<void>(0x2FF1B85A20BAE9E1ull, p0); }
    inline Any     _GET_ACTIVE_GUID_TYPE(Any p0, Any p1) { return invoke<Any>(0x5EDFE108B19BE3E9ull, p0, p1); }
    inline int     _GET_ACTIVE_MAP_STATE(Hash p0) { return invoke<int>(0xD27A19DCD53DA5DBull, p0); }
    inline bool    _GET_ACTIVE_STARTUP_MODE() { return invoke<bool>(0x9083BA7FACB63D4Cull); }
    inline Any     _GET_ALL_ESTATES(Any p0, Any p1) { return invoke<Any>(0xB735284B7A23BA3Cull, p0, p1); }
    inline Any     _GET_ALL_FACTION_TERRITORIES(Any p0) { return invoke<Any>(0x01A9E2B2E1441547ull, p0); }
    inline Any     _GET_ALL_LOCATION_ASSETS() { return invoke<Any>(0x677D547AB69E8E97ull); }
    inline Any     _GET_ALL_OWNED_ESTATE_ITEMS() { return invoke<Any>(0xDD2D3F7F25C4288Aull); }
    inline int     _GET_ALL_RESPAWN_ANIM_SCENES_FOR_TYPE(int p0, Any* p1) { return invoke<int>(0x57231A401EEB48B5ull, p0, p1); }
    inline Any     _GET_ALL_TERRITORY_DATA() { return invoke<Any>(0x14530F74F9DD2614ull); }
    inline bool    _GET_ALL_TYPES_OF_KIT(int kit, Any* outTags) { return invoke<bool>(0x1BA1123A4512B84Dull, kit, outTags); }
    inline bool    _GET_ALL_VALUES_FOR_PLAYER_CHARACTER_CATEGORY(int p0, int p1, Any* p2) { return invoke<bool>(0x2A61DAEA1893CA35ull, p0, p1, p2); }
    inline Any     _GET_APPEARANCE_OF_OUTFIT_COLLECTION(Any outfitCollection) { return invoke<Any>(0xAFA09F8BEEEE7FB7ull, outfitCollection); }
    inline Any     _GET_ARBITRARY_STRING_HASH(Any p0) { return invoke<Any>(0xE6F5EF355D60987Eull, p0); }
    inline float   _GET_AREA_BOUNDING_RADIUS(int area) { return invoke<float>(0x53367505DC197C72ull, area); }
    inline bool    _GET_AREA_DATA_BOOL(int p0, int p1, Any* p2) { return invoke<bool>(0x08A5D54B45F63C56ull, p0, p1, p2); }
    inline Any     _GET_AREA_DATA_CUSTOM_STRUCT(Any area, Any key, Any outStruct) { return invoke<Any>(0xDFE36C8616E5495Dull, area, key, outStruct); }
    inline bool    _GET_AREA_DATA_HASH(int area, Hash key, Any* outValue) { return invoke<bool>(0x81EB895A8F9063D0ull, area, key, outValue); }
    inline bool    _GET_AREA_DATA_INT(int p0, Hash p1, Any* p2) { return invoke<bool>(0xE147135ADF6A01CFull, p0, p1, p2); }
    inline Any     _GET_AREA_DATA_STRUCT_FROM_ARRAY(Any p0, Any p1, Any p2, Any p3) { return invoke<Any>(0xE519187503FADA24ull, p0, p1, p2, p3); }
    inline bool    _GET_AREA_DATA_VECTOR(int p0, int p1, Any* p2) { return invoke<bool>(0x74D8C81302912328ull, p0, p1, p2); }
    inline int     _GET_ASSIGNED_LOCATION_SLOT_ID(Hash p0, int p1) { return invoke<int>(0x8292BC7DDD7DFB5Cull, p0, p1); }
    inline Any     _GET_ASSOCIATED_SOCIAL_MEDIA_ACCOUNTS(Any p0) { return invoke<Any>(0xB7C49838D170D6A7ull, p0); }
    inline Any     _GET_ASSOCIATED_SOCIAL_MEDIA_POSTS(Any p0) { return invoke<Any>(0x205E220513E8BBD1ull, p0); }
    inline Any     _GET_ASSOCIATED_SOCIAL_MEDIA_TAGS(Any p0) { return invoke<Any>(0x6CE28DBD0B767812ull, p0); }
    inline int     _GET_BALL_ALONG_POOL_CUE_DIRECTION(int p0, float p1, float p2, float p3, Any* p4) { return invoke<int>(0x6C2973E1EC132C3Dull, p0, p1, p2, p3, p4); }
    inline int     _GET_BALL_FIRST_CONTACT_EVENT(int p0, int p1, Any* p2) { return invoke<int>(0x06453B8AE7AE3E39ull, p0, p1, p2); }
    inline int     _GET_BALLS_HIT_FIRST_BY_BALL(int p0, int p1, Any* p2) { return invoke<int>(0x8456A4A63BF91AF7ull, p0, p1, p2); }
    inline int     _GET_BLIP_NAME_FOR_LOCATION_SLOT(int location, int slot) { return invoke<int>(0xBCB25652C4E6398Bull, location, slot); }
    inline bool    _GET_BOUNDING_BOX_OF_SCRIPT_AREA(int area, Any* outMin, Any* outMax) { return invoke<bool>(0x6C016EBB332ED942ull, area, outMin, outMax); }
    inline float   _GET_BOUNDING_RADIUS_OF_SCRIPT_AREA(int p0) { return invoke<float>(0x8F093A0F13461EC2ull, p0); }
    inline Entity  _GET_CAR_ENTITY_OF_ELEVATOR(int p0) { return invoke<Entity>(0x4AA9A66CA9376574ull, p0); }
    inline Vector3 _GET_CLOSEST_POINT_IN_SCRIPT_AREA(int p0, Vector3 p1) { return invoke<Vector3>(0x454974AD8F840A43ull, p0, p1); }
    inline Any     _GET_COMPOUND_ITEM_DATA(Any p0, Any p1) { return invoke<Any>(0x204BCBA2DC0FB235ull, p0, p1); }
    inline int     _GET_COMPOUND_NUM_COMPLETED_TASKS(int p0) { return invoke<int>(0x8FEF5D9811B475D3ull, p0); }
    inline Any     _GET_CONTENT_AREA_ENTITY(Any areaId) { return invoke<Any>(0x8CC0BAF364B79654ull, areaId); }
    inline int     _GET_CONTENT_COLLECTION_ITEM_COUNT(int p0) { return invoke<int>(0xA0A8E2F9BB2F0509ull, p0); }
    inline bool    _GET_CONTENT_LOCATION_STATE(int location) { return invoke<bool>(0xAD99F2BEBF0B1BA8ull, location); }
    inline int     _GET_COUNT_OF_CONTENT_COLLECTION_ITEMS_WITH_FLAG(int p0, int p1) { return invoke<int>(0xEAEE5B3A3646ABBFull, p0, p1); }
    inline int     _GET_CURRENT_FLOOR_OF_ELEVATOR(int p0) { return invoke<int>(0x3E6850828449100Full, p0); }
    inline float   _GET_CURRENT_FLOOR_POSITION_OF_ELEVATOR(int p0) { return invoke<float>(0x313893F4A8CE6F55ull, p0); }
    inline void    _GET_CURRENT_GAME_CONFIG_ID(Any* outId) { invoke<void>(0x90AF79FF69428A0Eull, outId); }
    inline void    _GET_CURRENT_GAME_MODE_HASH(Any* p0) { invoke<void>(0xA35DCD7409FEFE79ull, p0); }
    inline Any     _GET_CURRENT_GAME_MODE_PLAYER_CHARACTERS() { return invoke<Any>(0xA411D12C1B516328ull); }
    inline void    _GET_CURRENT_GAME_MODE_VARIANT(Any* outValue) { invoke<void>(0x22844464E328C28Full, outValue); }
    inline Any     _GET_CURRENT_MISSION_AREA_INFO(Any p0, Any p1, Any p2) { return invoke<Any>(0xA427E8865CE9C046ull, p0, p1, p2); }
    inline int     _GET_CURRENT_NUMBER_OF_TASKS_IN_COMPOUND(int p0) { return invoke<int>(0x3AD0964A4EA29E71ull, p0); }
    inline Any     _GET_CURRENT_OWNED_ESTATES() { return invoke<Any>(0x7D0EAC92549AC8DDull); }
    inline Any     _GET_CURRENT_OWNED_ESTATES_FOR_CHARACTER(Any p0) { return invoke<Any>(0xB444D69D74E254E2ull, p0); }
    inline bool    _GET_CURRENT_TEMPERATURE_IS_COLD() { return invoke<bool>(0x40221393C9671267ull); }
    inline bool    _GET_CURRENT_TEMPERATURE_IS_NORMAL() { return invoke<bool>(0x8633229BB9084E2Full); }
    inline bool    _GET_CURRENT_TEMPERATURE_IS_WARM() { return invoke<bool>(0x95870E1A0ED5FA36ull); }
    inline int     _GET_CURRENT_WEATHER_SEASON_DAY() { return invoke<int>(0xA830EBBC8EF3BBB2ull); }
    inline bool    _GET_DEEPLINK_ARG_BOOL(int p0, Any* p1) { return invoke<bool>(0x9887ABBBBA8F8913ull, p0, p1); }
    inline bool    _GET_DEEPLINK_ARG_GUID(int p0, Any* p1) { return invoke<bool>(0xE56563B97106A934ull, p0, p1); }
    inline bool    _GET_DEEPLINK_ARG_HASH(int p0, Any* p1) { return invoke<bool>(0xFF0AA891B3A969D9ull, p0, p1); }
    inline bool    _GET_DEEPLINK_ARG_INT(int p0, Any* p1) { return invoke<bool>(0x382121B2748F00E4ull, p0, p1); }
    inline bool    _GET_DEEPLINK_CONTEXT(Any* p0, Any* p1) { return invoke<bool>(0xDDB2E05D1FB0A9F4ull, p0, p1); }
    inline int     _GET_DEFAULT_OUTFIT_COLLECTION_FOR_PERSCHAR(int perschar, int outfit, Any* outEntryHash) { return invoke<int>(0x9FB536C1F4096ED3ull, perschar, outfit, outEntryHash); }
    inline int     _GET_DEFAULT_SELECTED_LOCATION_HASH() { return invoke<int>(0xD4FA814DA5711897ull); }
    inline int     _GET_DESCRIPTOR_ID_FOR_KIND_0(int p0) { return invoke<int>(0x54FBFE5B2B6420E1ull, p0); }
    inline int     _GET_DESCRIPTOR_ID_FOR_KIND_1(int p0) { return invoke<int>(0x3B398BDA3DAECA3Bull, p0); }
    inline int     _GET_DETECTED_ENTITIES(int p0, Any* p1) { return invoke<int>(0xAB0C12C0A0139DE5ull, p0, p1); }
    inline Any     _GET_DIRT_TYPE_HASHES() { return invoke<Any>(0x38363B4EA1F48A64ull); }
    inline int     _GET_DISCOVERABLE_ATTRIBUTE(int location, Hash key) { return invoke<int>(0x52A875784069DC29ull, location, key); }
    inline Vector3 _GET_DISCOVERABLE_LOCATION_ANCHOR_COORDS(int p0) { return invoke<Vector3>(0x46672075B8E14E2Eull, p0); }
    inline int     _GET_DISCOVERABLE_LOCATION_ATTRIBUTE_AS_INT(int location, Hash attribute) { return invoke<int>(0x583F7E82D7AEF40Dull, location, attribute); }
    inline int     _GET_DISCOVERABLE_LOCATION_ATTRIBUTE_HASH(int location, Hash attribute) { return invoke<int>(0xD4D69ABE605E6C2Aull, location, attribute); }
    inline Any     _GET_DYNAMIC_HASH_STRING(Any p0) { return invoke<Any>(0x953E3D745EBD5F97ull, p0); }
    inline Any     _GET_DYNAMIC_PRIORITY_FOR_GUID(Any p0, Any p1) { return invoke<Any>(0x88F0FDBEF5048BA8ull, p0, p1); }
    inline Any     _GET_ELEMENT_ENTITY_OF_LOCATION(Any p0) { return invoke<Any>(0x884A4CF4F8B77332ull, p0); }
    inline Any     _GET_ELEMENT_ENTRY_HASHES_OF_LOCATION(Any p0) { return invoke<Any>(0xE903678CC2989C3Dull, p0); }
    inline bool    _GET_ELEMENTS_OF_OUTFIT(int outfit, Any* outArray, int flags) { return invoke<bool>(0x279EBA5C6B88DD2Full, outfit, outArray, flags); }
    inline int     _GET_ELEVATOR_STATE(int p0) { return invoke<int>(0x69E55D6C3357A17Eull, p0); }
    inline int     _GET_ELEVATOR_TARGET_FLOOR(int elevator) { return invoke<int>(0xD14839772D837F40ull, elevator); }
    inline int     _GET_ENCLOSING_LOCATION(int p0) { return invoke<int>(0xAB054F7E44472D20ull, p0); }
    inline Entity  _GET_ENTITY_FROM_ITEM(ScrHandle item) { return invoke<Entity>(0x2B1050F111FB3F50ull, item); }
    inline int     _GET_ENTRY_OF_LOCATION_AT_INDEX(int location, int index) { return invoke<int>(0xFA14CE15C4BEBA70ull, location, index); }
    inline bool    _GET_EQUIPPED_ITEM_KIT_DATA_FOR_OUTFIT_COLLECTION(int outfitCollection, Any* entries) { return invoke<bool>(0xF58B6C49DED21EFBull, outfitCollection, entries); }
    inline int     _GET_ESCALATION_AREA(int p0) { return invoke<int>(0x29D25E8CEB64B77Full, p0); }
    inline bool    _GET_ESCALATION_CHARACTERS(int p0) { return invoke<bool>(0x6FE0A6811EB17395ull, p0); }
    inline int     _GET_ESCALATION_TIME(int p0) { return invoke<int>(0x9DE59DC1E06795F6ull, p0); }
    inline Any     _GET_ESTATE_ENTITY_DATA(Any p0) { return invoke<Any>(0xE3FF9B99DC3C21A1ull, p0); }
    inline Any     _GET_ESTATE_ENTRY_ENTITIES(Any p0) { return invoke<Any>(0x6220A49297974C21ull, p0); }
    inline Any     _GET_ESTATE_GUID(Any p0) { return invoke<Any>(0x38C1AF6813EE286Full, p0); }
    inline int     _GET_ESTATE_OF_GROUP(int p0) { return invoke<int>(0x1460DCEE7DFF25A3ull, p0); }
    inline Any     _GET_ESTATE_OWNER_CHARACTERS(Any p0) { return invoke<Any>(0x53C4A60D683DA651ull, p0); }
    inline Any     _GET_EXPANDED_KIT_HASHES(Any kitTable, Any kit) { return invoke<Any>(0x8A7A172421D89484ull, kitTable, kit); }
    inline void    _GET_FORCED_WEATHER(Hash* weather, Hash* p1) { invoke<void>(0x0A2C87B322A9F541ull, weather, p1); }
    inline void    _GET_GAME_MODE_CONFIG_HASHES(Any* p0) { invoke<void>(0x3DD1902544B361DEull, p0); }
    inline int     _GET_GAME_TIMER_NON_SCALED_CLIPPED() { return invoke<int>(0xDEFC528DB7C473ABull); }
    inline Any     _GET_GARMENT_CATEGORY_AND_CONFLICTS(Any kitAndState, Any hash, Any garments) { return invoke<Any>(0xE7622B4886266059ull, kitAndState, hash, garments); }
    inline Any     _GET_GLOBAL_SETTINGS_INSTANCE_ATTRIBUTE_FLOAT_ARRAY(Any p0, Any p1, Any p2) { return invoke<Any>(0x2BFC148BF0492F25ull, p0, p1, p2); }
    inline Any     _GET_GLOBAL_SETTINGS_INSTANCE_ATTRIBUTE_GUID_ARRAY(Any p0, Any p1, Any p2) { return invoke<Any>(0x2785B3FB4295D0FAull, p0, p1, p2); }
    inline Any     _GET_GLOBAL_SETTINGS_INSTANCE_ATTRIBUTE_HASH_ARRAY(Any p0, Any p1, Any p2) { return invoke<Any>(0x85AE99BD03132B2Cull, p0, p1, p2); }
    inline Any     _GET_GLOBAL_SETTINGS_INSTANCE_ATTRIBUTE_INT_ARRAY(Any p0, Any p1, Any p2) { return invoke<Any>(0x2C9486A292777E21ull, p0, p1, p2); }
    inline Any     _GET_GLOBAL_SETTINGS_INSTANCE_ATTRIBUTE_VECTOR_ARRAY(Any p0, Any p1, Any p2) { return invoke<Any>(0xD708C40729D70744ull, p0, p1, p2); }
    inline int     _GET_GLOBAL_SETTINGS_LOCATION_COUNT() { return invoke<int>(0x655434928AD8173Aull); }
    inline Any     _GET_GLOBAL_SETTINGS_RECORD_FLOAT_ARRAY(Any p0, Any p1) { return invoke<Any>(0x924D50736A78FDA3ull, p0, p1); }
    inline Any     _GET_GLOBAL_SETTINGS_RECORD_GUID_ARRAY(Any p0, Any p1) { return invoke<Any>(0x7EE9354ECFC00A3Eull, p0, p1); }
    inline Any     _GET_GLOBAL_SETTINGS_RECORD_HASH_ARRAY(Any p0, Any p1) { return invoke<Any>(0x81117D3AD6C08F2Bull, p0, p1); }
    inline Any     _GET_GLOBAL_SETTINGS_RECORD_INT_ARRAY(Any p0, Any p1) { return invoke<Any>(0x0CA73D1CBCB7EB67ull, p0, p1); }
    inline Any     _GET_GLOBAL_SETTINGS_RECORD_VECTOR_ARRAY(Any p0, Any p1) { return invoke<Any>(0x094D350D658FC9FFull, p0, p1); }
    inline int     _GET_GLOBAL_SETTINGS_ROOT_LOCATION_ID() { return invoke<int>(0xD55730B001DAFE90ull); }
    inline Any     _GET_GROUND_Z_AND_MATERIAL_FOR_3D_COORD(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6) { return invoke<Any>(0x004F7197441A49C1ull, p0, p1, p2, p3, p4, p5, p6); }
    inline Any     _GET_GROUP_MEMBER_HASHES(Any id) { return invoke<Any>(0xFE58E801D3E689E1ull, id); }
    inline Any     _GET_GUID_HASH(Any p0, Any p1) { return invoke<Any>(0xC5DCDCD7FA57F0DEull, p0, p1); }
    inline Any     _GET_HASH_LIST_OF_COMPOUND_FACTIONS() { return invoke<Any>(0x8328220B8FBD3BF3ull); }
    inline int     _GET_HASH_OF_LOCATION_TYPE(int p0) { return invoke<int>(0xD2C1EBD7A96107A6ull, p0); }
    inline bool    _GET_HELD_LOCATION_CATEGORY(int p0) { return invoke<bool>(0x47B44F3D493AC37Eull, p0); }
    inline bool    _GET_HIDDEN_FLAG_OF_LOCATION(int location) { return invoke<bool>(0xD1BBE23BA6FE756Full, location); }
    inline Any     _GET_IDENTIFIERS_OF_KIT_ATTRIBUTE(Any item, Any attribute, Any identifiers) { return invoke<Any>(0xEE7226110FF2DCC4ull, item, attribute, identifiers); }
    inline void    _GET_INBOX_REWARDS(Any* p0) { invoke<void>(0x3CE405F3E671A847ull, p0); }
    inline Any     _GET_INCLUDED_ITEMS_OF_KIT(Any item, Any includedItems) { return invoke<Any>(0xD2FA4DD15D9B71ADull, item, includedItems); }
    inline Any     _GET_INCLUDED_KITS_FOR_MODEL(Any outfit, Any model, Any kits) { return invoke<Any>(0x417DA746507A12C5ull, outfit, model, kits); }
    inline bool    _GET_INSTANCE_ITEM_WITHIN_CONDITIONS(int p0) { return invoke<bool>(0x898283EB3310D61Cull, p0); }
    inline Any     _GET_IS_BLOCKED_FOR_GUID(Any p0, Any p1) { return invoke<Any>(0xE309996C4B25D9CBull, p0, p1); }
    inline bool    _GET_IS_CONTROL_SETTING_ENABLED() { return invoke<bool>(0x453AE3B23F2C6BF2ull); }
    inline bool    _GET_IS_GAME_SETTING_ENABLED() { return invoke<bool>(0xAF1BDB6B235E0019ull); }
    inline bool    _GET_IS_PLAYER_SETTING_ENABLED_F() { return invoke<bool>(0x11C1D3EABE30EAC3ull); }
    inline Any     _GET_IS_UNLOCKED_FOR_GUID(Any p0, Any p1) { return invoke<Any>(0x4EF42D5028285F5Full, p0, p1); }
    inline int     _GET_ITEM_TYPE(ScrHandle handle) { return invoke<int>(0x87206AAC2372D00Bull, handle); }
    inline int     _GET_KIT_CATEGORY(int kit) { return invoke<int>(0xDD880D8F2B9452E2ull, kit); }
    inline Any     _GET_KIT_ENTRIES_FOR_MODEL(Any model) { return invoke<Any>(0xE8BF3A800EA89901ull, model); }
    inline bool    _GET_KIT_PROPERTY_VALUES(int kit, Hash property, Any* values) { return invoke<bool>(0xE5F387B05E55867Bull, kit, property, values); }
    inline int     _GET_KIT_TYPE(int kit) { return invoke<int>(0x8AF34C79C135154Eull, kit); }
    inline Any     _GET_LEGACY_STRING_HASH(Any p0) { return invoke<Any>(0xB328887994A50698ull, p0); }
    inline Any     _GET_LEGACY_STRING_ID(Any p0) { return invoke<Any>(0x1738B5FC246D29A8ull, p0); }
    inline Any     _GET_LEVEL_LIST_OF_COMPOUND(Any p0) { return invoke<Any>(0x42941DA5FAB0C91Aull, p0); }
    inline Any     _GET_LINKED_ITEMS(Any p0) { return invoke<Any>(0x004F03956E95666Eull, p0); }
    inline Any     _GET_LINKED_KEYS(Any p0) { return invoke<Any>(0x3B9F6C4A576A5640ull, p0); }
    inline bool    _GET_LOCAL_PLAYER_INFO_MAP_VALUE(int p0, Any* p1) { return invoke<bool>(0xD23AE8BF4D6DF467ull, p0, p1); }
    inline Any     _GET_LOCATION_BLIP_COORDS(Any p0, Any p1) { return invoke<Any>(0x47BC079321F54746ull, p0, p1); }
    inline Any     _GET_LOCK_CODE_INFO(Any p0, Any p1) { return invoke<Any>(0x0D3B02C0A1B2C9A8ull, p0, p1); }
    inline bool    _GET_LOOTED_FLAGS_OF_COMPOUND(int p0) { return invoke<bool>(0x58257ED08C62A66Aull, p0); }
    inline Any     _GET_LOT_INDEX_OF_ESTATE(Any p0, Any p1) { return invoke<Any>(0x89DBDF4C7826D5EEull, p0, p1); }
    inline float   _GET_MAIN_TIME_WARP() { return invoke<float>(0xA2BA141A894AAF2Eull); }
    inline int     _GET_MANAGED_INSTANCE_HASH(int p0) { return invoke<int>(0xC4A38EA3C3ACF553ull, p0); }
    inline int     _GET_MAP_STATE_TARGET(int p0) { return invoke<int>(0x13280013DA93A704ull, p0); }
    inline int     _GET_MESSAGE_FOR_CHARACTER(int p0, int p1, int p2) { return invoke<int>(0xB33E8AB4585E4033ull, p0, p1, p2); }
    inline Any     _GET_MESSAGE_THREAD_DATA(Any p0, Any p1) { return invoke<Any>(0x83680C18D6BD6BBFull, p0, p1); }
    inline bool    _GET_METADATA_OF_COMPOUND(Hash p0, Any* p1) { return invoke<bool>(0x05F23D92E3E4FE8Dull, p0, p1); }
    inline Any     _GET_NEWS_ITEM_INFO(Any p0, Any p1) { return invoke<Any>(0xDE4A3C656620D1D1ull, p0, p1); }
    inline Any     _GET_NEWS_SOURCE_INFO(Any p0, Any p1) { return invoke<Any>(0xA68511918A064CEAull, p0, p1); }
    inline Any     _GET_NEXT_NEWS_ITEM_TO_DELIVER(Any p0, Any p1) { return invoke<Any>(0xB4AE3238384F9D22ull, p0, p1); }
    inline int     _GET_NEXT_SOCIAL_MEDIA_POST_TO_DELIVER(Entity p0) { return invoke<int>(0xA536E843692D1ABFull, p0); }
    inline Hash    _GET_NEXT_WEATHER_TYPE_HASH_NAME() { return invoke<Hash>(0x09D5557CAEFDE2C9ull); }
    inline Any     _GET_NONFINAL_HASH_FROM_STRING(Any p0) { return invoke<Any>(0xB89BD7319094ADD8ull, p0); }
    inline int     _GET_NUM_CONTENT_LOCATION_TAGS(int p0) { return invoke<int>(0x90B4E77CC07D8C75ull, p0); }
    inline int     _GET_NUM_LOCATION_LINKS_FROM(int p0, int p1) { return invoke<int>(0x9385820775FF5704ull, p0, p1); }
    inline int     _GET_NUM_LOCATION_LINKS_TO(int p0, int p1) { return invoke<int>(0xE0746C9CC3C338A1ull, p0, p1); }
    inline Any     _GET_NUM_LOCATION_TAG_VALUES(Any p0) { return invoke<Any>(0x11B15EEA1371A386ull, p0); }
    inline int     _GET_NUM_LOCATION_TRAITS(int p0) { return invoke<int>(0x62AEE2205EAFFC15ull, p0); }
    inline int     _GET_NUM_PERSCHAR_SLOTS_IN_CONTENT_LOCATION(int p0) { return invoke<int>(0x04B1499DB603A82Eull, p0); }
    inline int     _GET_NUM_SOCIAL_MEDIA_ACCOUNTS() { return invoke<int>(0x2C36CA707D7F4C8Full); }
    inline int     _GET_NUM_SOCIAL_MEDIA_POSTS() { return invoke<int>(0xE03A741D5FC683BBull); }
    inline int     _GET_NUMBER_OF_BALL_CUSHION_HITS(int p0, int p1) { return invoke<int>(0x8BAC713CC3A0E4B8ull, p0, p1); }
    inline int     _GET_NUMBER_OF_BALLS_HIT_FIRST_BY_BALL(int p0, int p1) { return invoke<int>(0xB92F90AC7F21B6ADull, p0, p1); }
    inline int     _GET_NUMBER_OF_BULLETS_IMPACTED_ENTITY(Entity p0, bool p1, bool p2) { return invoke<int>(0x5B021AE768FCC610ull, p0, p1, p2); }
    inline int     _GET_NUMBER_OF_CUSHIONS_HIT_BEFORE_BALL_CONTACT(int p0, int p1, int p2) { return invoke<int>(0x767DF28F7ACBEBBBull, p0, p1, p2); }
    inline int     _GET_NUMBER_OF_ENTITY_SPAWN_POSITIONS_OF_COMPOUND(int p0) { return invoke<int>(0x3A0AF4C29C855645ull, p0); }
    inline Object  _GET_OBJECT_FROM_INDEXED_ITEM(ScrHandle item) { return invoke<Object>(0xAFE31A23E7FECC6Dull, item); }
    inline Any     _GET_OPEN_ACTIVITIES_OF_TYPE(Any p0, Any p1, Any p2) { return invoke<Any>(0xAE0CB4A1F40EDF81ull, p0, p1, p2); }
    inline float   _GET_OPEN_RATIO_OF_ELEVATOR_DOORS(int p0) { return invoke<float>(0x94EEF9AB986182A1ull, p0); }
    inline Any     _GET_OUTFIT_TAG_HASHES(Any tagHash) { return invoke<Any>(0xEC3033DE5262205Eull, tagHash); }
    inline Any     _GET_OVERRIDE_ITEM_ID(Any p0) { return invoke<Any>(0x144D456E691F7AD6ull, p0); }
    inline Any     _GET_OWNED_ESTATE_HASHES_FOR_CHARACTER(Any p0, Any p1, Any p2) { return invoke<Any>(0xAEC2F0891F05374Full, p0, p1, p2); }
    inline Any     _GET_OWNED_ESTATE_LOTS_FOR_CHARACTER(Any p0, Any p1, Any p2) { return invoke<Any>(0x8CAFBB99DFF17B5Full, p0, p1, p2); }
    inline bool    _GET_PAUSE_STATE_FLAGS() { return invoke<bool>(0x720E1FEEB8C2F549ull); }
    inline Ped     _GET_PED_FROM_INDEXED_ITEM(ScrHandle item) { return invoke<Ped>(0xBF98232BC004EAACull, item); }
    inline Any     _GET_PERLIN_NOISE_3D(Any p0, Any p1) { return invoke<Any>(0x527163D2EBCE5901ull, p0, p1); }
    inline Any     _GET_PERSCHAR_FROM_INDEXED_ITEM(Any item) { return invoke<Any>(0xBD9503EBA72EEA97ull, item); }
    inline Any     _GET_PERSCHAR_OF_CONTENT_LOCATION_SLOT(Any p0) { return invoke<Any>(0x7C18D4585F0BA630ull, p0); }
    inline Any     _GET_PERSCHAR_OWNED_ITEMS(Any p0) { return invoke<Any>(0xB2D3D1F420EDAE03ull, p0); }
    inline Any     _GET_PERSISTENT_HASH_ACTIVE(Any p0, Any p1) { return invoke<Any>(0x8E1A2837A38068D9ull, p0, p1); }
    inline Any     _GET_PLAYER_OWNED_ITEMS() { return invoke<Any>(0x8F82310ED7195F38ull); }
    inline bool    _GET_POCKET_POSITION_ON_POOL_TABLE(int p0, int p1, Any* p2) { return invoke<bool>(0xD542F43AAF6245E2ull, p0, p1, p2); }
    inline Any     _GET_POINTS_OF_INTEREST_AT_COORDS(Any p0, Any p1) { return invoke<Any>(0x70B3F63F7CD86634ull, p0, p1); }
    inline Hash    _GET_PREV_WEATHER_TYPE_HASH_NAME() { return invoke<Hash>(0x4358CD16B414BD51ull); }
    inline Any     _GET_PROGRESS_DATA_OF_COMPOUND(Any compound, Any outData) { return invoke<Any>(0xF775795FF626DC2Aull, compound, outData); }
    inline void    _GET_PROPERTY_INFO(int propertyHash, Any* outInfo) { invoke<void>(0x34F86AE695B4F660ull, propertyHash, outInfo); }
    inline int     _GET_PROPERTY_LABEL_HASH(Any* p0) { return invoke<int>(0xCFAA3941C99C273Eull, p0); }
    inline float   _GET_RAIN_PUDDLE_LEVEL() { return invoke<float>(0xDBF781FADEF18E60ull); }
    inline float   _GET_RAINFALL_FORECAST_IN_HOURS(float hours) { return invoke<float>(0x549A950E5103428Full, hours); }
    inline float   _GET_RANDOM_FLOAT_0_TO_1() { return invoke<float>(0xB6FFECAB2549FE11ull); }
    inline Any     _GET_RANDOM_POINT_NEAR_COORDS(Any p0, Any p1, Any p2) { return invoke<Any>(0xFCFD91BD6D03E398ull, p0, p1, p2); }
    inline Any     _GET_REAL_ESTATE_ACTIVATION_HASHES(Any estateHash) { return invoke<Any>(0x5113626BDE76A7FCull, estateHash); }
    inline Any     _GET_REAL_ESTATE_ENTRIES(Any p0) { return invoke<Any>(0x7054A6E64AD67658ull, p0); }
    inline Any     _GET_REAL_ESTATE_HASHES() { return invoke<Any>(0x0AA0D35B0AD89469ull); }
    inline Any     _GET_REAL_ESTATE_LOTS(Any p0) { return invoke<Any>(0xD87F2B4C6BC8E907ull, p0); }
    inline int     _GET_RECOVERY_TIME_OF_COMPOUND(int p0) { return invoke<int>(0x5CF9E36084F43F80ull, p0); }
    inline int     _GET_RESET_TIME_OF_COMPOUND(int p0) { return invoke<int>(0x8B8AE2175CD2651Aull, p0); }
    inline Any     _GET_ROOT_LOCATION_HASHES() { return invoke<Any>(0x5EC56300AD7D1084ull); }
    inline int     _GET_ROUTE_NODE_DATA_COUNT(int p0) { return invoke<int>(0xEA6D2F94BF0EA4A4ull, p0); }
    inline int     _GET_ROUTE_NODE_HASH(int p0) { return invoke<int>(0xC1C129DDC33173A2ull, p0); }
    inline int     _GET_ROUTE_NODE_LINK_ENTRY_COUNT(int p0, int p1) { return invoke<int>(0x96151F28F799DF19ull, p0, p1); }
    inline Any     _GET_ROUTE_NODE_LINK_ENTRY_VALUES(Any p0, Any p1, Any p2) { return invoke<Any>(0x7BD20023EF9828A2ull, p0, p1, p2); }
    inline Any     _GET_ROUTE_NODE_LINK_LOOKUP_VALUES(Any p0, Any p1) { return invoke<Any>(0x310E70095B7F69CAull, p0, p1); }
    inline Any     _GET_ROUTE_NODE_LINK_TARGETS(Any p0, Any p1) { return invoke<Any>(0xAFEFEECB03608D2Aull, p0, p1); }
    inline Any     _GET_ROUTE_NODE_LINK_VALUE_PAIRS(Any p0, Any p1) { return invoke<Any>(0x4F82B1292711B1BAull, p0, p1); }
    inline int     _GET_ROUTE_SET_HASH() { return invoke<int>(0x1686F04F5757B0FBull); }
    inline int     _GET_ROUTE_SET_INDEX() { return invoke<int>(0x77F6F7E56E58787Cull); }
    inline int     _GET_SCRIPT_AREA_DISPLAY_HASH(int area) { return invoke<int>(0x8D0C84EEE94B8C82ull, area); }
    inline int     _GET_SCRIPT_AREA_FROM_NAME_HASH(Hash p0) { return invoke<int>(0x07DF407B3A0722FFull, p0); }
    inline bool    _GET_SCRIPT_AREA_INFO(int p0, Any* p1) { return invoke<bool>(0x709FD3E754324D2Aull, p0, p1); }
    inline int     _GET_SCRIPT_AREA_LINKED_TO_MAP_STATE(int mapState) { return invoke<int>(0x0F7C0675598327ECull, mapState); }
    inline void    _GET_SCRIPT_AREA_MEMBER_IDS(Any p0, Any p1) { invoke<void>(0xB2F58CB4F6B65D3Bull, p0, p1); }
    inline int     _GET_SCRIPT_AREA_NAME_HASH(int p0) { return invoke<int>(0x17FA81CF6B917402ull, p0); }
    inline int     _GET_SCRIPT_AREA_NUM_SPAWN_POINTS(int area) { return invoke<int>(0x0915253D05EC4541ull, area); }
    inline Vector3 _GET_SCRIPT_AREA_POSITION(int p0) { return invoke<Vector3>(0xF77F6F37AB9B41BAull, p0); }
    inline bool    _GET_SCRIPT_AREA_SPAWN_POINT(int area, int index, Ped p2, Any* outPoint) { return invoke<bool>(0xF4500707E601A433ull, area, index, p2, outPoint); }
    inline void    _GET_SCRIPT_AREAS_ENTITY_IS_IN(int instance, Ped p1, int tag, Any* outAreas) { invoke<void>(0xD33A36F05720C2D7ull, instance, p1, tag, outAreas); }
    inline Any     _GET_SCRIPT_CLASS_NAME_HASH_KEY(Any p0) { return invoke<Any>(0x57DDE4CA53308CADull, p0); }
    inline Any     _GET_SCRIPT_ENUM_VALUE_NAME_HASH_KEY(Any p0) { return invoke<Any>(0x355B7C1AFF13C265ull, p0); }
    inline Any     _GET_SCRIPT_EVENT_NAME_HASH_KEY(Any p0) { return invoke<Any>(0x71824647B793C743ull, p0); }
    inline Any     _GET_SCRIPT_FIELD_NAME_HASH_KEY(Any p0) { return invoke<Any>(0xC301F0251E3B2F53ull, p0); }
    inline bool    _GET_SCRIPT_GAME_MODE_PARAMS(Any* p0) { return invoke<bool>(0x57CF6D095691C719ull, p0); }
    inline Any     _GET_SCRIPT_HASH_KEY_64(Any string) { return invoke<Any>(0xD37EFD1FF61FC00Aull, string); }
    inline Any     _GET_SCRIPT_METHOD_NAME_HASH_KEY(Any p0) { return invoke<Any>(0x32B7558ED047F5E5ull, p0); }
    inline float   _GET_SCRIPT_TIME_SCALE() { return invoke<float>(0xAC6FA54338A21472ull); }
    inline Any     _GET_SET_LOCATION_HASHES(Any p0) { return invoke<Any>(0x5B18E7A46F12F62Eull, p0); }
    inline bool    _GET_SHOULD_APPLY_PROFILE_SETTING() { return invoke<bool>(0x2AF962D0FF6A627Full); }
    inline int     _GET_SLOTTED_CHARACTER_ITEM(int p0, int p1) { return invoke<int>(0xD8FB6FBC27A4DA76ull, p0, p1); }
    inline int     _GET_SLOTTED_CHARACTER_ITEM_INDEX(int p0, int p1) { return invoke<int>(0x0ACC0AA2A49B0ABFull, p0, p1); }
    inline Any     _GET_SOCIAL_MEDIA_ACCOUNT_DATA(Any p0, Any p1) { return invoke<Any>(0xCF39A624A3C86232ull, p0, p1); }
    inline Any     _GET_SOCIAL_MEDIA_POST_DATA(Any p0, Any p1) { return invoke<Any>(0x94072A1041DC457Full, p0, p1); }
    inline int     _GET_SOCIAL_MEDIA_POST_DATA_VERSION() { return invoke<int>(0xC632EEABCBB403C9ull); }
    inline Any     _GET_SPAWN_TIMINGS_OF_COMPOUNDS(Any p0) { return invoke<Any>(0x8F3A432BAA08CFCEull, p0); }
    inline bool    _GET_SPAWNED_ENTITY_OF_COMPOUND_AT_INDEX(int compound, int index, Any* p2) { return invoke<bool>(0x6D8EA72D59D06D57ull, compound, index, p2); }
    inline int     _GET_SPECIAL_TYPE_OF_CONTENT_LOCATION(int p0) { return invoke<int>(0xF3D1E646C85D1103ull, p0); }
    inline Any     _GET_STAT_HASH_KEY(Any p0) { return invoke<Any>(0x7E79460914D3E425ull, p0); }
    inline int     _GET_STATE_FLAGS_OF_CONTENT_LOCATION(Hash p0) { return invoke<int>(0x9F423A432B425A7Full, p0); }
    inline int     _GET_STATUS_OF_SAVEGAME_OPERATION(int p0) { return invoke<int>(0x086AC7EAE4F9A5D4ull, p0); }
    inline int     _GET_STATUS_OF_SAVEGAME_OPERATION_WITH_PARAM(int p0) { return invoke<int>(0x51BF6DDF6E7237B1ull, p0); }
    inline int     _GET_STORED_CHARACTER_ITEM_IN_SLOT(int p0, int p1) { return invoke<int>(0xABA6395F01117A29ull, p0, p1); }
    inline Any     _GET_TABLE_INDEX_OF_HASH(Any p0) { return invoke<Any>(0x78C1E91A6EC215A7ull, p0); }
    inline int     _GET_TARGET_FRAME_RATE() { return invoke<int>(0x0BB20F74B5A25613ull); }
    inline Any     _GET_TARGETS_OF_COMPOUND(Any p0) { return invoke<Any>(0xEA6B439C08E995B1ull, p0); }
    inline Any     _GET_TEXT_MESSAGE_DATA(Any message, Any found) { return invoke<Any>(0x85CF5CC01E0013D5ull, message, found); }
    inline int     _GET_TEXT_MESSAGE_DATA_VERSION() { return invoke<int>(0x6E4F3215992D8BC6ull); }
    inline int     _GET_TEXT_MESSAGE_SLOT_COUNT() { return invoke<int>(0x1E39988B8EE0911Dull); }
    inline Any     _GET_TEXT_MESSAGE_THREAD_PARTICIPANTS(Any p0) { return invoke<Any>(0xE6730FDAA0BDEE03ull, p0); }
    inline int     _GET_TOTAL_OF_TERRITORY_STAT(Hash p0, int p1) { return invoke<int>(0xE7175C2A1C48FDFEull, p0, p1); }
    inline Any     _GET_TRACKED_CONTENT_COLLECTION_ITEMS(Any p0) { return invoke<Any>(0x8F268E053AB28017ull, p0); }
    inline Any     _GET_TYPED_HASH_KEY_2(Any p0) { return invoke<Any>(0x3B786C0D6288906Eull, p0); }
    inline Any     _GET_TYPED_HASH_KEY_7(Any p0) { return invoke<Any>(0x7BE95D5FB0856A94ull, p0); }
    inline Any     _GET_TYPED_HASH_KEY_8(Any p0) { return invoke<Any>(0x79CCE2275741E1B9ull, p0); }
    inline Any     _GET_UNITS_OF_COMPOUND(Any p0) { return invoke<Any>(0xAC82BA573EF4F584ull, p0); }
    inline int     _GET_UNRESOLVED_TARGET_COUNT_OF_COMPOUND(int p0) { return invoke<int>(0xA41BBA6BCF0EC57Eull, p0); }
    inline Vehicle _GET_VEHICLE_FROM_INDEXED_ITEM(ScrHandle item) { return invoke<Vehicle>(0xE8C8E64C1A873751ull, item); }
    inline int     _GET_VISIT_COUNT_OF_COMPOUND(int p0) { return invoke<int>(0x1D8CEC47A52B0F48ull, p0); }
    inline Any     _GET_WEATHER_DESCRIPTION(Any p0) { return invoke<Any>(0x12BE9A65F39CEAC2ull, p0); }
    inline void    _GET_WEATHER_FORECAST(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6) { invoke<void>(0x1DB7C07A600EA75Aull, p0, p1, p2, p3, p4, p5, p6); }
    inline int     _GET_WEATHER_ICON(int weatherType) { return invoke<int>(0xF412902D02181CB9ull, weatherType); }
    inline Any     _GET_WEATHER_NAME(Any p0) { return invoke<Any>(0xB01E03C4CC699E96ull, p0); }
    inline Any     _GET_WEATHER_NAME_AT_NIGHT(Any p0) { return invoke<Any>(0x4BDD7280D3CBCA51ull, p0); }
    inline int     _GET_WEATHER_TYPE_CYCLE_ENTRY() { return invoke<int>(0x3F3ACBCC0677FAF4ull); }
    inline bool    _GET_WEATHER_TYPE_FROZEN() { return invoke<bool>(0x538F38AD956F1774ull); }
    inline int     _GET_WEATHER_TYPE_SEASON() { return invoke<int>(0xA8DEA12430B4DBDAull); }
    inline float   _GET_WEATHER_TYPE_TEMPERATURE(int p0, bool p1) { return invoke<float>(0x5071F60BB354A77Eull, p0, p1); }
    inline int     _GET_WORLD_EVENTS_OF_AREA_DEFINITION(int p0, Any* p1) { return invoke<int>(0x85225889AB617288ull, p0, p1); }
    inline bool    _HAS_BULLET_IMPACTED_IN_SCRIPT_AREA(int p0, bool p1, bool p2) { return invoke<bool>(0x7A04DDFF3F92707Full, p0, p1, p2); }
    inline Any     _HAS_CONTENT_COLLECTION_ITEM_FLAG(Any p0, Any p1, Any p2, Any p3) { return invoke<Any>(0x91F71D5FF7D9FD87ull, p0, p1, p2, p3); }
    inline bool    _HAS_CONTENT_LOADED() { return invoke<bool>(0xDC063390A9407E47ull); }
    inline bool    _HAS_MAP_STATE_PENDING_CHANGE(Hash p0, Any p1) { return invoke<bool>(0x6D433D5A67282592ull, p0, p1); }
    inline Any     _HAS_OUTFIT_REQUEST_LOADED(Any requestHandleLow, Any requestHandleHigh) { return invoke<Any>(0xFCB8DFE9665755DBull, requestHandleLow, requestHandleHigh); }
    inline bool    _HAS_PENDING_DEEPLINK_FLAG(int p0) { return invoke<bool>(0x2CA5AF396475846Full, p0); }
    inline bool    _HAS_QUEUED_DEEPLINK() { return invoke<bool>(0x4772AFEDF55520CCull); }
    inline bool    _HAS_TRANSITION_PRESET_VARIATIONS() { return invoke<bool>(0x84CF02E7B3799D9Dull); }
    inline void    _HIT_POOL_CUE_BALL(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5) { invoke<void>(0x18CF65CAE4C1D544ull, p0, p1, p2, p3, p4, p5); }
    inline void    _INITIATE_SCRIPTED_ENVIRONMENT_STAGE(Hash p0, int p1) { invoke<void>(0x9E1672BF38BA217Aull, p0, p1); }
    inline int     _INSERT_DISPATCH_BLOCKING_SCRIPT_AREA(int area) { return invoke<int>(0x428C3B6501DBFE54ull, area); }
    inline int     _INSERT_DISPATCH_BLOCKING_SPHERE(Vector3 p0, float p1) { return invoke<int>(0x55DF89ED587EA8DFull, p0, p1); }
    inline Any     _INSERT_OUTFIT_COLLECTION_ITEM(Any collection, Any item) { return invoke<Any>(0x702229C7017811F7ull, collection, item); }
    inline Any     _INSERT_OUTFIT_COLLECTION_NAMED_ITEM(Any collection, Any name, Any model) { return invoke<Any>(0x3E3C457F9E0D201Bull, collection, name, model); }
    inline Any     _INSERT_POP_MULTIPLIER_SPHERE(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6) { return invoke<Any>(0x2E89A454BD6A8373ull, p0, p1, p2, p3, p4, p5, p6); }
    inline void    _INSTRUCT_ELEVATOR_TO_CLOSE_DOORS(int elevator, Hash requester, bool toggle, float duration, int floor, bool p5) { invoke<void>(0xE383B9CDB834430Bull, elevator, requester, toggle, duration, floor, p5); }
    inline void    _INSTRUCT_ELEVATOR_TO_GO_TO_FLOOR(int elevator, int requester, bool toggle, float duration, int floor) { invoke<void>(0x5C92280F8C31EFBBull, elevator, requester, toggle, duration, floor); }
    inline void    _INSTRUCT_ELEVATOR_TO_HOLD(int elevator, int requester, bool toggle, float duration, int floor) { invoke<void>(0x5AA9D48EB12EA410ull, elevator, requester, toggle, duration, floor); }
    inline void    _INSTRUCT_ELEVATOR_TO_OPEN_DOORS(int elevator, Hash requester, bool toggle, float duration, int floor, bool p5) { invoke<void>(0xC2C63EA7453EAD41ull, elevator, requester, toggle, duration, floor, p5); }
    inline bool    _IS_ANY_COMPOUND_EVENT_ACTIVE() { return invoke<bool>(0x1997D1309AC36699ull); }
    inline bool    _IS_AUTO_SAVE_PENDING() { return invoke<bool>(0xCAF5A18E7A234107ull); }
    inline bool    _IS_AUTOSAVE_QUEUED() { return invoke<bool>(0x0F62045B14D3B3B1ull); }
    inline bool    _IS_AWAITING_DEEPLINK() { return invoke<bool>(0x3D5707022479A126ull); }
    inline bool    _IS_BULLET_IN_SCRIPT_AREA(int p0, bool p1) { return invoke<bool>(0x765C023CFD68C8C9ull, p0, p1); }
    inline bool    _IS_CONTENT_COLLECTION_AVAILABLE(int p0) { return invoke<bool>(0x42123B112A826BCCull, p0); }
    inline Any     _IS_CONTENT_COLLECTION_ITEM_UNLOCKED(Any p0, Any p1, Any p2) { return invoke<Any>(0x0D225FE03F489D7Full, p0, p1, p2); }
    inline bool    _IS_CONTEXT_GOAL_ACTIVE(int goalContext) { return invoke<bool>(0x5BCEDE49ECAADB25ull, goalContext); }
    inline bool    _IS_CURRENT_GAME_MODE_USING_AVATAR() { return invoke<bool>(0xE77C20FCE7C8AA9Full); }
    inline bool    _IS_DISCOVERED_CONTENT_LOCATION(Hash p0) { return invoke<bool>(0xABB2FEE2751F2952ull, p0); }
    inline Any     _IS_ELIGIBLE_TO_SPAWN_FOR_GUID(Any p0, Any p1) { return invoke<Any>(0x4CA90C91B5999C20ull, p0, p1); }
    inline bool    _IS_ENTITY_ENTERING_OR_EXITING_ELEVATOR(int p0, Ped p1) { return invoke<bool>(0xCFC87BA6400A3F2Dull, p0, p1); }
    inline bool    _IS_ENTITY_IN_ELEVATOR(int p0, Ped p1) { return invoke<bool>(0x692C9A9B3B0DACE6ull, p0, p1); }
    inline bool    _IS_ENVIRONMENT_PRESET_LOADED(int p0) { return invoke<bool>(0x53E6F24E5FE3AEE7ull, p0); }
    inline Any     _IS_ESTATE_ENTRY_ENTITY_MODEL(Any p0, Any p1) { return invoke<Any>(0x525936EE924FE9EDull, p0, p1); }
    inline bool    _IS_FIRST_GAME_SESSION() { return invoke<bool>(0x16EB5DC7B31C08F6ull); }
    inline int     _IS_FRONTEND_FADING() { return invoke<int>(0x128B4AF1E366DE4Dull); }
    inline bool    _IS_GAME_MODE_CONFIG_FLAG_SET(int iplHash) { return invoke<bool>(0x81CFD7C096D67A69ull, iplHash); }
    inline bool    _IS_KIT_MANAGED(int kit) { return invoke<bool>(0xF56CB563EE229030ull, kit); }
    inline bool    _IS_KNOWN_FACTION(Hash p0) { return invoke<bool>(0xFB1B5082EDF64AA7ull, p0); }
    inline bool    _IS_LOCAL_PLAYER_IN_ANY_COMPOUND() { return invoke<bool>(0x9F09554B2B2A8CCDull); }
    inline bool    _IS_NAMED_ITEM_AT_LOCATION(int p0, Hash p1) { return invoke<bool>(0x7A09D1B9D71BABC0ull, p0, p1); }
    inline Any     _IS_OBJECT_GUID_CONDITION_MET(Any p0, Any p1, Any p2) { return invoke<Any>(0xE540D30EBBB22BDEull, p0, p1, p2); }
    inline Any     _IS_OBJECT_GUID_CONDITION_MET_WITH_REASON(Any p0, Any p1, Any p2, Any p3) { return invoke<Any>(0xEADD6B39D749F8B8ull, p0, p1, p2, p3); }
    inline bool    _IS_OEM_CONSOLE_MODE() { return invoke<bool>(0x7A98585A5E66D0D9ull); }
    inline bool    _IS_OF_LOCATION_TYPE(int p0, Hash p1) { return invoke<bool>(0x2DA75B0B6ABD5FFEull, p0, p1); }
    inline bool    _IS_PENDING_DEEPLINK() { return invoke<bool>(0xA9D50FC8EDC2D109ull); }
    inline bool    _IS_POINT_IN_AREA_TYPE(Any* p0, Hash p1) { return invoke<bool>(0xEF7CC25AAD09B971ull, p0, p1); }
    inline bool    _IS_POINT_IN_SCRIPT_AREA(int p0, Vector3 p1) { return invoke<bool>(0x0EC7D28323E8FF56ull, p0, p1); }
    inline bool    _IS_POSITION_NEAR_RESERVED_POINT(Vector3 coords) { return invoke<bool>(0x4697374685BC247Dull, coords); }
    inline bool    _IS_PROJECTILE_IN_SCRIPT_AREA(int p0, bool p1) { return invoke<bool>(0x2CCF466CEB1A1080ull, p0, p1); }
    inline bool    _IS_PROJECTILE_TYPE_IN_SCRIPT_AREA(int p0, Hash p1, bool p2) { return invoke<bool>(0x7753CBBD1F06EB8Cull, p0, p1, p2); }
    inline bool    _IS_SAVE_IN_PROGRESS() { return invoke<bool>(0xF5B05E48C919637Eull); }
    inline bool    _IS_SCRIPT_AREA_EVENT_TRIGGER_ACTIVE(int area, int trigger_hash) { return invoke<bool>(0x02A538AE86A73FC5ull, area, trigger_hash); }
    inline bool    _IS_SCRIPT_STATE_BIT_OF_COMPOUND_SET(Hash compound, int flag) { return invoke<bool>(0xF526872B6EA7D86Bull, compound, flag); }
    inline bool    _IS_STARTUP_SEQUENCE_PENDING() { return invoke<bool>(0xF8878CED629208B4ull); }
    inline bool    _IS_STATE_FLAG_OF_COMPOUND_SET(Hash p0, int p1) { return invoke<bool>(0xCF5DB566FA7A2231ull, p0, p1); }
    inline bool    _IS_STATE_FLAG_OF_CONTENT_LOCATION_SET(Hash locationHash, int flag) { return invoke<bool>(0x1F246A04BDDA99AEull, locationHash, flag); }
    inline bool    _IS_TASK_IN_COMPOUND(int compound, int task) { return invoke<bool>(0xD86239668556F644ull, compound, task); }
    inline bool    _IS_TASK_OF_COMPOUND_COMPLETE(int compound, int task) { return invoke<bool>(0x2F2C2DDB1F188FC5ull, compound, task); }
    inline bool    _IS_TASK_OF_COMPOUND_CONFIRMED(int p0, int p1) { return invoke<bool>(0x90D0F9EF97816486ull, p0, p1); }
    inline bool    _IS_TASK_OF_COMPOUND_SEEN(int compound, Hash task) { return invoke<bool>(0xCD5634ADD7BE2625ull, compound, task); }
    inline bool    _IS_THIS_GAME_MODE_REWARD_AVAILABLE(int gameMode, bool p1) { return invoke<bool>(0xDF219CE5868C4DD8ull, gameMode, p1); }
    inline bool    _IS_TOWN_PHASE_OF_COMPOUND(int compound, int state) { return invoke<bool>(0x8BAF5C1B28EA8D8Dull, compound, state); }
    inline bool    _IS_UNAVAILABLE_CONTENT_LOCATION(int p0) { return invoke<bool>(0x29517EB3D1233D86ull, p0); }
    inline bool    _IS_UNSEEN_CONTENT_LOCATION(int p0) { return invoke<bool>(0xD9CB15D99D119658ull, p0); }
    inline bool    _IS_USER_SETTING_DISABLED() { return invoke<bool>(0xFC1AC7DA6AC6BC36ull); }
    inline Any     _IS_VALID_GUID(Any p0, Any p1) { return invoke<Any>(0x0FD8AD026B6D9320ull, p0, p1); }
    inline bool    _IS_WEATHER_TYPE_OVERRIDDEN() { return invoke<bool>(0x9E97248D209BAC99ull); }
    inline bool    _LAUNCH_GAME_MODE(int gameModeHash) { return invoke<bool>(0xEC53DB2D723600CCull, gameModeHash); }
    inline Any     _LINE_INTERSECTS_BOX(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7, Any p8, Any p9, Any p10, Any p11, Any p12, Any p13, Any p14) { return invoke<Any>(0xEC2A81094EF254A1ull, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14); }
    inline Any     _LINE_INTERSECTS_CAPSULE(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7, Any p8, Any p9, Any p10, Any p11, Any p12, Any p13, Any p14) { return invoke<Any>(0x1CCE7A09C5E0E660ull, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14); }
    inline Any     _LINE_INTERSECTS_TRIANGLE(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7, Any p8, Any p9, Any p10, Any p11, Any p12, Any p13) { return invoke<Any>(0x2021112D62335EEFull, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13); }
    inline float   _LOG2(float p0) { return invoke<float>(0x955C8F255C4B8419ull, p0); }
    inline void    _LOG_CAMERA_ACTION(Any* p0) { invoke<void>(0xB69F133EADFB8D13ull, p0); }
    inline void    _LOG_EVENT_START(Any* p0) { invoke<void>(0xB072DED4B6622B03ull, p0); }
    inline void    _LOG_LOCATION_ACTION(Any* p0) { invoke<void>(0xBCCFDDF43BD542E9ull, p0); }
    inline void    _LOG_MICROGAME_OVER(Any* p0) { invoke<void>(0xBA43A917EB3B7F52ull, p0); }
    inline void    _LOG_PLAYER_PROGRESS(Any* p0) { invoke<void>(0xB91544EC9476D61Cull, p0); }
    inline void    _LOG_UI_STATE(Any* p0) { invoke<void>(0xB632FA114CF4ED4Full, p0); }
    inline void    _LOG_VEHICLE_MANAGEMENT(Any* p0) { invoke<void>(0xB3F48E673F454605ull, p0); }
    inline void    _LOG_VIBE_OVER(Any* p0) { invoke<void>(0xB82E05472CF0134Eull, p0); }
    inline void    _MARK_CONTENT_LOCATION_GROUP_FLAG(Hash p0, int p1) { invoke<void>(0x46CAAF7F04EBA75Eull, p0, p1); }
    inline void    _MARK_GAME_MODE_COMPLETE() { invoke<void>(0x46BF42C6424CC83Dull); }
    inline void    _MARK_GAME_MODE_FOR_EXIT() { invoke<void>(0x669E392E14195EE9ull); }
    inline void    _MARK_TASK_OF_COMPOUND_SEEN(int compound, int task) { invoke<void>(0xF3DDB629AF1F6698ull, compound, task); }
    inline bool    _MOVE_STORED_CHARACTER_ITEM(int character, int fromSlot, int toSlot) { return invoke<bool>(0xD6D2DC0371BFC197ull, character, fromSlot, toSlot); }
    inline void    _NOTIFY_PLAYER_EQUIPMENT_TELEMETRY(Any p0, Any p1) { invoke<void>(0xECA8AB6AC51AEF1Full, p0, p1); }
    inline void    _NOTIFY_TASK_OF_COMPOUND_FAILED(int compound, int task) { invoke<void>(0x6F04859F3376A6E7ull, compound, task); }
    inline void    _ON_SHOP_MENU_TOGGLED(bool p0) { invoke<void>(0x1AA4540B8F029320ull, p0); }
    inline void    _OVERRIDE_CURRENT_GAME_MODE_DATA(Any* p0) { invoke<void>(0x4D96E0CBD540401Bull, p0); }
    inline void    _OVERRIDE_ELEVATOR_SPEED(int elevator, float speed) { invoke<void>(0x51F5238905C9A639ull, elevator, speed); }
    inline void    _OVERRIDE_LOCATION_SLOT_COORDS(Any p0, Any p1, Any p2) { invoke<void>(0xD888AA4834E08439ull, p0, p1, p2); }
    inline int     _PICK_NEXT_SCRIPT_AREA_ENTRY(int p0, int p1) { return invoke<int>(0x7924F9AB59D03AFBull, p0, p1); }
    inline int     _PICK_PREVIOUS_SCRIPT_AREA_ENTRY(int p0, int p1) { return invoke<int>(0x526663DE0590F705ull, p0, p1); }
    inline int     _PICK_RANDOM_SCRIPT_AREA_ENTRY(int p0) { return invoke<int>(0x729BF23DF0F35D0Dull, p0); }
    inline void    _PLACE_POOL_BALLS(int p0, bool p1) { invoke<void>(0x0C684A9E1350568Eull, p0, p1); }
    inline bool    _PLM_QUEUE_SAVEGAME_DELETE(int p0) { return invoke<bool>(0x9A57564FCCB72942ull, p0); }
    inline bool    _PLM_QUEUE_SAVEGAME_OPERATION_WITH_PARAM(int p0, int p1) { return invoke<bool>(0x067CE418333A1B8Aull, p0, p1); }
    inline Any     _PROCESS_GAME_MODE_REQUEST(Any p0, Any p1) { return invoke<Any>(0x505C1435D0F8B556ull, p0, p1); }
    inline Any     _QUATERNION_BETWEEN_VECTORS(Any p0, Any p1, Any p2, Any p3) { return invoke<Any>(0x53DA6DDBC0DADAA4ull, p0, p1, p2, p3); }
    inline Any     _QUATERNION_CONJUGATE(Any p0, Any p1) { return invoke<Any>(0xD428C97CC219B340ull, p0, p1); }
    inline Any     _QUATERNION_FROM_AXIS_ANGLE(Any p0, Any p1, Any p2) { return invoke<Any>(0x83BA93D87006F38Eull, p0, p1, p2); }
    inline Any     _QUATERNION_FROM_EULER(Any p0, Any p1) { return invoke<Any>(0x5E0BCBEB228DF00Bull, p0, p1); }
    inline Any     _QUATERNION_FROM_EULER_YXZ(Any p0, Any p1) { return invoke<Any>(0x81850B13F1D13E85ull, p0, p1); }
    inline Any     _QUATERNION_INVERSE_ROTATE_VECTOR(Any p0, Any p1, Any p2, Any p3) { return invoke<Any>(0xC8A929793818F6BFull, p0, p1, p2, p3); }
    inline Any     _QUATERNION_LOOK_AT(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7) { return invoke<Any>(0x61E0D6465AD78AFBull, p0, p1, p2, p3, p4, p5, p6, p7); }
    inline Any     _QUATERNION_LOOK_AT_UP_FROM_QUATERNION(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7, Any p8) { return invoke<Any>(0x7640533B8ABF1655ull, p0, p1, p2, p3, p4, p5, p6, p7, p8); }
    inline Any     _QUATERNION_MULTIPLY(Any p0, Any p1, Any p2, Any p3) { return invoke<Any>(0xE3C343F66DED7D96ull, p0, p1, p2, p3); }
    inline Any     _QUATERNION_NLERP_NEAR(Any p0, Any p1, Any p2, Any p3, Any p4) { return invoke<Any>(0xAE4D2A87E110B846ull, p0, p1, p2, p3, p4); }
    inline Any     _QUATERNION_ROTATE_VECTOR(Any p0, Any p1, Any p2, Any p3) { return invoke<Any>(0xEF69383F9A5F5FECull, p0, p1, p2, p3); }
    inline Any     _QUATERNION_SLERP_NEAR(Any p0, Any p1, Any p2, Any p3, Any p4) { return invoke<Any>(0x94B7B94C14707DBFull, p0, p1, p2, p3, p4); }
    inline Any     _QUATERNION_TO_EULER(Any p0, Any p1) { return invoke<Any>(0xB228F1A9A107367Full, p0, p1); }
    inline Any     _QUATERNION_TO_EULER_YXZ(Any p0, Any p1) { return invoke<Any>(0x75D7EF05B2C9D30Bull, p0, p1); }
    inline Any     _QUERY_DATA_ITEM_FIND(Any p0) { return invoke<Any>(0xB330F335BBABBCF7ull, p0); }
    inline void    _QUERY_DATA_ITEM_GET_TAGS(int item, Any* tags) { invoke<void>(0xA0FF88CCEB14A8C0ull, item, tags); }
    inline bool    _QUERY_DATA_ITEM_HAS_MODEL_LOADED(int item) { return invoke<bool>(0x6123E19EF13A5583ull, item); }
    inline bool    _QUERY_DATA_ITEM_HAS_TAG(int tag, int item) { return invoke<bool>(0xD4CB61185D342A33ull, tag, item); }
    inline bool    _QUERY_DATA_ITEM_HAS_VALID_MODEL(int item) { return invoke<bool>(0xB48A4EDED52CC46Dull, item); }
    inline void    _QUERY_DATA_ITEM_RELEASE_MODEL(int item) { invoke<void>(0xFA3EA7E79BDE845Dull, item); }
    inline void    _QUERY_DATA_ITEM_REQUEST_MODEL(int item) { invoke<void>(0xDF53BC95D788C9F5ull, item); }
    inline bool    _QUERY_SCRIPT_AREAS_OF_TYPE_NEAR_COORDS(Vector3 coords, float radius, int type, Any* outAreas) { return invoke<bool>(0x099EECD180E7F9E9ull, coords, radius, type, outAreas); }
    inline bool    _QUEUE_SAVEGAME_OPERATION(int p0) { return invoke<bool>(0x25B9A814D864F969ull, p0); }
    inline int     _READ_COMPOUND_EVENT_TIME(int p0, Hash p1, int p2) { return invoke<int>(0xE96C16314B175F9Bull, p0, p1, p2); }
    inline bool    _READ_NEAREST_SCRIPT_AREA_OF_TYPE(Vector3 p0, int p1, Any* p2) { return invoke<bool>(0x10117A64433BD4FAull, p0, p1, p2); }
    inline void    _RECORD_OUTCOME_FOR_COOLDOWN(Hash p0, int p1) { invoke<void>(0xDC95BE71AF6F1D75ull, p0, p1); }
    inline void    _REENABLE_SCRIPT_AREA(int area) { invoke<void>(0x6C8431D01F4F5EDAull, area); }
    inline void    _REFRESH_SCRIPT_AREA_STATE(int p0, bool p1) { invoke<void>(0xE63049942B4F0B55ull, p0, p1); }
    inline void    _REGISTER_GOAL_CONTEXT_CALLBACKS(Any p0, Any p1, Any p2) { invoke<void>(0x074EB246A5DC4D0Bull, p0, p1, p2); }
    inline bool    _REGISTER_SCRIPT_AREA(int area) { return invoke<bool>(0x22AC0B6AFDE085CCull, area); }
    inline void    _REGISTER_SCRIPT_AREA_ENTITY_TRIGGER(int p0, int trigger, int area, Ped p3, int flags) { invoke<void>(0x3416604EA3AAF407ull, p0, trigger, area, p3, flags); }
    inline void    _REGISTER_SCRIPT_AREA_EVENT_TRIGGER_FOR_ENTITY(Hash script_hash, Ped p1, float unused, int area_hash, float enter_value, float exit_value, float extra) { invoke<void>(0x73AF5F856B551240ull, script_hash, p1, unused, area_hash, enter_value, exit_value, extra); }
    inline void    _REGISTER_SCRIPT_AREA_EVENT_TRIGGER_FOR_ENTITY_TAG(Hash p0, Hash p1, float p2, int p3, float p4, float p5, float p6) { invoke<void>(0x9347F6ECD4C10884ull, p0, p1, p2, p3, p4, p5, p6); }
    inline void    _REGISTER_SCRIPT_COMPOUND_FOR_FACTION(int p0, int p1) { invoke<void>(0x8637ED34701B9A10ull, p0, p1); }
    inline bool    _REGISTER_STORED_CHARACTER_ITEM_IN_SLOT(int character, int item, int slot) { return invoke<bool>(0x0FE70805F79483CAull, character, item, slot); }
    inline void    _RELEASE_DEEPLINK(bool p0) { invoke<void>(0x98CB030ADFD471EFull, p0); }
    inline void    _RELEASE_ENVIRONMENT_PRESET(int p0) { invoke<void>(0x3CFD57A79D6877CEull, p0); }
    inline void    _RELEASE_ITEM_ASSET(int p0) { invoke<void>(0xC75AFFF3EE78692Bull, p0); }
    inline void    _RELEASE_OUTFIT_COLLECTION(int outfitCollection) { invoke<void>(0x8D7FC24751107432ull, outfitCollection); }
    inline void    _RELEASE_OUTFIT_REQUEST(Any p0, Any p1) { invoke<void>(0x73D9CF64D8561193ull, p0, p1); }
    inline int     _REMOVE_AREA(int area) { return invoke<int>(0x375442F85CEAD890ull, area); }
    inline void    _REMOVE_AREA_ACTIVATION(int p0) { invoke<void>(0x5620AB87BC663474ull, p0); }
    inline void    _REMOVE_CHILD_GOAL_CONTEXT(int p0, Hash p1) { invoke<void>(0x98681D8AAD9781C2ull, p0, p1); }
    inline void    _REMOVE_CONFLICTING_OUTFIT_COLLECTION_ITEMS(Any outfitCollection, Any zoneHashes) { invoke<void>(0x24B7F84B4D189D25ull, outfitCollection, zoneHashes); }
    inline bool    _REMOVE_CONTENT_LOCATION_TAG(int location, Hash tag) { return invoke<bool>(0x35AA1A4E49E43CEAull, location, tag); }
    inline void    _REMOVE_CONTENT_TAG(int p0, int p1) { invoke<void>(0xE9B709953296CC38ull, p0, p1); }
    inline void    _REMOVE_MAP_STATE_REQUEST(int p0, Hash p1, bool p2) { invoke<void>(0xE52EA7D1124F58AFull, p0, p1, p2); }
    inline bool    _REMOVE_OUTFIT_COLLECTION_ITEM(int outfitCollection, Hash kit) { return invoke<bool>(0x015459341C6A1F83ull, outfitCollection, kit); }
    inline bool    _REMOVE_OUTFIT_COLLECTION_ITEMS_WITH_TAG(int outfitCollection, Hash tag) { return invoke<bool>(0xE046A2B252AF148Full, outfitCollection, tag); }
    inline bool    _REMOVE_OUTFIT_COLLECTION_ITEMS_WITH_TAG_VALUE(int outfitCollection, Hash tag, int value) { return invoke<bool>(0xE9714D059B583460ull, outfitCollection, tag, value); }
    inline void    _REMOVE_OUTFIT_COLLECTION_TAGGED_ITEMS(int outfitCollection, bool addDefaultFaceKits) { invoke<void>(0xE5F19E66941F1B31ull, outfitCollection, addDefaultFaceKits); }
    inline void    _REMOVE_TRACK(int p0) { invoke<void>(0x8FED2AE3D1F94C3Eull, p0); }
    inline void    _REMOVE_WETNESS() { invoke<void>(0x35DECF1A3B15507Bull); }
    inline void    _REPORT_COMPOUND_SNAPSHOT_RELEASED(int p0, int p1) { invoke<void>(0x5B04A4E43A3A5641ull, p0, p1); }
    inline bool    _REQUEST_AUTO_SAVE() { return invoke<bool>(0x84760FFBBA83E5AFull); }
    inline bool    _REQUEST_ENVIRONMENT_PRESET(int p0) { return invoke<bool>(0x5F1FCCF0AE7A57DBull, p0); }
    inline int     _REQUEST_OUTFIT_COLLECTION() { return invoke<int>(0xF3C87E2F9F2FF6B1ull); }
    inline Any     _REQUEST_OUTFIT_FOR_BODY_TYPE_FROM_KIT(Any bodyType, Any kit, Any kitState, Any flag, Any cancellationToken, Any taskType) { return invoke<Any>(0x3917CCB414B4228Dull, bodyType, kit, kitState, flag, cancellationToken, taskType); }
    inline Any     _REQUEST_OUTFIT_FOR_PED_FROM_KIT(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5) { return invoke<Any>(0xAAB1DA038E5C18C0ull, p0, p1, p2, p3, p4, p5); }
    inline Any     _REQUEST_OUTFIT_FROM_MODEL(Any modelHash, Any outfitHash, Any cancellationToken, Any taskType) { return invoke<Any>(0xF5232E6708E87849ull, modelHash, outfitHash, cancellationToken, taskType); }
    inline Any     _REQUEST_OUTFIT_FROM_PED(Any p0, Any p1, Any p2, Any p3, Any p4) { return invoke<Any>(0x0D705C30D6E46F42ull, p0, p1, p2, p3, p4); }
    inline Any     _REQUEST_OUTFIT_HASH_FOR_BODY_TYPE(Any bodyType, Any outfitHash, Any flag, Any cancellationToken, Any taskType) { return invoke<Any>(0xAC4EF8F92E5C040Cull, bodyType, outfitHash, flag, cancellationToken, taskType); }
    inline Any     _REQUEST_OUTFIT_NAMED(Any presetHash, Any cancellationToken, Any taskType) { return invoke<Any>(0x9E4F889A82485E21ull, presetHash, cancellationToken, taskType); }
    inline Any     _REQUEST_OUTFIT_PRELOAD(Any outfitHash) { return invoke<Any>(0xF2713A2FA9ED06ECull, outfitHash); }
    inline bool    _REQUEST_SCRIPT_SAVE() { return invoke<bool>(0xC558FB942845F764ull); }
    inline void    _REQUEST_UPDATE_CONTENT_LOCATION(int p0) { invoke<void>(0x817B0652BB38D9C2ull, p0); }
    inline void    _RESET_COMPOUND_SYSTEM() { invoke<void>(0x8CC2E8FC66770666ull); }
    inline void    _RESET_SCRIPT_WEATHER_TRANSITION() { invoke<void>(0xD887F29B1E4B71CBull); }
    inline void    _RESET_SPAWN_BLOCKING_AREAS() { invoke<void>(0x3A33291F0FB70F9Aull); }
    inline void    _RESET_TIME_SCALE_EFFECTS() { invoke<void>(0xE682DACD61620579ull); }
    inline void    _RESET_WEATHER_OVERRIDES() { invoke<void>(0x06E9466BDBC31217ull); }
    inline Any     _RESOLVE_OUTFIT_COLLECTION_FROM_PED(Any p0, Any p1, Any p2, Any p3) { return invoke<Any>(0x18BF4B8DCC2DA693ull, p0, p1, p2, p3); }
    inline bool    _RESTORE_COMPOUND_STATE_FROM_PRESET(int compound, int preset) { return invoke<bool>(0x45A95ACAA3489E76ull, compound, preset); }
    inline void    _ROBBERY_SET_LOCATION_STATE(Hash p0, int p1, int p2, int p3, int p4, bool p5) { invoke<void>(0x9A32FF9998EAE7BCull, p0, p1, p2, p3, p4, p5); }
    inline void    _SAVE_COMPOUND_TASK_PROGRESS(int p0, int p1) { invoke<void>(0xFA642BD906057434ull, p0, p1); }
    inline Any     _SELECT_WORLD_EVENT_ASYNC(Any p0, Any p1, Any p2) { return invoke<Any>(0xDA34BB10F77B476Cull, p0, p1, p2); }
    inline void    _SET_ACTIVE_CONTENT_LOCATION(int location, bool toggle) { invoke<void>(0x3348F633E2487727ull, location, toggle); }
    inline void    _SET_ACTIVITY_CALLBACK(Any p0) { invoke<void>(0x266536A8D986F4B2ull, p0); }
    inline void    _SET_ACTIVITY_TYPE_ENABLED(int p0, bool p1) { invoke<void>(0xE92A63AAFC1B8176ull, p0, p1); }
    inline void    _SET_ALL_PEDS_REACTIONS_BLOCKED(bool p0) { invoke<void>(0xDBAEABF8D0727603ull, p0); }
    inline void    _SET_ALL_SCRIPT_AREAS_DISABLED(bool p0) { invoke<void>(0x0888FECCDB7E6084ull, p0); }
    inline void    _SET_ALL_SELL_SHOP_HASHES(int p0, int p1, int p2) { invoke<void>(0x68679A54F36E038Full, p0, p1, p2); }
    inline void    _SET_AMBIENT_FLAG_ENABLED(int p0, bool p1) { invoke<void>(0xAFC818779E5946F7ull, p0, p1); }
    inline bool    _SET_AREA_DATA_BOOL(int p0, int p1, bool p2) { return invoke<bool>(0x91C24DBF39E12254ull, p0, p1, p2); }
    inline bool    _SET_AREA_DATA_HASH(int area, int key, int value) { return invoke<bool>(0xAF1936091C11044Full, area, key, value); }
    inline bool    _SET_AREA_DATA_INT(int p0, Hash p1, int p2) { return invoke<bool>(0xB3A33482906E998Cull, p0, p1, p2); }
    inline void    _SET_ATTRIBUTE_FLAG_OF_COMPOUND(int p0, int p1, bool p2) { invoke<void>(0xE34666972583A6E1ull, p0, p1, p2); }
    inline void    _SET_AWAITING_DEEPLINK(bool p0) { invoke<void>(0x808588301E24E772ull, p0); }
    inline void    _SET_BLOCKED_FOR_GUID(Any p0, Any p1, Any p2) { invoke<void>(0xC5C952003FAF24C7ull, p0, p1, p2); }
    inline void    _SET_CACHED_ESTATE_GUID(int p0, Any* p1) { invoke<void>(0x2F4A88ADBC88B9E7ull, p0, p1); }
    inline void    _SET_CHARACTER_LEVEL_OF_COMPOUND(Any p0, Any p1, Any p2) { invoke<void>(0x31786E57AA97969Dull, p0, p1, p2); }
    inline void    _SET_CONTENT_LOCATION_DEFAULT_STATE(Hash location, int state) { invoke<void>(0x33F3AD9A608AC56Eull, location, state); }
    inline void    _SET_COOLDOWN_EXPIRY_TIME(Hash p0, int p1) { invoke<void>(0x558F3B7015323155ull, p0, p1); }
    inline void    _SET_CURRENT_GOAL_CONTEXT(int goal_context) { invoke<void>(0x3018DD44F15019DCull, goal_context); }
    inline Any     _SET_DIRT_PRESET_ON_OUTFIT_COLLECTION(Any outfitCollection, Any preset, Any modelHash) { return invoke<Any>(0xC564DBE7301F124Cull, outfitCollection, preset, modelHash); }
    inline void    _SET_DISCOVERED_CONTENT_LOCATION(Hash p0, bool p1) { invoke<void>(0x480014E54CD33903ull, p0, p1); }
    inline void    _SET_DYNAMIC_PRIORITY_FOR_GUID(Any p0, Any p1, Any p2) { invoke<void>(0x2476D3254738006Cull, p0, p1, p2); }
    inline void    _SET_ELEVATOR_FLOOR_OVERRIDE(int p0, int p1, bool p2) { invoke<void>(0xCAD100DE1C1D6C98ull, p0, p1, p2); }
    inline void    _SET_ELEVATOR_INTERACTABLE_WHILE_DISABLED(int p0, bool p1) { invoke<void>(0xC40C9383829F8F61ull, p0, p1); }
    inline void    _SET_ELEVATOR_REQUESTED_FLOOR(int p0, int p1) { invoke<void>(0x634D7D8354291CC0ull, p0, p1); }
    inline void    _SET_ELEVATOR_USED_BY_SCRIPT(int p0, bool p1) { invoke<void>(0x82A28379F1D6C35Full, p0, p1); }
    inline void    _SET_ENTITY_FOR_CONTENT_LOCATION_SLOT(Any p0, Any p1, Any p2) { invoke<void>(0x65F45909812A5248ull, p0, p1, p2); }
    inline void    _SET_GLOBAL_ENTITY_LIMIT(int p0) { invoke<void>(0x2C292C22B1BE19CEull, p0); }
    inline void    _SET_GLOBAL_RACE_MODE(bool p0) { invoke<void>(0xCFC712C3B62452DBull, p0); }
    inline void    _SET_HELD_LOCATION_CATEGORY(Hash p0, bool p1) { invoke<void>(0x6DA2FD9E44C7B556ull, p0, p1); }
    inline void    _SET_HIDDEN_CONTENT_LOCATION(Hash p0, bool p1) { invoke<void>(0x4B5929AFD4A6BC22ull, p0, p1); }
    inline void    _SET_HIGHLIGHTED_LOCATION(int p0) { invoke<void>(0x469B4D7149A5CD26ull, p0); }
    inline void    _SET_INACTIVE_CONTENT_LOCATION(Hash p0, bool p1) { invoke<void>(0x87417DE2610632F0ull, p0, p1); }
    inline void    _SET_INSTANCE_ATTRIBUTE(int p0, int p1) { invoke<void>(0x4234BF4A3F9303ABull, p0, p1); }
    inline void    _SET_INSTANCE_CALLBACK(Any p0) { invoke<void>(0x5860304CCB943C5Full, p0); }
    inline void    _SET_INSTANCE_ENABLED(int p0, bool p1) { invoke<void>(0x82C5FC3BCF4C3D2Full, p0, p1); }
    inline void    _SET_INSTANCE_INITIALIZED(int p0) { invoke<void>(0x9EBFC4FFDE6EFF9Full, p0); }
    inline void    _SET_INSTANCE_PARENT(int p0, int p1) { invoke<void>(0xB720A727ED600671ull, p0, p1); }
    inline void    _SET_INSTANCE_STATE(int p0, int p1) { invoke<void>(0xDC187D6CAD049810ull, p0, p1); }
    inline void    _SET_LOCATION_CONTENT_RESTRICTED_UNTIL(Any p0, Any p1, Any p2) { invoke<void>(0x2FD5AD18F566B6A4ull, p0, p1, p2); }
    inline void    _SET_LOCATION_POPULATION_RESTRICTED_UNTIL(Any p0, Any p1, Any p2) { invoke<void>(0x664FF060F67AC7EDull, p0, p1, p2); }
    inline void    _SET_LOOTED_FLAGS_OF_COMPOUND(Any p0, Any p1) { invoke<void>(0xBC2126ECAD47C890ull, p0, p1); }
    inline void    _SET_MAP_LOCATION_FLAG_OF_COMPOUND(int p0, int p1, bool p2) { invoke<void>(0xA07CFB5742F38176ull, p0, p1, p2); }
    inline void    _SET_NON_FATAL_SCRIPT_ERROR(int eventType, int code, int p2, int p3) { invoke<void>(0x5A802FD298FC7A2Cull, eventType, code, p2, p3); }
    inline void    _SET_PED_TRANSITION_DEEPLINK_CONSUMED() { invoke<void>(0x160F24D0D535E0F7ull); }
    inline void    _SET_PERSISTENT_HASH_LIST_ACTIVE(Any p0, Any p1, Any p2) { invoke<void>(0x3A5FF20611E0852Eull, p0, p1, p2); }
    inline void    _SET_PERSISTENT_HASH_LIST_INACTIVE(Any p0, Any p1, Any p2) { invoke<void>(0x95B2FC8B4221753Bull, p0, p1, p2); }
    inline void    _SET_POOL_AIMING_ENABLED(int p0, bool p1) { invoke<void>(0x29D7CBBB791D763Full, p0, p1); }
    inline void    _SET_POOL_BALL_POSITION(int p0, int p1, double p2) { invoke<void>(0x70B8F3167CBC667Eull, p0, p1, p2); }
    inline void    _SET_POOL_CUE_HEADING(int pool, float heading) { invoke<void>(0x412FBFBBAD843E28ull, pool, heading); }
    inline void    _SET_POOL_CUE_STRIKE_OFFSET(int pool, double offset) { invoke<void>(0xFBEE0B72DA4A38F0ull, pool, offset); }
    inline void    _SET_POOL_TABLE_BALL_OBJECT(Entity p0, int p1, int p2) { invoke<void>(0x031736BF9126F80Dull, p0, p1, p2); }
    inline void    _SET_POOL_TABLE_CUE_ACTIVE(int table, bool toggle) { invoke<void>(0x1447D878C2BBC92Cull, table, toggle); }
    inline void    _SET_POOL_TABLE_OBJECT(Entity p0, int poolTable) { invoke<void>(0xC8F5969A8EA2F52Bull, p0, poolTable); }
    inline void    _SET_PUDDLE_LEVEL_OVERRIDE(float level) { invoke<void>(0x6A9F030D8D984D25ull, level); }
    inline void    _SET_RECOVERY_TIME_OF_COMPOUND(int p0, int p1) { invoke<void>(0x83CD1CF74C1DBDBAull, p0, p1); }
    inline void    _SET_RESPONSE_GROUP_OF_SCRIPT_AREA(int p0, int p1) { invoke<void>(0xF2B48E17ABB06A33ull, p0, p1); }
    inline void    _SET_SAVED_BIT_OF_COMPOUND(int p0, int p1) { invoke<void>(0x1BBEB270B8C1C77Bull, p0, p1); }
    inline void    _SET_SAVED_BITS_OF_COMPOUND(int p0, bool p1) { invoke<void>(0x3DC7ED18A4717EB2ull, p0, p1); }
    inline void    _SET_SCHEDULED_RESET_TIME_OF_COMPOUND(int compound, int time) { invoke<void>(0xBA22CF0CD6185A91ull, compound, time); }
    inline void    _SET_SCRIPT_AREA_COORDS(int p0, Vector3 p1) { invoke<void>(0xBB4A9EAB2204A5D7ull, p0, p1); }
    inline void    _SET_SCRIPT_AREA_EVENT_TRIGGER(int area, int trigger) { invoke<void>(0x8077C1877E7F2923ull, area, trigger); }
    inline Any     _SET_SCRIPT_AREA_SHAPE(Any p0, Any p1) { return invoke<Any>(0x14CD904C595AE9FDull, p0, p1); }
    inline void    _SET_SCRIPT_GLOBAL_FLAG(int p0, bool p1) { invoke<void>(0xB4856771BA4C94BCull, p0, p1); }
    inline void    _SET_SCRIPT_HASH_PAIR_FLAG(Hash p0, Hash id, bool toggle) { invoke<void>(0xEEDDB7D504899937ull, p0, id, toggle); }
    inline void    _SET_SCRIPT_HASH_STATE(Any p0, Any p1) { invoke<void>(0x22975C2F98FC759Aull, p0, p1); }
    inline void    _SET_SCRIPT_SEARCH_RANGE(float p0) { invoke<void>(0x4216A58F72734BD2ull, p0); }
    inline void    _SET_SCRIPT_STATE_BIT_OF_COMPOUND(int p0, int p1, bool p2) { invoke<void>(0xBA025254EF860BBAull, p0, p1, p2); }
    inline void    _SET_SCRIPTED_ENVIRONMENT_ATMOSPHERE_BLEND(float p0) { invoke<void>(0xB95D6C052D41C9D1ull, p0); }
    inline void    _SET_SCRIPTED_ENVIRONMENT_TIME_BLEND(float p0) { invoke<void>(0xE9A47BB4FEA07BFBull, p0); }
    inline void    _SET_STATE_FLAG_OF_COMPOUND(Hash p0, int p1, bool p2, Hash p3) { invoke<void>(0x36F111084DF563F4ull, p0, p1, p2, p3); }
    inline void    _SET_STATE_FLAG_OF_CONTENT_LOCATION(Hash p0, int p1) { invoke<void>(0xF7049FB4CE6EA969ull, p0, p1); }
    inline void    _SET_SUPPRESSED_ESTATE_FLAGS(int p0, bool p1) { invoke<void>(0xC5445812B8BAA3E4ull, p0, p1); }
    inline void    _SET_TAG_BIT_OF_LOCATION_GROUP(int p0, int p1) { invoke<void>(0x627AE424B521075Bull, p0, p1); }
    inline void    _SET_TAG_FLAGS_OF_COMPOUND(int p0, int p1) { invoke<void>(0xA88D9297C4D9358Eull, p0, p1); }
    inline void    _SET_TASK_OF_COMPOUND_COMPLETED(Hash compound, Hash task, bool completed) { invoke<void>(0x1D7FBA4C5BE761AAull, compound, task, completed); }
    inline void    _SET_TASKS_OF_COMPOUND_ACTIVE(int compound, bool toggle) { invoke<void>(0x8B744E64C8395EDCull, compound, toggle); }
    inline void    _SET_TOTAL_OF_TERRITORY_STAT(int p0, int p1, int p2) { invoke<void>(0x7DFC3475D2052D4Eull, p0, p1, p2); }
    inline void    _SET_TOWN_PHASE_OF_COMPOUND(Hash p0, int p1) { invoke<void>(0x77949F0967B23000ull, p0, p1); }
    inline void    _SET_TRANSITION_PRESET_VARIATION(int p0) { invoke<void>(0xAD8AF72A3A7F5A90ull, p0); }
    inline void    _SET_UNAVAILABLE_CONTENT_LOCATION(int p0, bool p1) { invoke<void>(0x4FE6BB85FEA33ED6ull, p0, p1); }
    inline void    _SET_UNLOCKED_FOR_GUID(Any p0, Any p1, Any p2) { invoke<void>(0x7467DC6EF5A16C74ull, p0, p1, p2); }
    inline void    _SET_USE_RESPAWN_FLAG(bool p0) { invoke<void>(0xD68498E65D4DEE16ull, p0); }
    inline void    _SET_VISIT_COUNT_OF_COMPOUND(int p0, int p1) { invoke<void>(0xDA0EE192961DB6EAull, p0, p1); }
    inline void    _SET_WEATHER_OVERRIDE_OVERTIME_PERSIST(Hash weatherType, float time, float duration) { invoke<void>(0xB271E5BC174BBA1Full, weatherType, time, duration); }
    inline void    _SET_WEATHER_SEASON(int p0) { invoke<void>(0x297621194AA4E314ull, p0); }
    inline void    _SET_WEATHER_SEASON_DAY(int p0) { invoke<void>(0xF0906FD6CFF109C4ull, p0); }
    inline void    _SET_WEATHER_SEASON_WITH_DAY(int p0, int p1) { invoke<void>(0xA1AFF1EBFAAD1345ull, p0, p1); }
    inline void    _SET_WEATHER_TIME_SCALE(float p0) { invoke<void>(0x4D39395F74FBE457ull, p0); }
    inline void    _SET_WEATHER_TYPE_FROZEN(bool toggle) { invoke<void>(0x247EEB5028B53208ull, toggle); }
    inline void    _SET_WORLD_HASH_REMAP(int p0, int p1) { invoke<void>(0xEDE645B8F66C2A6Dull, p0, p1); }
    inline bool    _SHOULD_USE_24_HOUR_CLOCK() { return invoke<bool>(0xCBA0BB22FE8830DFull); }
    inline bool    _SHOULD_USE_METRIC_MEASUREMENTS_2() { return invoke<bool>(0x45ADEEF5A743238Aull); }
    inline bool    _SHOULD_USE_METRIC_TEMPERATURE() { return invoke<bool>(0x8A4554B000B550CDull); }
    inline bool    _SHOULD_USE_METRIC_WEIGHT() { return invoke<bool>(0x1247A15D70DBEA80ull); }
    inline void    _SHUTDOWN_UNAVAILABLE_INSTANCES() { invoke<void>(0x6333D8C15BF7E81Aull); }
    inline void    _SIGNAL_CONTENT_COLLECTION_ITEM(Any p0, Any p1, Any p2) { invoke<void>(0x16BDCCE79127C2CEull, p0, p1, p2); }
    inline void    _SIGNAL_CONTENT_COLLECTION_ITEM_WITH_FLAG(Any p0, Any p1, Any p2, Any p3) { invoke<void>(0xBAF8F65A463DFB9Eull, p0, p1, p2, p3); }
    inline bool    _SLOT_HAS_VALID_SAVEGAME(int p0) { return invoke<bool>(0xAF10CDDE830690EDull, p0); }
    inline void    _START_NEW_STORY_MODE() { invoke<void>(0x0AA7656EB23C0C68ull); }
    inline int     _START_POOL_TABLE_SIMULATION() { return invoke<int>(0x55BA386B4D608246ull); }
    inline void    _START_TRACKING_CONTENT_COLLECTION(int p0) { invoke<void>(0x0F64267B5E4B98B2ull, p0); }
    inline void    _STOP_SIMULATING_POOL_TABLE(int p0) { invoke<void>(0x25FB18B92A6F2FE1ull, p0); }
    inline void    _STRING_TO_TEXT_LABEL(Any p0, Any p1, Any p2) { invoke<void>(0x05F33D59170214EAull, p0, p1, p2); }
    inline bool    _SUBMIT_LOCATION_REQUEST(int p0) { return invoke<bool>(0xC3485200EFB3AAFEull, p0); }
    inline void    _SUMMON_ELEVATOR_TO_FLOOR(int p0, int p1, bool p2) { invoke<void>(0x44237F5568BF8AB6ull, p0, p1, p2); }
    inline bool    _SYNC_GET_DATA_AS_PLACEMENT(int p0, Any* p1) { return invoke<bool>(0xE88811CD02DE54CEull, p0, p1); }
    inline Any     _SYNC_GET_DATA_BEST_MATCH(Any p0, Any p1, Any p2, Any p3) { return invoke<Any>(0xAC4B7EBCA298778Full, p0, p1, p2, p3); }
    inline bool    _SYNC_GET_DATA_BLOCK(int p0, int p1, Any* p2) { return invoke<bool>(0x6A0BD979BF17687Full, p0, p1, p2); }
    inline bool    _SYNC_GET_DATA_BOUNDS(int p0, Any* p1, Any* p2) { return invoke<bool>(0x0CD6A57D5C8BD79Eull, p0, p1, p2); }
    inline bool    _SYNC_GET_DATA_BY_HASH(int p0, Any* p1) { return invoke<bool>(0x9C2D28FB1F9C1F71ull, p0, p1); }
    inline Any     _SYNC_GET_DATA_FOR_MODEL(Any p0, Any p1, Any p2) { return invoke<Any>(0xDBE365C142E3A6C4ull, p0, p1, p2); }
    inline void    _TELEMETRY_CHANGE_OUTFIT(Any p0, Any p1) { invoke<void>(0x07B8F9CD43E93C89ull, p0, p1); }
    inline void    _TELEMETRY_CHAPTER_COMPLETE(int p0) { invoke<void>(0x5CA901F4BD03036Eull, p0); }
    inline int     _TELEMETRY_CONTEXT_GET_SCRIPT_FLAGS() { return invoke<int>(0x2538D1A96F333EA8ull); }
    inline Any     _TELEMETRY_CREATE_UNIQUE_ID(Any threadId, Any p1, Any p2, Any p3) { return invoke<Any>(0x7BF16C28C4E2235Dull, threadId, p1, p2, p3); }
    inline int     _TELEMETRY_EVENT_CREATE(Hash eventType, Any p1) { return invoke<int>(0x4B199C58F61C802Aull, eventType, p1); }
    inline void    _TELEMETRY_EVENT_DELETE(int eventId) { invoke<void>(0x92F2DD116F2B61B8ull, eventId); }
    inline void    _TELEMETRY_EVENT_SEND(int p0, bool p1) { invoke<void>(0x629D2BBBEED19861ull, p0, p1); }
    inline void    _TELEMETRY_EVENT_SET_ENTITY(Any p0, Any p1, Any p2, Any p3) { invoke<void>(0x75302E20B47E958Full, p0, p1, p2, p3); }
    inline void    _TELEMETRY_EVENT_SET_INT(int p0, int p1, int p2) { invoke<void>(0xC654E46B745EB5EBull, p0, p1, p2); }
    inline void    _TELEMETRY_EVENT_SET_INT64(Any p0, Any p1, Any p2) { invoke<void>(0xBA779A3EF147D6B7ull, p0, p1, p2); }
    inline void    _TELEMETRY_EVENT_SET_UINT(int p0, int p1, int p2) { invoke<void>(0x8BEF648E427E71EEull, p0, p1, p2); }
    inline void    _TELEMETRY_FAST_TRAVEL(Any p0, int p1) { invoke<void>(0x316D9E331851B805ull, p0, p1); }
    inline void    _TELEMETRY_FLAG_SET(Hash flag, bool toggle) { invoke<void>(0xD6AF14D882D375C4ull, flag, toggle); }
    inline void    _TELEMETRY_MOVE_SET_MODE(Hash p0, int p1) { invoke<void>(0xB5B47C81DEFFDD2Dull, p0, p1); }
    inline void    _TELEMETRY_SET_ACTIVITY_REASON(int p0) { invoke<void>(0x8AD855D3DD3A1589ull, p0); }
    inline void    _TELEMETRY_SET_CHAPTER(int chapter) { invoke<void>(0xB925DED879B99E58ull, chapter); }
    inline void    _TELEMETRY_SET_GAME_MODE(int p0) { invoke<void>(0x823DB679CC044A99ull, p0); }
    inline void    _TELEMETRY_SET_SCRIPT_FLAGS(int p0) { invoke<void>(0xF307B174AC56920Dull, p0); }
    inline void    _TELEMETRY_SHOP_ENTRY(Any p0, Any p1, Any p2) { invoke<void>(0x4A08B8D89855593Dull, p0, p1, p2); }
    inline void    _TELEMETRY_SHOP_EXIT() { invoke<void>(0xD7E9B1D714DD08B9ull); }
    inline void    _TELEMETRY_SHOP_ITEM_EQUIPPED(Any p0, Any p1) { invoke<void>(0xC6FD3C19A4EC27C8ull, p0, p1); }
    inline void    _TELEMETRY_SHOP_TV_TOGGLED(Entity p0, int p1) { invoke<void>(0x7880016D630AF556ull, p0, p1); }
    inline void    _TELEMETRY_SHOP_WARDROBE_CHANGE(Any p0, Any p1) { invoke<void>(0xEF80ED90D5803629ull, p0, p1); }
    inline void    _TELEMETRY_TRACKED_ACTIVITY_SET_CHECKPOINT(Any p0, Any p1, Any p2) { invoke<void>(0x2976017DD7C00020ull, p0, p1, p2); }
    inline void    _TELEMETRY_TRACKED_ACTIVITY_STOP(Any p0, Any p1) { invoke<void>(0x807374B2B1D90EDEull, p0, p1); }
    inline void    _TELEMETRY_TRACKED_ACTIVITY_SWITCH(Any p0, Any p1, Any p2) { invoke<void>(0x9904591EFCC89B2Eull, p0, p1, p2); }
    inline Any     _TEXT_LABEL_TO_STRING(Any p0, Any p1) { return invoke<Any>(0x1DB1E7D1420C2FDBull, p0, p1); }
    inline bool    _TRACK_GET_IS_LOOPED(int track) { return invoke<bool>(0xC678A20EF67E4205ull, track); }
    inline bool    _TRACK_GET_NUM_ROUTES(int p0, Any* p1) { return invoke<bool>(0xCF75935A65004674ull, p0, p1); }
    inline bool    _TRACK_GET_PRIORITY_OF_ROUTE(int track, int route, Any* outValue) { return invoke<bool>(0x8C17104C8C667C32ull, track, route, outValue); }
    inline bool    _TRACK_GET_ROUTE_AT_INDEX(int p0, int p1, Any* p2) { return invoke<bool>(0xEC73002D7CE1E4F7ull, p0, p1, p2); }
    inline bool    _TRACK_GET_ROUTE_PRIORITY_AT_INDEX(int track, int index, Any* outValue) { return invoke<bool>(0x8C3B1C2AAB1A95DFull, track, index, outValue); }
    inline Any     _TRANSFORM_INVERT(Any p0, Any p1, Any p2, Any p3) { return invoke<Any>(0x7E150FA21ADC5E1Full, p0, p1, p2, p3); }
    inline Any     _TRANSFORM_MULTIPLY(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7) { return invoke<Any>(0xD48FDE10275D4C71ull, p0, p1, p2, p3, p4, p5, p6, p7); }
    inline Any     _TRANSFORM_MULTIPLY_INVERSE(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7) { return invoke<Any>(0xC6DF776D9053B4A3ull, p0, p1, p2, p3, p4, p5, p6, p7); }
    inline Any     _TRANSFORM_POINT(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5) { return invoke<Any>(0x16DA34BADFD445EBull, p0, p1, p2, p3, p4, p5); }
    inline Any     _TRANSFORM_POINT_INVERSE(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5) { return invoke<Any>(0x74B68D0A64C21EB3ull, p0, p1, p2, p3, p4, p5); }
    inline Any     _TRANSFORM_WITH_SCALE_MULTIPLY(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7, Any p8, Any p9, Any p10, Any p11) { return invoke<Any>(0xB58652BD3DB0AEAEull, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11); }
    inline Any     _TRANSFORM_WITH_SCALE_POINT(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7) { return invoke<Any>(0x28BFE725421EEFC9ull, p0, p1, p2, p3, p4, p5, p6, p7); }
    inline bool    _TRY_ADD_LOCATION_STATUS(Any* p0, Hash p1) { return invoke<bool>(0x3F78690E9BF05522ull, p0, p1); }
    inline bool    _TRY_APPLY_LOCATION_GROUP(Hash p0, Entity p1) { return invoke<bool>(0xAF373E716D510F6Cull, p0, p1); }
    inline Any     _TRY_CHECK_VOLUME_LOCKS_FOR_GUID(Any p0, Any p1, Any p2, Any p3, Any p4) { return invoke<Any>(0x264BF4E193553E32ull, p0, p1, p2, p3, p4); }
    inline bool    _TRY_GET_COOLDOWN_EXPIRY_TIME(Hash p0, Any* p1) { return invoke<bool>(0xF26BBB12D65832CFull, p0, p1); }
    inline bool    _TRY_GET_DATA_FOR_LOCATION(int p0, Any* p1) { return invoke<bool>(0xDEDAFF13C9A5FF1Full, p0, p1); }
    inline bool    _TRY_GET_DISPLAY_MEDIA_INFO(int p0, Any* p1) { return invoke<bool>(0xE7A071149A73631Cull, p0, p1); }
    inline bool    _TRY_GET_DISPLAY_MEDIA_TAGS(int p0, Any* p1) { return invoke<bool>(0xA438C806B972B667ull, p0, p1); }
    inline Any     _TRY_GET_GUID_PRIORITY(Any p0, Any p1, Any p2) { return invoke<Any>(0x2F6D5909FD4B7B21ull, p0, p1, p2); }
    inline Any     _TRY_GET_HANDLE_FROM_GUID(Any p0, Any p1, Any p2) { return invoke<Any>(0x21B255C247FD2A6Aull, p0, p1, p2); }
    inline bool    _TRY_GET_INSTANCE_ATTRIBUTE_BITSET(int p0, int p1, int p2, Any* p3) { return invoke<bool>(0x484BDE13288DF543ull, p0, p1, p2, p3); }
    inline bool    _TRY_GET_INSTANCE_ATTRIBUTE_BOOL(int p0, int p1, int p2, Any* p3) { return invoke<bool>(0x6A6B0A7AC35D2D29ull, p0, p1, p2, p3); }
    inline bool    _TRY_GET_INSTANCE_ATTRIBUTE_FLOAT(int p0, int p1, int p2, Any* p3) { return invoke<bool>(0x2082B2A2816D154Dull, p0, p1, p2, p3); }
    inline bool    _TRY_GET_INSTANCE_ATTRIBUTE_GUID(int p0, int p1, int p2, Any* p3) { return invoke<bool>(0xD4A05A2A942363DAull, p0, p1, p2, p3); }
    inline bool    _TRY_GET_INSTANCE_ATTRIBUTE_HASH(int p0, int p1, int p2, Any* p3) { return invoke<bool>(0xBECF73D91A46571Dull, p0, p1, p2, p3); }
    inline bool    _TRY_GET_INSTANCE_ATTRIBUTE_INT(int p0, int p1, int p2, Any* p3) { return invoke<bool>(0xEDA1A08A5A88D791ull, p0, p1, p2, p3); }
    inline bool    _TRY_GET_INSTANCE_ATTRIBUTE_VECTOR(int p0, int p1, int p2, Any* p3) { return invoke<bool>(0x7C8D371B53AD0347ull, p0, p1, p2, p3); }
    inline Any     _TRY_GET_LOCATION_ASSET(Any p0, Any p1) { return invoke<Any>(0x69BA2F8A74D8585Dull, p0, p1); }
    inline bool    _TRY_GET_LOCATION_AT_INDEX(int p0, Any* p1) { return invoke<bool>(0x8C7E3B143C915291ull, p0, p1); }
    inline bool    _TRY_GET_LOCATION_ATTRIBUTE_BITSET(int p0, int p1, Any* p2) { return invoke<bool>(0x6537F43C1BA186C5ull, p0, p1, p2); }
    inline bool    _TRY_GET_LOCATION_ATTRIBUTE_BOOL(int p0, int p1, Any* p2) { return invoke<bool>(0xB0376315DFDECD2Dull, p0, p1, p2); }
    inline bool    _TRY_GET_LOCATION_ATTRIBUTE_FLOAT(int p0, int p1, Any* p2) { return invoke<bool>(0x3485F4AEA9569DEDull, p0, p1, p2); }
    inline bool    _TRY_GET_LOCATION_ATTRIBUTE_GUID(int p0, int p1, Any* p2) { return invoke<bool>(0xE039897F40DCC014ull, p0, p1, p2); }
    inline bool    _TRY_GET_LOCATION_ATTRIBUTE_HASH(int p0, int p1, Any* p2) { return invoke<bool>(0x838FC95D5910AAFAull, p0, p1, p2); }
    inline bool    _TRY_GET_LOCATION_ATTRIBUTE_INT(int p0, int p1, Any* p2) { return invoke<bool>(0xC6396759E4A85D45ull, p0, p1, p2); }
    inline bool    _TRY_GET_LOCATION_ATTRIBUTE_STRING(int p0, int p1, Any* p2) { return invoke<bool>(0x4E2819059500D803ull, p0, p1, p2); }
    inline bool    _TRY_GET_LOCATION_ATTRIBUTE_VECTOR(int p0, int p1, Any* p2) { return invoke<bool>(0xBB8624235B4B2E37ull, p0, p1, p2); }
    inline bool    _TRY_GET_LOCATION_CATEGORY(int p0, Any* p1) { return invoke<bool>(0x382E44B1F99F91B5ull, p0, p1); }
    inline bool    _TRY_GET_LOCATION_COORDS(int locationId, Any* outCoords) { return invoke<bool>(0xB1C514F4193141C0ull, locationId, outCoords); }
    inline Any     _TRY_GET_LOCATION_DISPLAY_INFO(Any p0, Any p1, Any p2) { return invoke<Any>(0x6C86541175C8A400ull, p0, p1, p2); }
    inline Any     _TRY_GET_LOCATION_ENTRIES(Any p0, Any p1) { return invoke<Any>(0xB4050785364D865Aull, p0, p1); }
    inline bool    _TRY_GET_LOCATION_ENTRY_COUNT(int locationId, Any* outCount) { return invoke<bool>(0x5EFC49F088F38578ull, locationId, outCount); }
    inline bool    _TRY_GET_LOCATION_FLAGS(int p0, Any* p1) { return invoke<bool>(0x4DE9EE52F9F0508Cull, p0, p1); }
    inline Any     _TRY_GET_LOCATION_LINK_FROM_AT_INDEX(Any p0, Any p1, Any p2, Any p3) { return invoke<Any>(0x45E7400267E0181Bull, p0, p1, p2, p3); }
    inline Any     _TRY_GET_LOCATION_LINK_TO_AT_INDEX(Any p0, Any p1, Any p2, Any p3) { return invoke<Any>(0x65C66DBA6C3C6A4Bull, p0, p1, p2, p3); }
    inline bool    _TRY_GET_LOCATION_MEDIA_INFO(int p0, Any* p1) { return invoke<bool>(0xE303B820846F6E53ull, p0, p1); }
    inline bool    _TRY_GET_LOCATION_NAME_HASH(int locationId, Any* outHash) { return invoke<bool>(0x3D6802361C5BBB26ull, locationId, outHash); }
    inline int     _TRY_GET_LOCATION_NUM_SUBLOCATIONS(int p0) { return invoke<int>(0x5200D00C0C67AB21ull, p0); }
    inline bool    _TRY_GET_LOCATION_SUBLOCATION_AT_INDEX(int p0, int p1, Any* p2) { return invoke<bool>(0xA879DC766CAD02DFull, p0, p1, p2); }
    inline Any     _TRY_GET_LOCATION_TAG_FLAG(Any p0, Any p1) { return invoke<Any>(0x6AB115D955C103DBull, p0, p1); }
    inline Any     _TRY_GET_LOCATION_TAG_TARGET(Any p0, Any p1) { return invoke<Any>(0xA04DB08D465E063Dull, p0, p1); }
    inline bool    _TRY_GET_LOCATION_TEMPLATE(int p0, Any* p1) { return invoke<bool>(0x1D3E605C8C266E8Full, p0, p1); }
    inline bool    _TRY_GET_LOCATION_TRAIT_AT_INDEX(int p0, int p1, Any* p2) { return invoke<bool>(0x452DF102B925F743ull, p0, p1, p2); }
    inline bool    _TRY_GET_LOCATION_TYPE_DATA(int typeHash, Any* outData) { return invoke<bool>(0x0CF51CD7FE7BFD8Aull, typeHash, outData); }
    inline bool    _TRY_GET_LOCATION_VALUE_AT_INDEX(int p0, int p1, Any* p2) { return invoke<bool>(0x48C6960883FA7617ull, p0, p1, p2); }
    inline Any     _TRY_GET_LOCATION_VALUE_INT(Any p0, Any p1) { return invoke<Any>(0x4120447EF3E09F9Eull, p0, p1); }
    inline Any     _TRY_GET_LOCATION_VALUE_PAIR_FIRST(Any p0, Any p1, Any p2) { return invoke<Any>(0x67EA04702D722FD5ull, p0, p1, p2); }
    inline Any     _TRY_GET_LOCATION_VALUE_PAIR_SECOND(Any p0, Any p1, Any p2) { return invoke<Any>(0x0872A3BC859C70FCull, p0, p1, p2); }
    inline bool    _TRY_GET_LOCATION_VALUE_SUBENTRY_KEY(int p0, int p1, int p2, Any* p3) { return invoke<bool>(0x1F92EB6E86D71533ull, p0, p1, p2, p3); }
    inline bool    _TRY_GET_LOCATION_ZONE_CATEGORY(int p0, Any* p1) { return invoke<bool>(0xCD925ECB4523357Full, p0, p1); }
    inline Any     _TRY_GET_LOCATION_ZONE_DISPLAY_INFO(Any p0, Any p1, Any p2) { return invoke<Any>(0xBA435D08165B8026ull, p0, p1, p2); }
    inline bool    _TRY_GET_LOCATION_ZONE_FLAGS(int p0, Any* p1) { return invoke<bool>(0x0272DACEE5EA99ADull, p0, p1); }
    inline Any     _TRY_GET_MAPPED_GUID(Any p0, Any p1) { return invoke<Any>(0x1709ABE3666B28F6ull, p0, p1); }
    inline Any     _TRY_GET_MATCHING_DISPLAY_MEDIA(Any p0, Any p1, Any p2) { return invoke<Any>(0x8FA3EB75D0CF4B5Bull, p0, p1, p2); }
    inline Any     _TRY_GET_MATCHING_DISPLAY_MEDIA_WITH_FILTER(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7) { return invoke<Any>(0x8B0CFD21E25B51C4ull, p0, p1, p2, p3, p4, p5, p6, p7); }
    inline Any     _TRY_GET_RESTRICTION_EXPIRY_TIME(Any p0, Any p1, Any p2) { return invoke<Any>(0x50C39669FE3B360Bull, p0, p1, p2); }
    inline Any     _TRY_GET_SPAWN_POINT_FOR_GUID(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5) { return invoke<Any>(0xBDC5878F83A3A124ull, p0, p1, p2, p3, p4, p5); }
    inline Any     _TRY_GET_STATE_FOR_GUID(Any p0, Any p1, Any p2, Any p3, Any p4) { return invoke<Any>(0x0D46664DF32F38CBull, p0, p1, p2, p3, p4); }
    inline bool    _TRY_REMOVE_LOCATION_STATUS(int p0, Hash p1) { return invoke<bool>(0x05A39E4AC2EB3F37ull, p0, p1); }
    inline bool    _TRY_SET_ACTIVE_LOCATION_SET(Hash p0) { return invoke<bool>(0x34F5EF7DD059B814ull, p0); }
    inline bool    _TRY_START_COOLDOWN(Hash p0, int p1) { return invoke<bool>(0xF99B968CFED35C94ull, p0, p1); }
    inline int     _UNAPPLY_LOCATION_GROUP(int p0, Entity p1) { return invoke<int>(0x9DBD999782D7B7F1ull, p0, p1); }
    inline void    _UNLOCK_TIME_SCALE() { invoke<void>(0x5DE8427DFFAFF878ull); }
    inline void    _UNMARK_CONTENT_LOCATION_GROUP_FLAG(Hash p0, int p1) { invoke<void>(0xAE2AA13AB3174218ull, p0, p1); }
    inline void    _UNREGISTER_SCRIPT_AREA_ENTITY_TRIGGER_BY_HASH(int p0, int p1) { invoke<void>(0x3354F168955D6D0Cull, p0, p1); }
    inline void    _UNREGISTER_SCRIPT_AREA_ENTITY_TRIGGERS(Hash p0) { invoke<void>(0xC8A7A7186CBCDE09ull, p0); }
    inline void    _UNREGISTER_SCRIPT_AREA_EVENT_TRIGGER_FOR_ALL_ENTITY_TAGS(Hash p0) { invoke<void>(0x3CC4845128E435CFull, p0); }
    inline void    _UNREGISTER_SCRIPT_AREA_EVENT_TRIGGER_FOR_ENTITIES(Hash p0) { invoke<void>(0x52A5345C81531C7Full, p0); }
    inline void    _UNREGISTER_SCRIPT_AREA_EVENT_TRIGGER_FOR_ENTITY(Hash p0, Ped p1) { invoke<void>(0x7BC0BE6506CAE7AAull, p0, p1); }
    inline bool    _UNTRACK_SCRIPT_AREA(int p0) { return invoke<bool>(0x24043B60EEECCDDFull, p0); }
    inline Any     _UPDATE_OUTFIT_COLLECTION_ITEM(Any collection, Any item) { return invoke<Any>(0xE06C2F161AC98A65ull, collection, item); }
    inline void    _UPDATE_SCRIPT_INSTANCE_POSITION(Any p0, Any p1, Any p2, Any p3) { invoke<void>(0x2018D503E01EC7B9ull, p0, p1, p2, p3); }
    inline bool    _VECTOR_ALMOST_EQUAL(Vector3 p0, Vector3 p1, float p2) { return invoke<bool>(0x1D0555307B605F8Aull, p0, p1, p2); }
    inline float   _VECTOR_ANGLE(Vector3 p0, Vector3 p1) { return invoke<float>(0x7C8AC0F560017D7Full, p0, p1); }
    inline Vector3 _VECTOR_CROSS(Vector3 p0, Vector3 p1) { return invoke<Vector3>(0x06F98A13115019C0ull, p0, p1); }
    inline Any     _VECTOR_DISTANCE(Any p0, Any p1, Any p2, Any p3) { return invoke<Any>(0x4449261FC4102397ull, p0, p1, p2, p3); }
    inline float   _VECTOR_DOT(Vector3 p0, Vector3 p1) { return invoke<float>(0xABF30063C8C9F685ull, p0, p1); }
    inline Any     _VECTOR_LERP(Any p0, Any p1, Any p2, Any p3, Any p4) { return invoke<Any>(0x41BD4E31917C5AEFull, p0, p1, p2, p3, p4); }
    inline Vector3 _VECTOR_NORMALIZE(Vector3 p0) { return invoke<Vector3>(0x25FF7C675A285834ull, p0); }
    inline bool    _WITHDRAW_LOCATION_REQUEST(int p0) { return invoke<bool>(0x8EB367D7044B2F79ull, p0); }
    inline float   _WRAP_ANGLE_RADIANS(float p0) { return invoke<float>(0x90F8BA5B0E2D4FCEull, p0); }
    inline void    _WRITE_COMPOUND_EVENT_TIME(int p0, int p1, int p2, int p3) { invoke<void>(0x8BB3AB79D08FB71Full, p0, p1, p2, p3); }
    inline void    _ZERO_CONTENT_COLLECTION_ITEM_FLAGS(int p0) { invoke<void>(0x28DE783E70651B27ull, p0); }
    inline int     ACTIVATE_GOAL_CONTEXT(int p0) { return invoke<int>(0xA2BD4F18E965537Bull, p0); }
    inline void    CLEAR_AREA(Any p0, Any p1, Any p2, Any p3) { invoke<void>(0x15882A4EC477D569ull, p0, p1, p2, p3); }
    inline void    CLEAR_AREA_OF_PEDS(Vector3 coords, float radius, bool p2, bool includeMissionPeds, bool p4) { invoke<void>(0x13EF4B1E67AE2185ull, coords, radius, p2, includeMissionPeds, p4); }
    inline void    CLEAR_OVERRIDE_WEATHER() { invoke<void>(0x9001C33C7F5C670Eull); }
    inline void    CLEAR_WEATHER_TYPE_PERSIST() { invoke<void>(0xECE1B51627A201A3ull); }
    inline void    DEACTIVATE_GOAL_CONTEXT(int p0) { invoke<void>(0xEB6E2CA502645108ull, p0); }
    inline void    DELETE_INCIDENT(int incidentId) { invoke<void>(0x9551F511A302F0F2ull, incidentId); }
    inline void    FIRE_SINGLE_BULLET(Any* args) { invoke<void>(0x95D5986334365DE0ull, args); }
    inline void    FORCE_LIGHTNING_FLASH() { invoke<void>(0xAEF05F7FC9624A4Dull); }
    inline float   GET_ANGLE_BETWEEN_2D_VECTORS(float x1, float y1, float x2, float y2) { return invoke<float>(0x79F684442F201E3Bull, x1, y1, x2, y2); }
    inline Vector3 GET_CLOSEST_POINT_ON_LINE(Vector3 p0, Vector3 p3, Vector3 p6, bool p9) { return invoke<Vector3>(0x65313A107C5339A2ull, p0, p3, p6, p9); }
    inline bool    GET_COORDS_OF_PROJECTILE_TYPE_WITHIN_DISTANCE(Ped ped, Hash weaponHash, float distance, Vector3* outCoords, bool p4, bool mustBeOwnedByThisPed) { return invoke<bool>(0x97EFAD2028C369F5ull, ped, weaponHash, distance, outCoords, p4, mustBeOwnedByThisPed); }
    inline void    GET_CURR_WEATHER_STATE(Hash* weatherType1, Hash* weatherType2, float* percentWeather2) { invoke<void>(0xCBD0EB0DF539864Dull, weatherType1, weatherType2, percentWeather2); }
    inline int     GET_FRAME_COUNT() { return invoke<int>(0x030EFF3E882056A7ull); }
    inline float   GET_FRAME_TIME() { return invoke<float>(0xEB31C3C7A18DFDD6ull); }
    inline int     GET_GAME_TIMER() { return invoke<int>(0x582C0998B0981713ull); }
    inline bool    GET_GROUND_Z_AND_NORMAL_FOR_3D_COORD(Vector3 pos, float* groundZ, Vector3* normal) { return invoke<bool>(0x9CE61954D5D63565ull, pos, groundZ, normal); }
    inline Any     GET_HASH_KEY(Any p0) { return invoke<Any>(0x36D40BF6D8EA1B16ull, p0); }
    inline float   GET_HEADING_FROM_VECTOR_2D(float dx, float dy) { return invoke<float>(0x06D8E39DC72ADFD0ull, dx, dy); }
    inline Any     GET_LENGTH_OF_LITERAL_STRING(Any p0) { return invoke<Any>(0x80C6E1F184E0E32Eull, p0); }
    inline bool    GET_LINE_PLANE_INTERSECTION(Vector3 p0, Vector3 p3, Vector3 p6, Vector3 p9, float* p12) { return invoke<bool>(0x3BD7DA745495FB31ull, p0, p3, p6, p9, p12); }
    inline void    GET_MODEL_DIMENSIONS(Hash modelHash, Vector3* minimum, Vector3* maximum) { invoke<void>(0x2FAB58182347222Aull, modelHash, minimum, maximum); }
    inline bool    GET_PROJECTILE_OF_PROJECTILE_TYPE_WITHIN_DISTANCE(Ped p0, Hash p1, float p2, Any* p3, Any* p4, bool p5, bool p6) { return invoke<bool>(0x9EFA59526A876795ull, p0, p1, p2, p3, p4, p5, p6); }
    inline float   GET_RAIN_LEVEL() { return invoke<float>(0x3ECFDDB46CE4A0B3ull); }
    inline Any     GET_RATIO_OF_CLOSEST_POINT_ON_LINE(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6) { return invoke<Any>(0xC1E9863F280D9A9Bull, p0, p1, p2, p3, p4, p5, p6); }
    inline int     GET_REAL_WORLD_TIME() { return invoke<int>(0x7F4740FDD1FC90FBull); }
    inline float   GET_SCRIPT_TIME_WITHIN_FRAME_IN_MICROSECONDS() { return invoke<float>(0x3A7999839CDE6897ull); }
    inline float   GET_SNOW_LEVEL() { return invoke<float>(0xBE41E8F6E1A28D8Full); }
    inline int     GET_SYSTEM_TIME() { return invoke<int>(0xE81CA5834180DDABull); }
    inline float   GET_SYSTEM_TIME_STEP() { return invoke<float>(0x51C501E3C0CE8D01ull); }
    inline float   GET_WIND_SPEED() { return invoke<float>(0xFBEEAF5B004818B1ull); }
    inline bool    HAS_BULLET_IMPACTED_ENTITY(Ped p0, int p1, bool p2) { return invoke<bool>(0x2241C9B6F0DCF21Full, p0, p1, p2); }
    inline bool    HAS_BULLET_IMPACTED_IN_AREA(Vector3 pos, float p3, bool p4, bool p5) { return invoke<bool>(0x30BEE7EB3EAC1A43ull, pos, p3, p4, p5); }
    inline Any     HAS_BULLET_IMPACTED_IN_BOX(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7) { return invoke<Any>(0xEE2CB9F59BC22092ull, p0, p1, p2, p3, p4, p5, p6, p7); }
    inline Any     IS_AREA_OCCUPIED(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7, Any p8, Any p9, Any p10, Any p11) { return invoke<Any>(0x89DB83537C66BE27ull, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11); }
    inline bool    IS_BULLET_IN_AREA(Vector3 p0, float p3, bool p4) { return invoke<bool>(0x788D286139AD02CFull, p0, p3, p4); }
    inline bool    IS_INCIDENT_VALID(int incidentId, bool p1) { return invoke<bool>(0x2BEDDB95C60D4E45ull, incidentId, p1); }
    inline bool    IS_POSITION_OCCUPIED(Vector3 coords, float range, bool p4, bool checkVehicles, bool checkPeds, bool p7, bool p8, Entity ignoreEntity, bool p10) { return invoke<bool>(0xBC7CEFEA7DA35C12ull, coords, range, p4, checkVehicles, checkPeds, p7, p8, ignoreEntity, p10); }
    inline bool    IS_PROJECTILE_IN_AREA(Vector3 pos1, Vector3 pos2, bool ownedByPlayer) { return invoke<bool>(0x020376BEFA4FF9E1ull, pos1, pos2, ownedByPlayer); }
    inline bool    IS_PROJECTILE_TYPE_IN_AREA(Vector3 min, Vector3 max, Hash weaponType, bool isPlayer) { return invoke<bool>(0x1EBDCA38FB69A046ull, min, max, weaponType, isPlayer); }
    inline bool    IS_PROJECTILE_TYPE_WITHIN_DISTANCE(Vector3 p0, Hash p3, float p4, bool p5) { return invoke<bool>(0x26129B3B0AE36455ull, p0, p3, p4, p5); }
    inline Any     IS_PROSPERO_VERSION() { return invoke<Any>(0xA45AD5720492E7C4ull); }
    inline bool    IS_STUNT_JUMP_IN_PROGRESS() { return invoke<bool>(0xDF426314DCD4B02Aull); }
    inline float   LOG10(float p0) { return invoke<float>(0x9E8C7CE1C021404Full, p0); }
    inline void    NETWORK_SET_SCRIPT_IS_SAFE_FOR_NETWORK_GAME() { invoke<void>(0x7A229EFFC2F1539Cull); }
    inline void    REMOVE_DISPATCH_SPAWN_BLOCKING_AREA(int p0) { invoke<void>(0x797223A4B608AE09ull, p0); }
    inline void    REMOVE_POP_MULTIPLIER_SPHERE(int p0, bool p1) { invoke<void>(0x1ACBD22F4F52F0C1ull, p0, p1); }
    inline void    SET_CLOUD_SETTINGS_OVERRIDE(int p0) { invoke<void>(0x62D6FDFEA82F839Eull, p0); }
    inline void    SET_CURR_WEATHER_STATE(Hash weatherType1, Hash weatherType2, float percentWeather2, bool enabled) { invoke<void>(0x5E2192A205C1C357ull, weatherType1, weatherType2, percentWeather2, enabled); }
    inline void    SET_GAME_PAUSED(bool toggle) { invoke<void>(0xD74E21B50513F772ull, toggle); }
    inline void    SET_MISSION_FLAG(bool p0) { invoke<void>(0x37A6A63FE57FA549ull, p0); }
    inline void    SET_RAIN(float intensity) { invoke<void>(0xD97CF029E6C203FAull, intensity); }
    inline void    SET_RANDOM_WEATHER_TYPE(bool p0, bool p1) { invoke<void>(0x1354C38D91A58041ull, p0, p1); }
    inline void    SET_SNOW(float p0) { invoke<void>(0x670513015E5CCC78ull, p0); }
    inline void    SET_STUNT_JUMPS_CAN_TRIGGER(bool p0) { invoke<void>(0x58B086DFD377A745ull, p0); }
    inline void    SET_THIS_SCRIPT_CAN_BE_PAUSED(bool toggle) { invoke<void>(0x860915E7CDEAC891ull, toggle); }
    inline void    SET_TIME_SCALE(float timeScale) { invoke<void>(0xAF7AB7A9697D509Full, timeScale); }
    inline void    SET_WEATHER_TYPE(Hash weatherType, bool p1, bool p2, bool transition, float transitionTime, bool p5, bool p6) { invoke<void>(0x01F6A4A5A6E8B0E5ull, weatherType, p1, p2, transition, transitionTime, p5, p6); }
    inline void    SET_WIND_DIRECTION(float p0) { invoke<void>(0xA0A82DD5D52BBF6Eull, p0); }
    inline void    SET_WIND_SPEED(float speed) { invoke<void>(0x23FB56602FF3D27Dull, speed); }
    inline void    SHOOT_SINGLE_BULLET_BETWEEN_COORDS(Vector3 pos1, Vector3 pos2, int damage, bool p7, Hash weaponHash, Ped ownerPed, bool isAudible, float speed, bool p13) { invoke<void>(0x389F90D37989AB34ull, pos1, pos2, damage, p7, weaponHash, ownerPed, isAudible, speed, p13); }
    inline void    SHOOT_SINGLE_BULLET_BETWEEN_COORDS_IGNORE_ENTITY(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7, Any p8, Any p9, Any p10, Any p11, Any p12, Any p13, Any p14, Any p15) { invoke<void>(0xF485D0741C588BD1ull, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14, p15); }
    inline void    SHOOT_SINGLE_BULLET_BETWEEN_COORDS_IGNORE_ENTITY_NEW(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7, Any p8, Any p9, Any p10, Any p11, Any p12, Any p13, Any p14, Any p15, Any p16, Any p17) { invoke<void>(0x8BF8F9B5401A8A91ull, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14, p15, p16, p17); }
}

namespace MOBILE
{
    inline bool _CAN_PED_ENTER_MOBILE_PHONE_STATE(Ped p0, int p1, bool p2) { return invoke<bool>(0x6F1311684178A291ull, p0, p1, p2); }
    inline bool _CAN_PED_START_CELL_CAM(Ped p0) { return invoke<bool>(0x954E99E9B5AD21ECull, p0); }
    inline bool _CAN_PED_USE_MOBILE_PHONE(Ped p0) { return invoke<bool>(0xC8FCA87ACD4A3FA2ull, p0); }
    inline bool _CAN_PED_USE_PHONE_CAMERA(Ped p0) { return invoke<bool>(0xCA39FC3F1EE623A8ull, p0); }
    inline bool _CAN_PED_USE_PHONE_WHILE_HOLDING_ITEM(Ped p0) { return invoke<bool>(0x6B3565F08B6C6D72ull, p0); }
    inline void _CLEAR_MOBILE_PHONE_FILTER_FOR_PED(Ped p0) { invoke<void>(0x9969DAA0EF7B46F3ull, p0); }
    inline void _CREATE_MOBILE_PHONE_FOR_PED(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7) { invoke<void>(0x2EFDEBB5CEDC5AA1ull, p0, p1, p2, p3, p4, p5, p6, p7); }
    inline void _CREATE_MOBILE_PHONE_FOR_PED_WITH_PARAMS(Ped p0, Any* params) { invoke<void>(0x540105F37D54FE21ull, p0, params); }
    inline bool _CYCLE_CELL_CAM_FILTER_FOR_PED(Ped p0, bool p1) { return invoke<bool>(0x53FA6326711A0183ull, p0, p1); }
    inline void _DESTROY_MOBILE_PHONE_FOR_PED(Ped p0, bool p1, bool p2) { invoke<void>(0x90BBF18029130F9Dull, p0, p1, p2); }
    inline void _EXIT_CELL_CAM_FOR_PED(Ped p0) { invoke<void>(0x63F2CFDEDA1DC8D3ull, p0); }
    inline int  _GET_CELL_CAM_FILTER_INDEX(Ped p0) { return invoke<int>(0x19A0C5033BDC7EBEull, p0); }
    inline int  _GET_CELL_CAM_LENS_INDEX(Ped p0) { return invoke<int>(0x94DEE5E8B9DAF941ull, p0); }
    inline int  _GET_CELL_CAM_NUM_FILTERS(Ped p0) { return invoke<int>(0x82ED7FBC8826B3C3ull, p0); }
    inline int  _GET_CELL_CAM_NUM_LENSES(Ped p0) { return invoke<int>(0xED5232186B69FB6Cull, p0); }
    inline int  _GET_MOBILE_PHONE_FILTER_COUNT() { return invoke<int>(0x7ADC4412C0653115ull); }
    inline int  _GET_MOBILE_PHONE_ITEM_INTERACTION_FOR_STATE(Ped p0, int phoneState) { return invoke<int>(0x1DC671CA5DD91A31ull, p0, phoneState); }
    inline Any  _GET_MOBILE_PHONE_MODEL_FOR_PED(Any p0, Any p1) { return invoke<Any>(0xC9C4698B309482AEull, p0, p1); }
    inline int  _GET_MOBILE_PHONE_STATE_FOR_PED(Ped p0) { return invoke<int>(0xA0567FFC02A30D36ull, p0); }
    inline int  _GET_PLAYER_MOBILE_PHONE_MODE(Ped p0) { return invoke<int>(0xEE08AEB317290C94ull, p0); }
    inline bool _IS_CELL_CAM_ACTIVE_FOR_PED(Ped p0) { return invoke<bool>(0xE2EB7E2EB1B8BA6Cull, p0); }
    inline bool _IS_PED_MOBILE_PHONE_ACTIVE(Ped p0) { return invoke<bool>(0x7030AF245D52AA90ull, p0); }
    inline bool _SELECT_NEXT_CELL_CAM_LENS_FOR_PED(Ped p0) { return invoke<bool>(0x6ACBD6952CABDC9Eull, p0); }
    inline bool _SELECT_PREVIOUS_CELL_CAM_LENS_FOR_PED(Ped p0) { return invoke<bool>(0x024B350665F335D4ull, p0); }
    inline void _SET_ITEM_INTERACTION_MOBILE_PHONE_FLAG(Ped p0, bool toggle) { invoke<void>(0x255D8C0D2A8AA6A7ull, p0, toggle); }
    inline void _SET_MOBILE_PHONE_FILTER_FOR_PED(Ped p0, int p1) { invoke<void>(0x76570C38C86DF1F3ull, p0, p1); }
    inline void _SET_MOBILE_PHONE_STATE_FOR_PED(Ped p0, int p1) { invoke<void>(0xC0E4642E65478112ull, p0, p1); }
    inline void _SET_MOBILE_PHONE_TASK_STATE_FOR_PED(Ped p0, int state, bool flag, float duration) { invoke<void>(0x5014CBD0304182E2ull, p0, state, flag, duration); }
    inline void _SET_PLAYER_MOBILE_PHONE_MODE(Ped p0, int mode) { invoke<void>(0xFB2F78A04FC0C8EEull, p0, mode); }
    inline bool _START_CELL_CAM_FOR_PED(Ped p0) { return invoke<bool>(0x9D116AD25640C507ull, p0); }
}

namespace NETWORK
{
    inline void   _DOWNLOAD_LIST_OF_ONLINE_ITEMS() { invoke<void>(0x942DD628601D9452ull); }
    inline void   _ENABLE_ONLINE_SERVICE_UPDATES(bool p0) { invoke<void>(0xC3144654613674A9ull, p0); }
    inline bool   _GET_LIST_OF_ONLINE_ITEMS(Any* p0) { return invoke<bool>(0x2721C52BC1154ECBull, p0); }
    inline int    _GET_LOCAL_ID_OF_REPLICATED_OBJECT(Any p0) { return invoke<int>(0xF4E94F908573B33Dull, p0); }
    inline Any    _GET_PHYSICAL_ENTITY_OWNER_PLAYER(Any p0, Any p1) { return invoke<Any>(0x3DF2532E5ACD9A72ull, p0, p1); }
    inline Any    _GET_POSIX_TIME_MS() { return invoke<Any>(0x92024E199580110Eull); }
    inline bool   _GET_STORE_ITEM_INFO(int p0, Any* p1) { return invoke<bool>(0x30B2B1F2CA2DFA11ull, p0, p1); }
    inline bool   _GET_SUBSCRIPTION_STATUS() { return invoke<bool>(0x895D8AE7D61C50EDull); }
    inline Any    _HAS_CONTROL_OF_REPLICATED_OBJECT(Any p0) { return invoke<Any>(0x3B2296A3689A826Full, p0); }
    inline Any    _IS_REPLICATED_OBJECT_LOCAL(Any p0) { return invoke<Any>(0x92C37C7C312577E2ull, p0); }
    inline int    _IS_REPLICATED_OBJECT_REGISTERED(Any p0) { return invoke<int>(0x217B4D9EE3A7E6BBull, p0); }
    inline void   _NETWORK_ACTIVITY_REPORT_RESULT(int p0, Any p1, Any p2, Any p3) { invoke<void>(0x58BECE7D02A750A7ull, p0, p1, p2, p3); }
    inline void   _NETWORK_ACTIVITY_SET_CURRENT(int p0) { invoke<void>(0x7C2BA845220BDA2Dull, p0); }
    inline bool   _NETWORK_CAN_ACCESS_AREA(int p0, Any* p1) { return invoke<bool>(0xF97551FBB528A0AEull, p0, p1); }
    inline bool   _NETWORK_CAN_USE_ONLINE_PRIVILEGE(Any p0, Any* p1, int p2) { return invoke<bool>(0x5FC24D5E36ADEC2Cull, p0, p1, p2); }
    inline int    _NETWORK_CHECK_PRIVILEGE_FOR_GAMER_HANDLE(Any* p0, Any p1) { return invoke<int>(0x7CA254F9DFD62ED1ull, p0, p1); }
    inline int    _NETWORK_GET_DISPLAY_NAME_FROM_HANDLE(Any* gamerHandle, Any* outName) { return invoke<int>(0xE469432E8083F500ull, gamerHandle, outName); }
    inline Any    _NETWORK_GET_PLAYER_OWNER_OF_NETWORK_ID(Any p0, Any p1) { return invoke<Any>(0xBC36A7C1593F878Bull, p0, p1); }
    inline void   _NETWORK_GET_PROFILE_DATA_FROM_HANDLE(Any* gamerHandle, Any* outData) { invoke<void>(0x3F5312683BF8A426ull, gamerHandle, outData); }
    inline bool   _NETWORK_IS_SIGNED_IN_FOR_ACCESS_AREA(int area, Any* outCode) { return invoke<bool>(0xE3A87DD4FB9152EDull, area, outCode); }
    inline void   _NETWORK_RESURRECT_LOCAL_PLAYER_2(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7, Any p8, Any p9, Any p10, Any p11) { invoke<void>(0x38A1A230BEAB4827ull, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11); }
    inline void   _NETWORK_SET_REPLICATED_OBJECT_FLAGS(Any p0, Any flag1, Any flag2) { invoke<void>(0xB84489C0821288C7ull, p0, flag1, flag2); }
    inline bool   _NETWORK_SHOW_STORE_UI(int productHash) { return invoke<bool>(0xEADE61AC0844F396ull, productHash); }
    inline void   _NETWORK_SPAWN_CONFIG_ADD_POINT(Any p0, Any p1, Any p2, Any p3) { invoke<void>(0xF790D5CA9BC464E8ull, p0, p1, p2, p3); }
    inline void   _NETWORK_SPAWN_CONFIG_ADD_PROPERTY(int p0, int p1) { invoke<void>(0xC0451B94F722C6BEull, p0, p1); }
    inline void   _NETWORK_SPAWN_CONFIG_ADD_PROPERTY_SCRIPTED(int p0, int p1, float p2) { invoke<void>(0xB29ADB63B686DF13ull, p0, p1, p2); }
    inline void   _NETWORK_SPAWN_CONFIG_ADD_VOLUME(int p0, bool p1, int p2, int p3) { invoke<void>(0xE0ACE4E7BFA22104ull, p0, p1, p2, p3); }
    inline void   _NETWORK_SPAWN_CONFIG_ADD_VOLUME_WITH_WEIGHT(int p0, bool p1, float p2, int p3, int p4) { invoke<void>(0xC40F157BEC0A6D03ull, p0, p1, p2, p3, p4); }
    inline void   _NETWORK_SPAWN_CONFIG_CLEAR_LIMIT_VOLUME() { invoke<void>(0x075D4E7737AA2C14ull); }
    inline void   _NETWORK_SPAWN_CONFIG_RESET() { invoke<void>(0x948D6884F406F344ull); }
    inline void   _NETWORK_SPAWN_CONFIG_SET_DISTANCE(float distance) { invoke<void>(0x5A73D8FC1A9CBB6Eull, distance); }
    inline void   _NETWORK_SPAWN_CONFIG_SET_HEADING_FACE_ENTITY(Entity p0) { invoke<void>(0x110CC45544E1373Dull, p0); }
    inline void   _NETWORK_SPAWN_CONFIG_SET_HEADING_FIXED(float p0) { invoke<void>(0x0434E92F06C192B2ull, p0); }
    inline void   _NETWORK_SPAWN_CONFIG_SET_HEADING_TOWARDS_COORDS(Any p0, Any p1) { invoke<void>(0x9949A125D979426Aull, p0, p1); }
    inline void   _NETWORK_SPAWN_CONFIG_SET_LEVEL_WATER_DEPTH(int waterDepthLevel) { invoke<void>(0x6EEFBF06423398E4ull, waterDepthLevel); }
    inline void   _NETWORK_SPAWN_CONFIG_SET_LIMIT_VOLUME(int volume) { invoke<void>(0x80B8CBB6ACCA7A53ull, volume); }
    inline void   _NETWORK_SPAWN_CONFIG_SET_PLAYER(Any p0) { invoke<void>(0x6C9D7ED984C00D2Eull, p0); }
    inline void   _NETWORK_SPAWN_CONFIG_SET_SIZE_HEIGHT(float height) { invoke<void>(0xE7D5CA98441B87C8ull, height); }
    inline void   _NETWORK_SPAWN_CONFIG_SET_SIZE_WIDTH(float width) { invoke<void>(0x2C2F8EDD73C80E8Full, width); }
    inline void   _NETWORK_SPAWN_CONFIG_SET_UNIT_SIZE_FROM_ITEM(Any p0) { invoke<void>(0x086F87AEE620131Eull, p0); }
    inline void   _NETWORK_SPAWN_CONFIG_SET_VEHICLE(Entity p0) { invoke<void>(0x2B84C7B230DC54A4ull, p0); }
    inline void   _NETWORK_SPAWN_POINTS_CLEAR() { invoke<void>(0xF0DFFDE059C1B0FAull); }
    inline void   _NETWORK_SPAWN_SEARCH_CANCEL(int p0) { invoke<void>(0x865ECCD833FB256Eull, p0); }
    inline int    _NETWORK_SPAWN_SEARCH_GET_NUM_RESULTS(int p0) { return invoke<int>(0x8DA7CBB0391AC350ull, p0); }
    inline void   _NETWORK_SPAWN_SEARCH_GET_RESULT(int p0, int p1, Any* p2) { invoke<void>(0xFCD1F30D09AB4611ull, p0, p1, p2); }
    inline int    _NETWORK_SPAWN_SEARCH_GET_STATE(int p0) { return invoke<int>(0x98DD817C6CDB3EDCull, p0); }
    inline bool   _NETWORK_SPAWN_SEARCH_IS_ACTIVE(int p0) { return invoke<bool>(0x528F0329465B2DE0ull, p0); }
    inline int    _NETWORK_SPAWN_SEARCH_START(int p0) { return invoke<int>(0x72C7F66A4407ABB9ull, p0); }
    inline bool   _NETWORK_TRY_ACCESS_TUNABLE_BOOL_DEFAULT_CONTEXT(int p0, bool p1) { return invoke<bool>(0x455AEFACDC8EA909ull, p0, p1); }
    inline float  _NETWORK_TRY_ACCESS_TUNABLE_FLOAT_DEFAULT_CONTEXT(Hash p0, float p1) { return invoke<float>(0x69C5F4C25BE3A6C6ull, p0, p1); }
    inline int    _NETWORK_TRY_ACCESS_TUNABLE_INT_DEFAULT_CONTEXT(Hash p0, int p1) { return invoke<int>(0x5CC58B425D05D95Cull, p0, p1); }
    inline void   _REFRESH_SUBSCRIPTION_STATUS(bool p0) { invoke<void>(0x9C14A58ACAFF1F22ull, p0); }
    inline Any    _REGISTER_REPLICATED_OBJECT_ASYNC(Any p0, Any p1, Any p2, Any p3, Any p4) { return invoke<Any>(0xDD0A6164C4CC9BD9ull, p0, p1, p2, p3, p4); }
    inline void   _SET_LOCAL_PED_NETWORK_VISIBLE(Any p0, Any p1, Any p2) { invoke<void>(0x0A928622DD3031B6ull, p0, p1, p2); }
    inline void   _UNREGISTER_REPLICATED_OBJECT(Any p0) { invoke<void>(0xE62A9E552D9C4407ull, p0); }
    inline int    GET_CLOUD_TIME_AS_INT() { return invoke<int>(0x0067EE82A39D21CFull); }
    inline int    GET_NETWORK_TIME() { return invoke<int>(0x605594B785AB7801ull); }
    inline int    GET_NETWORK_TIME_ACCURATE() { return invoke<int>(0x06DFF16076FDC044ull); }
    inline int    GET_TIME_DIFFERENCE(int timeA, int timeB) { return invoke<int>(0xE2B9000F5D3903FCull, timeA, timeB); }
    inline bool   IS_COMMERCE_DATA_FETCH_IN_PROGRESS() { return invoke<bool>(0x6AA98A5ECE88B9C7ull); }
    inline bool   IS_COMMERCE_DATA_VALID() { return invoke<bool>(0x62A9BE8131B3751Dull); }
    inline bool   NETWORK_ARE_HANDLES_THE_SAME(Any* gamerHandle1, Any* gamerHandle2) { return invoke<bool>(0x1EEF0DE8A8245FB6ull, gamerHandle1, gamerHandle2); }
    inline void   NETWORK_BAIL(Any p0) { invoke<void>(0x12B59CE98E74147Full, p0); }
    inline bool   NETWORK_CAN_BAIL() { return invoke<bool>(0x7B86339EA7F31BBCull); }
    inline int    NETWORK_CHECK_ACCESS_AND_ALERT_IF_FAIL() { return invoke<int>(0x8B21E109D57EED56ull); }
    inline bool   NETWORK_GET_ENTITY_IS_NETWORKED(Entity entity) { return invoke<bool>(0xB8623387387D86A6ull, entity); }
    inline void   NETWORK_GET_LOCAL_HANDLE(Any* gamerHandle) { invoke<void>(0x94993271179FAE87ull, gamerHandle); }
    inline Any    NETWORK_GET_PLAYER_FROM_GAMER_HANDLE(Any p0) { return invoke<Any>(0x0A5F5B6231A09763ull, p0); }
    inline Player NETWORK_GET_PLAYER_INDEX_FROM_PED(Ped ped) { return invoke<Player>(0xDA9EFD8793F1D1FEull, ped); }
    inline bool   NETWORK_GET_THIS_SCRIPT_IS_NETWORK_SCRIPT() { return invoke<bool>(0x9616ACA1D6EF9966ull); }
    inline void   NETWORK_HANDLE_FROM_FRIEND(int friendIndex, Any* gamerHandle) { invoke<void>(0x281E882D2BA347E8ull, friendIndex, gamerHandle); }
    inline void   NETWORK_HANDLE_FROM_MEMBER_ID(Hash memberId, Any* gamerHandle) { invoke<void>(0x29E1A3B35F02DE41ull, memberId, gamerHandle); }
    inline void   NETWORK_HANDLE_FROM_PLAYER(Player player, Any* gamerHandle) { invoke<void>(0x938C494CC7714D47ull, player, gamerHandle); }
    inline void   NETWORK_HANDLE_FROM_STRING(Any p0, Any gamerHandle) { invoke<void>(0x16F673F7EF8D8444ull, p0, gamerHandle); }
    inline void   NETWORK_HANDLE_FROM_USER_ID(Hash userId, Any* gamerHandle) { invoke<void>(0x078513A3232AE227ull, userId, gamerHandle); }
    inline bool   NETWORK_HAS_AGE_RESTRICTIONS() { return invoke<bool>(0x766B9DF8ECAC0781ull); }
    inline Any    NETWORK_HAS_CONTROL_OF_NETWORK_ID(Any p0, Any p1) { return invoke<Any>(0x1FDEAE79B2C9F8F0ull, p0, p1); }
    inline Hash   NETWORK_HASH_FROM_GAMER_HANDLE(Any* gamerHandle) { return invoke<Hash>(0x30D35713A7A8A53Cull, gamerHandle); }
    inline bool   NETWORK_HAVE_ONLINE_PRIVILEGES() { return invoke<bool>(0x1BBE0783347BF462ull); }
    inline bool   NETWORK_IS_HANDLE_VALID(Any* gamerHandle) { return invoke<bool>(0xF571BECC908646C4ull, gamerHandle); }
    inline Any    NETWORK_IS_HOST_OF_THIS_SCRIPT() { return invoke<Any>(0x19F9E54A7C32665Eull); }
    inline int    NETWORK_IS_IN_TUTORIAL_SESSION() { return invoke<int>(0x3BCD389ECE902BE9ull); }
    inline bool   NETWORK_IS_PLAYER_A_PARTICIPANT(Player player) { return invoke<bool>(0x4834287BC35A7093ull, player); }
    inline bool   NETWORK_IS_PLAYER_ACTIVE(Player player) { return invoke<bool>(0x968C1ECA47202CF2ull, player); }
    inline bool   NETWORK_IS_PLAYER_INDEX_VALID(Player player) { return invoke<bool>(0xA1256E98DAA5A109ull, player); }
    inline int    NETWORK_IS_SIGNED_ONLINE() { return invoke<int>(0x68F3A3FA45CE9514ull); }
    inline void   NETWORK_REQUEST_CONTROL_OF_NETWORK_ID(int netId, Any p1) { invoke<void>(0xD050042F598F4C99ull, netId, p1); }
    inline void   NETWORK_RESURRECT_LOCAL_PLAYER(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7) { invoke<void>(0x557C530415DC3B61ull, p0, p1, p2, p3, p4, p5, p6, p7); }
    inline void   NETWORK_SET_LOCAL_PLAYER_INVINCIBLE_TIME(Any* p0) { invoke<void>(0xB156FF787B8057ACull, p0); }
    inline void   NETWORK_SET_SCRIPT_READY_FOR_EVENTS(bool toggle) { invoke<void>(0xC7A904DF8538ADEFull, toggle); }
    inline void   NETWORK_SET_VEHICLE_DRIVEN_LOCATION(Any p0) { invoke<void>(0x07B414C1EA578383ull, p0); }
    inline void   NETWORK_SPAWN_CONFIG_SET_FLAGS(int flags) { invoke<void>(0xDABC8A2006B5F2A4ull, flags); }
    inline void   NETWORK_SPAWN_CONFIG_SET_GROUND_TO_ROOT_OFFSET(float offset) { invoke<void>(0x0951D0CBA6A88866ull, offset); }
    inline void   NETWORK_SPAWN_CONFIG_SET_TUNING_FLOAT(Hash p0, float p1) { invoke<void>(0x84673F72F9F7CD90ull, p0, p1); }
    inline bool   NETWORK_TRY_ACCESS_TUNABLE_BOOL_HASH(Hash tunableContext, Hash tunableName, bool defaultValue) { return invoke<bool>(0x5662B4D94D52A2D6ull, tunableContext, tunableName, defaultValue); }
    inline int    NETWORK_TRY_ACCESS_TUNABLE_INT_HASH(Hash tunableContext, Hash tunableName, int defaultValue) { return invoke<int>(0xC98E688B5DA1FF94ull, tunableContext, tunableName, defaultValue); }
    inline void   NETWORK_UNREGISTER_NETWORKED_ENTITY(Entity entity) { invoke<void>(0x446FC7298C97197Cull, entity); }
    inline void   REMOVE_ALL_STICKY_BOMBS_FROM_ENTITY(Entity entity) { invoke<void>(0x47D536F28EAECA0Bull, entity); }
    inline void   SET_NETWORK_ID_EXISTS_ON_ALL_MACHINES(int netId, bool toggle, Any p2) { invoke<void>(0x77059C371FA17E57ull, netId, toggle, p2); }
}

namespace OBJECT
{
    inline void    _ACTIVATE_OBJECT_BUOYANCY(Entity p0) { invoke<void>(0x2A165B97AEDD7CE4ull, p0); }
    inline void    _ADD_OBJECT_CLEANUP_HANDLE(Any p0) { invoke<void>(0xE37599FCCF24AC1Cull, p0); }
    inline void    _APPLY_PICKUP_DATA_TO_OBJECT(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7, Any p8, Any p9, Any p10, Any p11, Any p12, Any p13, Any p14, Any p15) { invoke<void>(0x6A3EE91456A88ADEull, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14, p15); }
    inline void    _ASSOCIATE_DOOR_FLAGS_REQUEST_WITH_SCRIPT(Any p0, Any p1, Any p2) { invoke<void>(0xB7D41A12927A624Full, p0, p1, p2); }
    inline void    _CALCULATE_OBJECT_PATH(Any p0, Any p1, Any p2) { invoke<void>(0x1DAF9AF03C1C9880ull, p0, p1, p2); }
    inline void    _CLEAR_DOOR_FLAGS_REQUEST(Any p0, Any p1) { invoke<void>(0xADC134C21B0AB75Dull, p0, p1); }
    inline Any     _CLEAR_EXTRA_OBJECT_FLAG(Any p0, Any p1, Any p2) { return invoke<Any>(0x93AB182059BE0264ull, p0, p1, p2); }
    inline void    _CLEAR_PENDING_OBJECT_STATE(Entity p0) { invoke<void>(0xB80152FBA17FCA26ull, p0); }
    inline void    _CLEAR_PROP_STATE(Any p0, Any p1) { invoke<void>(0x765B9BD2CFF1E0E3ull, p0, p1); }
    inline void    _CLOSE_DOOR(Any p0, Any p1, Any p2) { invoke<void>(0xA1F27C0D57E673AAull, p0, p1, p2); }
    inline Any     _COMPUTE_OBJECT_PATH_POINT(Any p0, Any p1, Any p2) { return invoke<Any>(0xFCE6DF4CC56FA9C8ull, p0, p1, p2); }
    inline Any     _CREATE_KIT_OBJECT_ASYNC(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7) { return invoke<Any>(0x38DF8677F06E106Cull, p0, p1, p2, p3, p4, p5, p6, p7); }
    inline Any     _CREATE_PICKUP_OBJECT_ASYNC(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7, Any p8, Any p9, Any p10, Any p11, Any p12, Any p13, Any p14, Any p15) { return invoke<Any>(0x5E25DF8A99A4AFA9ull, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14, p15); }
    inline void    _DAMAGE_OBJECT_FRAGMENT_BY_INDEX(Entity p0, int p1) { invoke<void>(0x406466F555530CC3ull, p0, p1); }
    inline void    _DEACTIVATE_OBJECT_BUOYANCY(Entity p0) { invoke<void>(0xD648B8B1C7FFB862ull, p0); }
    inline bool    _DOES_ENTITY_HAVE_OBJECT_JOINTS(Entity p0) { return invoke<bool>(0xE46A622DC81984BAull, p0); }
    inline bool    _DOES_ENTITY_SUPPORT_OBJECT_JOINTS(Entity p0) { return invoke<bool>(0x59E344EF18B41429ull, p0); }
    inline bool    _DOES_OBJECT_EXIST(Entity p0) { return invoke<bool>(0xE72C15645374D90Cull, p0); }
    inline Any     _DOOR_SYSTEM_CHECK_ACTION_FLAG(Any p0, Any p1) { return invoke<Any>(0x4F3FC8D791D557F4ull, p0, p1); }
    inline void    _DOOR_SYSTEM_CLEAR_FORCED_OPEN_PLAYER(Any p0) { invoke<void>(0x14F139BAADCF40CBull, p0); }
    inline void    _FORCE_PROP_STATE(Any p0, Any p1, Any p2) { invoke<void>(0x3C83482294263CEAull, p0, p1, p2); }
    inline Any     _GET_ARE_DOOR_PHYSICS_ACTIVE(Any p0) { return invoke<Any>(0xCFE5547D536660B1ull, p0); }
    inline Any     _GET_ARE_DOOR_UNLOCK_OVERRIDE_SET(Any p0) { return invoke<Any>(0x5ABD65B978E27958ull, p0); }
    inline float   _GET_CURRENT_OBJECT_JOINT_OPEN_RATIO(Entity p0, int boneIndex) { return invoke<float>(0x2E1C42EE7BB4BCA2ull, p0, boneIndex); }
    inline float   _GET_DEFAULT_DOOR_AUTOMATIC_DISTANCE(int p0) { return invoke<float>(0x874FA571DF2E3C4Bull, p0); }
    inline Any     _GET_DOOR_ENTITY_GROUP(Any door) { return invoke<Any>(0xC4502554656C40E2ull, door); }
    inline Any     _GET_DOOR_ENTITY_HEALTH(Any p0) { return invoke<Any>(0x1A2EA62463046E17ull, p0); }
    inline Any     _GET_DOOR_FROM_ENTITY(Any p0, Any p1) { return invoke<Any>(0x00D31BCE46639701ull, p0, p1); }
    inline Hash    _GET_DOOR_FROM_HASH(int doorHash) { return invoke<Hash>(0xB8F41C8FCC445A9Full, doorHash); }
    inline Any     _GET_DOOR_IS_FLAG_SET(Any p0, Any p1) { return invoke<Any>(0x582304C39FD40485ull, p0, p1); }
    inline Any     _GET_DOOR_OPEN_RATIO(Any p0) { return invoke<Any>(0x568293CB26F4DBBCull, p0); }
    inline Any     _GET_DOOR_TARGET_OPEN_RATIO(Any p0) { return invoke<Any>(0xA35FFAE3A19190C1ull, p0); }
    inline Any     _GET_DOORS_IN_GROUP(Any group) { return invoke<Any>(0x19C74A0B460288D6ull, group); }
    inline float   _GET_DRIVE_ARTICULATED_JOINT_MAX_SPEED(Entity p0, int joint) { return invoke<float>(0xF7ADED1969731342ull, p0, joint); }
    inline float   _GET_DRIVE_ARTICULATED_JOINT_SPEED_STRENGTH(Entity p0, int p1) { return invoke<float>(0x1BBAD5B14554E7F0ull, p0, p1); }
    inline int     _GET_ENTITY_ITEM_USE_COUNT(Entity p0) { return invoke<int>(0x6EEF8131DFB05192ull, p0); }
    inline int     _GET_ENTITY_ITEM_USE_LIMIT(Entity p0) { return invoke<int>(0x25CD72995F2B7D30ull, p0); }
    inline float   _GET_ENTITY_ITEM_USE_RATIO(Entity p0) { return invoke<float>(0x454346F206AFD13Aull, p0); }
    inline Any     _GET_FISHING_LINE_DATA(Any p0, Any p1, Any p2) { return invoke<Any>(0xE0F77EF5F108143Dull, p0, p1, p2); }
    inline Any     _GET_FISHING_ROD_STATE_FLAG(Any p0, Any p1) { return invoke<Any>(0xE18BBEDBDDCB13CCull, p0, p1); }
    inline Any     _GET_FISHING_TACKLE_ENTITY(Any p0, Any p1) { return invoke<Any>(0x516CCA3A3FB37DC3ull, p0, p1); }
    inline float   _GET_LOCKABLE_JOINT_MAX_TORQUE(Entity p0, int p1) { return invoke<float>(0xCDAED99FBCB2B2F2ull, p0, p1); }
    inline int     _GET_LOCKABLE_JOINT_STATE(Entity p0, int p1) { return invoke<int>(0x1E2C169EA3892D5Aull, p0, p1); }
    inline int     _GET_MODEL_EXTENSION_HASH(Any* p0) { return invoke<int>(0xAA9383B0DA81FB6Cull, p0); }
    inline bool    _GET_OBJECT_EFFECT_PARAM_FLOAT(Entity p0, int p1, int p2, Any* p3) { return invoke<bool>(0x0BA017E7BE1AA375ull, p0, p1, p2, p3); }
    inline bool    _GET_OBJECT_EFFECT_PARAM_INT(Entity p0, int groupHash, int paramHash, Any* outValue) { return invoke<bool>(0x04D5B3652DDC5779ull, p0, groupHash, paramHash, outValue); }
    inline Any     _GET_OBJECT_FROM_DOOR_HASH(Any doorHash) { return invoke<Any>(0x99F2649F4A35382Eull, doorHash); }
    inline Any     _GET_OBJECT_ITEM_ID(Any p0, Any p1) { return invoke<Any>(0xD74DEAB640ACE9DCull, p0, p1); }
    inline int     _GET_OBJECT_ITEM_TYPE_HASH(Any* p0) { return invoke<int>(0x24F3F576C9731D15ull, p0); }
    inline Any     _GET_OFFSET_FROM_COORD_AND_ROTATION_IN_WORLD_COORDS(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5) { return invoke<Any>(0xFD99EB6F2171EFEAull, p0, p1, p2, p3, p4, p5); }
    inline bool    _GET_PROP_WORLD_POSITION(Entity p0, Any* outPosition) { return invoke<bool>(0x1D4245553D40C914ull, p0, outPosition); }
    inline float   _GET_STATE_OF_OBJECT_JOINT(Entity p0, int boneIndex) { return invoke<float>(0x3667B44F0B027E92ull, p0, boneIndex); }
    inline Any     _GET_SUB_ENTITY_OF_DOOR(Any p0) { return invoke<Any>(0xCE5A199ACE0F5739ull, p0); }
    inline float   _GET_TOTAL_PATH_LENGTH_OF_OBJECT(Entity p0) { return invoke<float>(0xA080DE528DD57632ull, p0); }
    inline Any     _HAS_DOOR_BEEN_REGISTERED(Any doorId) { return invoke<Any>(0xFE4F0AC3A113154Bull, doorId); }
    inline bool    _HAS_ENTITY_ITEM_BEEN_USED(Entity p0) { return invoke<bool>(0x4E8B8FB65B80AA74ull, p0); }
    inline bool    _HAS_ENTITY_OBJECT_JOINT(Entity p0, int boneIndex) { return invoke<bool>(0x36281907A619C964ull, p0, boneIndex); }
    inline bool    _HAS_OBJECT_BEEN_DAMAGED(Entity p0) { return invoke<bool>(0x025CAFF2ACF09065ull, p0); }
    inline Any     _HAS_PROP_STORAGE(Any p0, Any p1) { return invoke<Any>(0x99AA091336E23A77ull, p0, p1); }
    inline void    _HIDE_OBJECT_WHEN_DETACHED(Entity p0, bool p1) { invoke<void>(0x832176EF02C98921ull, p0, p1); }
    inline Any     _INIT_OBJECT_PHYSICS(Any p0, Any p1) { return invoke<Any>(0x47A38E27535068A9ull, p0, p1); }
    inline Any     _IS_BARRED_DOOR(Any p0) { return invoke<Any>(0x6412EED4713A26E5ull, p0); }
    inline Any     _IS_BREACHABLE_DOOR(Any p0) { return invoke<Any>(0xFB6559CAAF4BB56Bull, p0); }
    inline Any     _IS_BROKEN_DOOR(Any doorId) { return invoke<Any>(0xDD4AA653EA2F8271ull, doorId); }
    inline Any     _IS_DOOR_OPEN(Any p0, Any p1) { return invoke<Any>(0x53E6C6D4AD58F0D5ull, p0, p1); }
    inline bool    _IS_DYNAMIC_OBJECT(Entity p0) { return invoke<bool>(0x1FC35DBBC3E4B1EFull, p0); }
    inline bool    _IS_GROUP_JOINT_BROKEN(Entity p0, int p1) { return invoke<bool>(0x6289CDECA0F87635ull, p0, p1); }
    inline bool    _IS_GROUP_JOINT_LATCHED(Entity p0, int boneIndex) { return invoke<bool>(0xC7AE675388554FF1ull, p0, boneIndex); }
    inline Any     _IS_LOCKED_DOOR(Any p0) { return invoke<Any>(0x3ADEA79DDF95AD81ull, p0); }
    inline Any     _IS_PED_USING_DOOR(Any doorId) { return invoke<Any>(0xAFA6B4522B4C26F0ull, doorId); }
    inline bool    _IS_PROP_A_DOOR(Entity p0) { return invoke<bool>(0xB462B7D1CCF5FD3Eull, p0); }
    inline Any     _IS_PROP_STORAGE_BUSY(Any p0, Any p1) { return invoke<Any>(0xFEF0D2BC94A9ADF9ull, p0, p1); }
    inline Any     _IS_STUCK_DOOR(Any doorId) { return invoke<Any>(0xB6A97E8EE814A32Aull, doorId); }
    inline bool    _IS_WORLD_ITEM_CARRIED(Entity p0) { return invoke<bool>(0xF8BC94CEA4A8CD35ull, p0); }
    inline bool    _IS_WORLD_ITEM_IN_USE(Entity p0) { return invoke<bool>(0x744F16C49CD74411ull, p0); }
    inline void    _LATCH_OBJECT_JOINT(Entity p0, int p1) { invoke<void>(0x5C99C16D0BAD88EFull, p0, p1); }
    inline bool    _OBJECT_FORCE_PHYSICS_INSTANCE(Entity p0) { return invoke<bool>(0x0BEF5D03B6EBC651ull, p0); }
    inline void    _OVERRIDE_DOOR_SPEED(Any p0, Any p1) { invoke<void>(0xBF05E2EF908F9B47ull, p0, p1); }
    inline void    _PLACE_OBJECT_ON_GROUND_PROPERLY_DEFERRED(Any p0, Any p1, Any p2, Any p3) { invoke<void>(0xDB223C24C0253DD2ull, p0, p1, p2, p3); }
    inline void    _REGISTER_ON_ANY_DOOR_EVENT(Any callback) { invoke<void>(0xD9EA3C9383EA2D5Full, callback); }
    inline void    _REGISTER_ON_DOOR_ENTITY_CHANGED(Any p0, Any p1) { invoke<void>(0xF0959BCF3DE80019ull, p0, p1); }
    inline void    _REGISTER_ON_DOOR_EVENT(Any p0, Any p1) { invoke<void>(0x8D486C72956C89A0ull, p0, p1); }
    inline void    _REGISTER_ON_DOOR_FLAG_CHANGED(Any p0, Any p1) { invoke<void>(0x399E0B206844DDFFull, p0, p1); }
    inline void    _REGISTER_ON_DOOR_OPEN_RATIO_CHANGED(Any door, Any callback) { invoke<void>(0x313A665390F9BECDull, door, callback); }
    inline void    _REMOVE_ALL_PORTABLE_PICKUPS() { invoke<void>(0x5B9DDC114B38F026ull); }
    inline void    _REMOVE_STORED_PROPS_FROM_ALL_ENTITIES(bool p0) { invoke<void>(0x214E627E7B9B21F8ull, p0); }
    inline void    _REQUEST_OBJECT_HIGH_DETAIL_MODEL(Entity p0) { invoke<void>(0x37FAB8C8CE7F39E4ull, p0); }
    inline void    _REQUEST_PROPS_VISIBILITY(Any p0, Any p1) { invoke<void>(0x7564A64B94C1FF5Eull, p0, p1); }
    inline void    _REQUEST_SET_DOOR_FLAGS(Any door, Any scripted, Any flagsToSet, Any flagsMask, Any flagsExtra) { invoke<void>(0x395269F19E3F424Eull, door, scripted, flagsToSet, flagsMask, flagsExtra); }
    inline void    _RESET_CARRIABLE_PROPS_VISIBILITY(Any p0) { invoke<void>(0x7B825B109C4BF96Dull, p0); }
    inline void    _RESET_DOOR_ACCESS_GROUP(Any p0) { invoke<void>(0xA2A64F95E82383DDull, p0); }
    inline void    _RESET_DOOR_ACCESS_TYPE(Any p0) { invoke<void>(0x3B63083E829E8335ull, p0); }
    inline void    _RESET_DOOR_ENTITY_FLAG(Any door) { invoke<void>(0xCC07BD2C9EB2F4BAull, door); }
    inline void    _SET_ACTIVE_FISHING_LINE_TARGET(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5) { invoke<void>(0x13BA7A0C119878CDull, p0, p1, p2, p3, p4, p5); }
    inline void    _SET_DOOR_ACCESS_GROUP(Any p0, Any p1, Any p2) { invoke<void>(0xC42EE9A73E81C1ECull, p0, p1, p2); }
    inline void    _SET_DOOR_ACCESS_TYPE(Any p0, Any p1) { invoke<void>(0x0D3F1ADC72DBF7CBull, p0, p1); }
    inline void    _SET_DOOR_AUTOMATIC_DISTANCE(Any door, Any distance) { invoke<void>(0xDD9AF6E8DA22B212ull, door, distance); }
    inline void    _SET_DOOR_FLAG_ENABLED(Any p0, Any p1, Any p2) { invoke<void>(0xE7B4FE10ADC1E3B8ull, p0, p1, p2); }
    inline void    _SET_DOOR_FLAGS(Any p0, Any p1) { invoke<void>(0xCFF9370180BA74ABull, p0, p1); }
    inline void    _SET_DOOR_LOCK_STATE(Any door, Any state) { invoke<void>(0x1DE879FD25AF2169ull, door, state); }
    inline void    _SET_DOOR_OPEN_RATIO(Any p0, Any p1, Any p2, Any p3) { invoke<void>(0xD86113579EC79365ull, p0, p1, p2, p3); }
    inline void    _SET_DOOR_RATIO_AWAY_FROM_POSITION(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5) { invoke<void>(0x3A20BEF482A4EB87ull, p0, p1, p2, p3, p4, p5); }
    inline void    _SET_DOOR_RATIO_CLOCKWISE(Any p0, Any p1, Any p2, Any p3) { invoke<void>(0x74747C1F19CCFE39ull, p0, p1, p2, p3); }
    inline void    _SET_DOOR_RATIO_COUNTERCLOCKWISE(Any p0, Any p1, Any p2, Any p3) { invoke<void>(0x63A4C87D28A78ABDull, p0, p1, p2, p3); }
    inline void    _SET_DOOR_RATIO_TOWARDS_POSITION(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5) { invoke<void>(0x5FADB2F0AE3EEE7Dull, p0, p1, p2, p3, p4, p5); }
    inline void    _SET_DRIVE_ARTICULATED_JOINT(Entity p0, bool toggle, int joint, float target, float speed) { invoke<void>(0x40BAB5B3BF4A5426ull, p0, toggle, joint, target, speed); }
    inline void    _SET_DRIVE_ARTICULATED_JOINT_ANGLE_STRENGTH(Entity p0, int p1, float p2) { invoke<void>(0x2DE77B7763A8DBB0ull, p0, p1, p2); }
    inline void    _SET_DRIVE_ARTICULATED_JOINT_MAX_TORQUE(Entity p0, int p1, float p2) { invoke<void>(0x4EC4A0C4EDAF53C4ull, p0, p1, p2); }
    inline void    _SET_DRIVE_ARTICULATED_JOINT_SPEED_STRENGTH(Entity p0, int p1, float p2) { invoke<void>(0xF5D69687CA910266ull, p0, p1, p2); }
    inline void    _SET_DRIVE_ARTICULATED_JOINT_UNLOCKED(Entity p0, int p1) { invoke<void>(0x1A909A105245CF7Dull, p0, p1); }
    inline Any     _SET_ENABLE_EXTRA_OBJECT_FLAGS(Any p0) { return invoke<Any>(0x2F6158CF3B9BB53Cull, p0); }
    inline void    _SET_ENTITY_ARTICULATED_JOINT_TARGET_RATIO(Entity p0, int p1, float p2) { invoke<void>(0xD83F573FD2C90F1Cull, p0, p1, p2); }
    inline void    _SET_ENTITY_FLAG_PICKUP_PLACED(Any p0, Any p1, Any p2) { invoke<void>(0x1CA2A6463CAA602Aull, p0, p1, p2); }
    inline void    _SET_ENTITY_PICKUP_REGISTERED(Any p0, Any p1, Any p2) { invoke<void>(0x2C5AF4C43264E58Bull, p0, p1, p2); }
    inline Any     _SET_EXTRA_OBJECT_FLAG(Any p0, Any p1, Any p2) { return invoke<Any>(0xCE912BD152B1B563ull, p0, p1, p2); }
    inline void    _SET_FISHING_ROD_LINE_DISABLED(Any p0, Any p1, Any p2) { invoke<void>(0x778A1EDA835E6355ull, p0, p1, p2); }
    inline void    _SET_FISHING_ROD_LINE_TENSION(Any p0, Any p1, Any p2) { invoke<void>(0x73406ED11F4030B6ull, p0, p1, p2); }
    inline void    _SET_FISHING_ROD_STATE_FLAGS(Any p0, Any p1, Any p2, Any p3) { invoke<void>(0x0F456975F69039B3ull, p0, p1, p2, p3); }
    inline void    _SET_INTERACTION_ENTITY_VARIANT(Entity p0, int p1) { invoke<void>(0xE7F6642277E42D09ull, p0, p1); }
    inline void    _SET_ITEM_COLOUR_TINT(Entity p0, Hash tintHash) { invoke<void>(0x95D7E0D259589299ull, p0, tintHash); }
    inline void    _SET_ITEM_INTERACTION_CARRY_HASH(Entity p0, int p1) { invoke<void>(0x5CDA93460596EBD1ull, p0, p1); }
    inline void    _SET_ITEM_INTERACTION_OBJECT_READY(Entity p0) { invoke<void>(0xE9ED1A8859FB5412ull, p0); }
    inline void    _SET_MODEL_EXTENSION_HASH(Any p0, Any p1, Any p2) { invoke<void>(0xA63E7E095D355162ull, p0, p1, p2); }
    inline void    _SET_OBJECT_BREAK_SCALE(Object object, float scale) { invoke<void>(0xE809A77600466002ull, object, scale); }
    inline void    _SET_OBJECT_BURN_LEVEL(Object object, float burnLevel, bool affectAsh) { invoke<void>(0x2324453AD86839CCull, object, burnLevel, affectAsh); }
    inline void    _SET_OBJECT_CAN_BE_STOLEN(Entity p0, bool toggle) { invoke<void>(0x86136ED3E98E15B0ull, p0, toggle); }
    inline void    _SET_OBJECT_DIRT_LEVEL(Entity p0, float p1) { invoke<void>(0x5E4DAB1B523144E7ull, p0, p1); }
    inline void    _SET_OBJECT_EFFECT_PARAM_BOOL(Entity p0, Hash group, int p2, bool value) { invoke<void>(0xF96D5A8E41EFEA9Dull, p0, group, p2, value); }
    inline void    _SET_OBJECT_EFFECT_PARAM_FLOAT(Entity p0, Hash group, Hash p2, float value) { invoke<void>(0x95D8CC32BFAFCE0Bull, p0, group, p2, value); }
    inline void    _SET_OBJECT_EFFECT_PARAM_INT(Entity p0, int group, int p2, int value) { invoke<void>(0x76F4E17736ADDD93ull, p0, group, p2, value); }
    inline void    _SET_OBJECT_ENABLE_DAMAGE(Entity p0, bool p1) { invoke<void>(0x263424AFBCBFBE12ull, p0, p1); }
    inline void    _SET_OBJECT_ENABLE_FRAGMENT_BREAKING(Entity p0, bool p1) { invoke<void>(0x0FF370C83441E757ull, p0, p1); }
    inline void    _SET_OBJECT_FRAG_DAMAGE_SCALE(Entity p0, float scale) { invoke<void>(0x9CD391093154AB0Bull, p0, scale); }
    inline void    _SET_OBJECT_INTERACTION_PRESET(Object object, int presetFlags) { invoke<void>(0x010C80883550D433ull, object, presetFlags); }
    inline void    _SET_OBJECT_KICKABLE(Object object, bool kickable) { invoke<void>(0x2B67D96048FE825Bull, object, kickable); }
    inline void    _SET_OBJECT_OWNED_BY_PED(Any p0, Any p1, Any p2, Any p3) { invoke<void>(0xADD7D9C0205EDC80ull, p0, p1, p2, p3); }
    inline void    _SET_OBJECT_SCALE(Entity p0, float p1) { invoke<void>(0xCC3E4B57B7CE42ABull, p0, p1); }
    inline void    _SET_OBJECT_TARGETTABLE_FOCUS(Object object, bool toggle, bool weaponLock) { invoke<void>(0xB8E55F715DD8ED17ull, object, toggle, weaponLock); }
    inline void    _SET_OBJECT_TARGETTABLE_OPTION_6(Entity p0, bool p1) { invoke<void>(0x59989637210610E8ull, p0, p1); }
    inline void    _SET_OBJECT_TARGETTABLE_OPTION_8(Entity p0, bool p1) { invoke<void>(0x2B4E089BA69A7F64ull, p0, p1); }
    inline bool    _SET_WORLD_OBJECT_STATE(Entity p0, int p1) { return invoke<bool>(0xF6BA60FB7DFB224Aull, p0, p1); }
    inline void    _SNAP_OBJECT_JOINT_TO_RATIO(Entity p0, int boneIndex, float ratio) { invoke<void>(0xE0D1FF3D2AB4AA5Cull, p0, boneIndex, ratio); }
    inline void    _START_DOOR_SWING_AWAY_FROM_PLAYER(Any p0, Any p1, Any p2) { invoke<void>(0x47ED6DBD9052004Aull, p0, p1, p2); }
    inline void    _START_DOOR_SWING_AWAY_FROM_POSITION(Any p0, Any p1, Any p2, Any p3, Any p4) { invoke<void>(0x560B2C8F98982057ull, p0, p1, p2, p3, p4); }
    inline void    _START_DOOR_SWING_CLOCKWISE(Any door, Any speed, Any toggle) { invoke<void>(0x20EC7702F599BCE0ull, door, speed, toggle); }
    inline void    _START_DOOR_SWING_COUNTERCLOCKWISE(Any door, Any speed, Any toggle) { invoke<void>(0x3CE0D06D17E5230Full, door, speed, toggle); }
    inline void    _START_DOOR_SWING_TOWARDS_POSITION(Any p0, Any p1, Any p2, Any p3, Any p4) { invoke<void>(0x5372511E1F717AFEull, p0, p1, p2, p3, p4); }
    inline bool    _TRY_GET_OBJECT_GUID(Entity p0, Any* p1) { return invoke<bool>(0xEAD93914F4F2AE6Full, p0, p1); }
    inline void    _UNLATCH_OBJECT_JOINT(Entity p0, int p1) { invoke<void>(0xF9576EEE796A546Aull, p0, p1); }
    inline void    _UNREGISTER_DOOR_ANY_EVENT_HANDLER() { invoke<void>(0xF003D3B9496D287Eull); }
    inline void    _UNREGISTER_DOOR_ENTITY_HANDLER(Any door) { invoke<void>(0x8508E2CB3193B91Full, door); }
    inline void    _UNREGISTER_DOOR_EVENT_HANDLER(Any door) { invoke<void>(0xCBD31FB762AAE2C8ull, door); }
    inline void    _UNREGISTER_DOOR_FLAG_CHANGED_HANDLER(Any p0) { invoke<void>(0x281B084452BF53D8ull, p0); }
    inline void    _UNREGISTER_DOOR_OPEN_RATIO_HANDLER(Any p0) { invoke<void>(0x7D23A5EF4A67E1DFull, p0); }
    inline void    _UPDATE_FISHING_ROD_FISH_ACTIVITY(Any p0, Any p1, Any p2) { invoke<void>(0xD24BF2C8F2E87588ull, p0, p1, p2); }
    inline void    _UPDATE_FISHING_ROD_FISH_STRENGTH(Any p0, Any p1, Any p2) { invoke<void>(0x13271B19192BEE83ull, p0, p1, p2); }
    inline void    BLOCK_PICKUP_FROM_PLAYER_COLLECTION(Any p0, Any p1, Any p2) { invoke<void>(0x8F449242470AF9DFull, p0, p1, p2); }
    inline void    BREAK_ALL_OBJECT_FRAGMENT_BONES(Object object) { invoke<void>(0xBE5AA4907B9D41DCull, object); }
    inline Any     CREATE_OBJECT(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7, Any p8, Any p9) { return invoke<Any>(0x62D7F2A8EC299D67ull, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9); }
    inline Any     CREATE_OBJECT_NO_OFFSET(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7, Any p8, Any p9, Any p10) { return invoke<Any>(0xB5D931480F975EE7ull, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10); }
    inline Any     CREATE_PICKUP(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7, Any p8, Any p9, Any p10, Any p11) { return invoke<Any>(0xC22A05A7045F73AFull, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11); }
    inline Any     CREATE_PICKUP_ROTATE(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7, Any p8, Any p9, Any p10, Any p11, Any p12, Any p13, Any p14) { return invoke<Any>(0x81F5674876E7FB8Dull, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14); }
    inline void    DELETE_OBJECT(Object* object) { invoke<void>(0x78DD3D9C6CE6EBD9ull, object); }
    inline bool    DOES_OBJECT_OF_TYPE_EXIST_AT_COORDS(Vector3 pos, float radius, Hash hash, bool p5) { return invoke<bool>(0x0BE8DEC0405B71D0ull, pos, radius, hash, p5); }
    inline bool    DOES_PICKUP_EXIST(Pickup pickup) { return invoke<bool>(0x52BF8B2E503E358Aull, pickup); }
    inline bool    DOES_PICKUP_OBJECT_EXIST(Object pickupObject) { return invoke<bool>(0x0825515C26104924ull, pickupObject); }
    inline Any     DOOR_SYSTEM_GET_IS_PHYSICS_LOADED(Any p0) { return invoke<Any>(0x03F702CB2068322Bull, p0); }
    inline void    FIX_OBJECT_FRAGMENT(Object object) { invoke<void>(0xB83742EA063E97ECull, object); }
    inline Object  GET_CLOSEST_OBJECT_OF_TYPE(Vector3 pos, float radius, Hash modelHash, bool missionScriptObject, bool scriptHostObject, bool networkObject) { return invoke<Object>(0xB6C9BC961EBC05DDull, pos, radius, modelHash, missionScriptObject, scriptHostObject, networkObject); }
    inline float   GET_OBJECT_FRAGMENT_DAMAGE_HEALTH(Entity p0, bool p1, bool p2) { return invoke<float>(0x6472FA69490402F8ull, p0, p1, p2); }
    inline int     GET_OBJECT_TINT_INDEX(Entity p0) { return invoke<int>(0x04745BDC452B1AF1ull, p0); }
    inline Vector3 GET_OFFSET_FROM_COORD_AND_HEADING_IN_WORLD_COORDS(Vector3 pos, float heading, Vector3 offset) { return invoke<Vector3>(0x1FCA5ECCE9C1DAD2ull, pos, heading, offset); }
    inline Object  GET_PICKUP_OBJECT(Pickup pickup) { return invoke<Object>(0x9CF4DA51AF6643AAull, pickup); }
    inline bool    HAS_OBJECT_BEEN_BROKEN(Entity p0, bool p1) { return invoke<bool>(0xB633BC1D754048F3ull, p0, p1); }
    inline void    HIDE_PORTABLE_PICKUP_WHEN_DETACHED(Any p0, Any p1, Any p2) { invoke<void>(0x72B6A7519D066200ull, p0, p1, p2); }
    inline bool    IS_DOOR_CLOSED(Hash doorHash) { return invoke<bool>(0xEEBA5EB63ACE1175ull, doorHash); }
    inline bool    IS_PICKUP_WEAPON_OBJECT_VALID(Entity p0) { return invoke<bool>(0xFC9F28BE7220A67Eull, p0); }
    inline bool    IS_POINT_IN_ANGLED_AREA(Vector3 p0, Vector3 p3, Vector3 p6, float p9, bool p10, bool p11) { return invoke<bool>(0x77C1B37ED58F4517ull, p0, p3, p6, p9, p10, p11); }
    inline void    ONLY_CLEAN_UP_OBJECT_WHEN_OUT_OF_RANGE(Object object) { invoke<void>(0x0E606D855241B7F6ull, object); }
    inline bool    PLACE_OBJECT_ON_GROUND_PROPERLY(Object object, bool p1, bool p2) { return invoke<bool>(0x11DF055CA757AF15ull, object, p1, p2); }
    inline void    PREVENT_COLLECTION_OF_PORTABLE_PICKUP(Object object, bool p1, bool p2) { invoke<void>(0x91D6BFDC6D5104A0ull, object, p1, p2); }
    inline void    REMOVE_PICKUP(Pickup pickup) { invoke<void>(0x5132D54DCD772753ull, pickup); }
    inline Any     ROTATE_OBJECT(Any p0, Any p1, Any p2, Any p3, Any p4) { return invoke<Any>(0xD6344483D0CD661Bull, p0, p1, p2, p3, p4); }
    inline void    SET_ACTIVATE_OBJECT_PHYSICS_AS_SOON_AS_IT_IS_UNFROZEN(Object object, bool toggle) { invoke<void>(0x106F150ABF9EC807ull, object, toggle); }
    inline void    SET_CUTSCENES_WEAPON_FLASHLIGHT_ON_THIS_FRAME(Object object, bool toggle) { invoke<void>(0xE5A04550431A6AC8ull, object, toggle); }
    inline void    SET_ENTITY_FLAG_SUPPRESS_SHADOW(Entity p0, bool p1) { invoke<void>(0x022B466821EE9130ull, p0, p1); }
    inline void    SET_FORCE_OBJECT_THIS_FRAME(Vector3 pos, float p3) { invoke<void>(0x791B61620AC7F7E6ull, pos, p3); }
    inline void    SET_OBJECT_ALLOW_LOW_LOD_BUOYANCY(Object object, bool toggle) { invoke<void>(0x34C22E2DB27629F8ull, object, toggle); }
    inline void    SET_OBJECT_FORCE_VEHICLES_TO_AVOID(Object object, bool toggle) { invoke<void>(0x309B4C55880CC0D3ull, object, toggle); }
    inline void    SET_OBJECT_PHYSICS_PARAMS(Object object, float weight, float p2, Vector3 p3, Vector3 gravity, float p9, float p10, float buoyancy) { invoke<void>(0x218206F00920916Full, object, weight, p2, p3, gravity, p9, p10, buoyancy); }
    inline void    SET_OBJECT_TAKES_DAMAGE_FROM_COLLIDING_WITH_BUILDINGS(Object object, bool enabled) { invoke<void>(0xAAEF5A2D1490E564ull, object, enabled); }
    inline void    SET_OBJECT_TARGETTABLE(Object object, bool targettable) { invoke<void>(0xF0A5027E758C6E96ull, object, targettable); }
    inline void    SET_OBJECT_TINT_INDEX(Object object, int textureVariation) { invoke<void>(0xACDB2FCC68E25FFAull, object, textureVariation); }
    inline void    SET_PICKUP_HIDDEN_WHEN_UNCOLLECTABLE(Any p0, Any p1, Any p2) { invoke<void>(0x9EA506425251CEF5ull, p0, p1, p2); }
    inline void    SET_PICKUP_NOT_LOOTABLE(Any p0, Any p1, Any p2) { invoke<void>(0x0DE5F3C56D17809Full, p0, p1, p2); }
}

namespace PAD
{
    inline Any   _ADD_CONTROL_REQUEST(Any presetHash, Any mode, Any layer) { return invoke<Any>(0xFCF521ABE199E7EFull, presetHash, mode, layer); }
    inline Any   _ADD_CONTROL_REQUEST_THIS_FRAME(Any presetHash, Any layer) { return invoke<Any>(0x57C08508BA6108A5ull, presetHash, layer); }
    inline void  _CLEAR_PAD_TRIGGER_EFFECT(Hash p0) { invoke<void>(0x3C57127C15FAD15Aull, p0); }
    inline bool  _DEACTIVATE_CONTROL_REQUEST(int p0) { return invoke<bool>(0xB02B860C01D73770ull, p0); }
    inline void  _DEACTIVATE_CONTROL_TOGGLE(int p0, Hash p1) { invoke<void>(0x4ED9C8D299271553ull, p0, p1); }
    inline void  _DEBOUNCE_CONTROL_ACTION(int control, Hash action) { invoke<void>(0xDD8467BEF78551EAull, control, action); }
    inline bool  _DOES_CONTROL_REQUEST_EXIST(int p0) { return invoke<bool>(0xCAFD8DEBD7A755B7ull, p0); }
    inline Any   _GET_GAMEPLAY_PRESET_LAYER(Any layerHash) { return invoke<Any>(0xBB1B5FAE4489DB07ull, layerHash); }
    inline Any   _GET_INPUT_ACTION_FOR_SCRIPT(Any action) { return invoke<Any>(0xA1607A446D5B2865ull, action); }
    inline Any   _GET_INPUT_LAYER_PRESET(Any p0) { return invoke<Any>(0x47E1A0E4C2A8730Cull, p0); }
    inline bool  _IS_MOTION_TRIGGER_SETTING_ENABLED() { return invoke<bool>(0xA0CB60782A68AC03ull); }
    inline void  _SET_PAD_TRIGGER_EFFECT(Hash p0, Hash p1) { invoke<void>(0x5E0E983A5EDC26DEull, p0, p1); }
    inline void  DISABLE_CONTROL_ACTION(int control, Hash action, bool disableRelatedActions) { invoke<void>(0xF863094301664992ull, control, action, disableRelatedActions); }
    inline void  ENABLE_CONTROL_ACTION(int control, Hash action, bool enableRelatedActions) { invoke<void>(0xA29B3EAACAEDDFDAull, control, action, enableRelatedActions); }
    inline int   GET_CONTROL_HOW_LONG_AGO(int control) { return invoke<int>(0x6D512745282DD0AAull, control); }
    inline float GET_CONTROL_NORMAL(int control, Hash action) { return invoke<float>(0xACD84A9C13C36472ull, control, action); }
    inline float GET_CONTROL_UNBOUND_NORMAL(int control, Hash action) { return invoke<float>(0x13ADF63AA47B2F63ull, control, action); }
    inline int   GET_CONTROL_VALUE(int control, Hash action) { return invoke<int>(0x9792D3D826A18617ull, control, action); }
    inline bool  IS_CONTROL_JUST_PRESSED(int control, Hash action) { return invoke<bool>(0xE224B6D0A7FBE8EFull, control, action); }
    inline bool  IS_CONTROL_JUST_RELEASED(int control, Hash action) { return invoke<bool>(0x62C7BE19AF06BFDAull, control, action); }
    inline bool  IS_CONTROL_PRESSED(int control, Hash action) { return invoke<bool>(0x6A8DA5B50C5DE432ull, control, action); }
    inline bool  IS_CONTROL_RELEASED(int control, Hash action) { return invoke<bool>(0x0C7788229B711C18ull, control, action); }
    inline bool  IS_LOOK_INVERTED() { return invoke<bool>(0xED7FFEF28849EDACull); }
    inline bool  IS_USING_KEYBOARD_AND_MOUSE(int control) { return invoke<bool>(0xD81D48E75A8E2B98ull, control); }
    inline void  SET_CONTROL_SHAKE(int control, int duration, int frequency) { invoke<void>(0xECA72F2AB74C7793ull, control, duration, frequency); }
    inline bool  SET_CONTROL_VALUE_NEXT_FRAME(int control, Hash action, float value) { return invoke<bool>(0x045C4FA1175DA798ull, control, action, value); }
    inline void  SET_INPUT_EXCLUSIVE(int control, Hash action) { invoke<void>(0x11D6124E121B891Aull, control, action); }
    inline void  STOP_CONTROL_SHAKE(int control) { invoke<void>(0xA1732372C73E95CFull, control); }
}

namespace PATH
{
    inline bool    _ADD_NAVMESH_BLOCKING_AREA(int p0, int p1) { return invoke<bool>(0xDE33FBD1D032C36Cull, p0, p1); }
    inline bool    _ADD_NAVMESH_BLOCKING_VOLUME(Volume volume, int flags) { return invoke<bool>(0xD0DD7829E638A982ull, volume, flags); }
    inline void    _CLEAR_JUNCTION_OVERRIDE(int p0) { invoke<void>(0xC49EC99CF953A24Bull, p0); }
    inline void    _CLEAR_ROAD_SPAWN_SEARCH(int p0) { invoke<void>(0xBF7F799A6B0EEE29ull, p0); }
    inline int     _CREATE_ROAD_SPAWN_SEARCH(Any* p0) { return invoke<int>(0x4194D89441A3EFEFull, p0); }
    inline bool    _DOES_NAVMESH_BLOCKING_AREA_EXIST(int p0) { return invoke<bool>(0x9A14672A29C1B934ull, p0); }
    inline bool    _DOES_ROAD_NODE_HAVE_FLAG(int nodeId, int flag) { return invoke<bool>(0x6A8C223DC7097FB8ull, nodeId, flag); }
    inline bool    _ENABLE_EXCLUSIVE_JUNCTION_ENTRANCE_PRIORITY(int p0, Vector3 p1, int p2) { return invoke<bool>(0xC8F712EF944356CCull, p0, p1, p2); }
    inline Any     _ENABLE_JUNCTION_ENTRANCE_STOP(Any p0, Any p1, Any p2, Any p3) { return invoke<Any>(0x257073C642C90323ull, p0, p1, p2, p3); }
    inline Any     _FIND_CLOSEST_NAVMESH_POINT(Any p0, Any p1, Any p2, Any p3) { return invoke<Any>(0x46B2A15AF2D22DCFull, p0, p1, p2, p3); }
    inline bool    _FIND_CLOSEST_POINT_ON_ROAD(Any* p0) { return invoke<bool>(0x3C43E9F6C5800962ull, p0); }
    inline int     _FIND_CLOSEST_VEHICLE_NODE(Any* p0) { return invoke<int>(0x079672557DDCDDD8ull, p0); }
    inline bool    _GET_CURRENT_LOCAL_PATH_NODE_TYPE(Any* p0) { return invoke<bool>(0x9DD1D317E14F1501ull, p0); }
    inline int     _GET_JUNCTION_ENTRANCE_CLOSEST_TO_COORDS(int junction, Vector3 coords) { return invoke<int>(0x9504A68AF6E55DABull, junction, coords); }
    inline bool    _GET_JUNCTION_ID_CLOSEST_TO_COORDS(Vector3 coords, Any* junction) { return invoke<bool>(0x59B3347D71B7FBF2ull, coords, junction); }
    inline void    _GET_LAST_END_POINT_OF_ROUTE_IN_GPS_SLOT(int slot, Any* distance, Any* out_coords, Any* out_direction, int flag) { invoke<void>(0x249A764B1F4692DBull, slot, distance, out_coords, out_direction, flag); }
    inline bool    _GET_POINT_OF_ROUTE_IN_GPS_SLOT(int p0, Any* p1, Any* p2) { return invoke<bool>(0xD60E129B40A3CD50ull, p0, p1, p2); }
    inline int     _GET_POINTS_COUNT_OF_ROUTE_IN_GPS_SLOT(int p0) { return invoke<int>(0x5A9D873E78161EBAull, p0); }
    inline bool    _GET_POSITION_BY_SIDE_OF_ROAD_USING_HEADING(Vector3 coords, float heading, Any* outPosition, Any* outHeading) { return invoke<bool>(0xDDEDEFC91E014B73ull, coords, heading, outPosition, outHeading); }
    inline bool    _GET_RANDOM_WATER_NODE(Vector3 p0, float p1, Any p2, bool p3, Any p4, Any* p5, Any* p6) { return invoke<bool>(0xA0F855F83DB2884Bull, p0, p1, p2, p3, p4, p5, p6); }
    inline bool    _GET_RENDER_ROUTE_IN_GPS_SLOT(int slot) { return invoke<bool>(0xA6B3CD9B125884DCull, slot); }
    inline float   _GET_ROAD_NODE_SPEED_LIMIT(int p0, bool p1) { return invoke<float>(0x59394921903842F9ull, p0, p1); }
    inline Any     _GET_ROAD_SPAWN_SEARCH_RESULTS(Any p0, Any p1) { return invoke<Any>(0xC4E5FA0D5FF2E6A0ull, p0, p1); }
    inline float   _GET_ROUTE_LENGTH_IN_GPS_SLOT(int p0) { return invoke<float>(0x8831E3130CC3E2F3ull, p0); }
    inline void    _GET_SPAWN_DATA_FOR_ROAD_NODE(int nodeId, Vector3 pos, Vector3* outCoords, float* heading) { invoke<void>(0xA4747B395C86E46Eull, nodeId, pos, outCoords, heading); }
    inline bool    _GET_VEHICLE_NODE_TYPE(int p0, Any* p1) { return invoke<bool>(0xFBB64A2F78B3A94Cull, p0, p1); }
    inline bool    _HAS_ROUTE_IN_GPS_SLOT(int p0) { return invoke<bool>(0xA62271C0366ECBA9ull, p0); }
    inline void    _INIT_SCRIPTED_GPS_ROUTE_PARAMS(Any* routeParams) { invoke<void>(0x899A7A8AEDA43CE7ull, routeParams); }
    inline void    _INIT_SCRIPTED_GPS_ROUTE_SETTINGS(Any* routeSettings) { invoke<void>(0x516368F76EA0F2D6ull, routeSettings); }
    inline bool    _IS_PENDING_ROUTE_IN_GPS_SLOT(int p0) { return invoke<bool>(0x985F76BAEAD4B959ull, p0); }
    inline bool    _IS_POINT_NEAR_ROAD(Vector3 coords, bool includeSwitchedOff) { return invoke<bool>(0xFB33AC25CE400982ull, coords, includeSwitchedOff); }
    inline bool    _IS_ROAD_NODE_REGION_LOADED(float p0, Any p1) { return invoke<bool>(0x37E7EAF72A7ECC79ull, p0, p1); }
    inline bool    _IS_ROAD_SPAWN_SEARCH_COMPLETE(int p0) { return invoke<bool>(0xC64DAA4BCC4151FAull, p0); }
    inline bool    _JUNCTION_GET_ENTRANCE_INFO(int p0, int p1, Any* p2) { return invoke<bool>(0xC20997AF2658F6ADull, p0, p1, p2); }
    inline int     _JUNCTION_GET_NUM_LIGHT_PHASES_AT_COORDS(Vector3 p0) { return invoke<int>(0x1BB5DAAD21AA23D1ull, p0); }
    inline Any     _NAVMESH_ACTIVATE_SWAP(Any p0) { return invoke<Any>(0x26DEA6ED83CCB00Bull, p0); }
    inline bool    _NAVMESH_CLEAR_REQUESTED_PATH(int path) { return invoke<bool>(0x00888BD299E44E1Eull, path); }
    inline Any     _NAVMESH_DEACTIVATE_SWAP(Any p0) { return invoke<Any>(0xFC4479F9AD84683Dull, p0); }
    inline bool    _NAVMESH_IS_SWAP_ACTIVE(Hash name) { return invoke<bool>(0xEA91A0BBA53F6BB3ull, name); }
    inline int     _NAVMESH_REQUESTED_PATH_NUM_WAYPOINTS(int path) { return invoke<int>(0xF8FC2DD02B8F8DA1ull, path); }
    inline int     _NAVMESH_REQUESTED_PATH_QUERY_STATUS(int path) { return invoke<int>(0x11DD6E37C5F07D09ull, path); }
    inline Vector3 _NAVMESH_REQUESTED_PATH_WAYPOINT_BY_INDEX(int path, int waypointIndex) { return invoke<Vector3>(0x51A93756BCF07CE6ull, path, waypointIndex); }
    inline bool    _NAVMESH_REQUESTED_PATH_WAYPOINTS_FOUND(int path) { return invoke<bool>(0xBEF1499677FF8891ull, path); }
    inline int     _NAVMESH_REQUESTED_PATH_WAYPOINTS_TERRAIN(int path) { return invoke<int>(0x549D840509E30121ull, path); }
    inline Any     _NAVMESH_SWAP_IS_LOADED_AT_COORDS(Any p0, Any p1, Any p2) { return invoke<Any>(0xD43C85B2C1B32EA3ull, p0, p1, p2); }
    inline void    _REMOVE_NAVMESH_BLOCKING_AREA(int area) { invoke<void>(0x289C5B70BC28D030ull, area); }
    inline void    _REMOVE_NAVMESH_BLOCKING_VOLUME(Volume volume) { invoke<void>(0x3846911DD3783C1Eull, volume); }
    inline void    _RESET_RADAR_GPS_SETTING(int p0) { invoke<void>(0xB6FE1171701C7161ull, p0); }
    inline void    _RESET_ROUTE_IN_GPS_SLOT(int p0) { invoke<void>(0x1C9988A5E9EC7241ull, p0); }
    inline void    _SET_ROUTE_IN_GPS_SLOT_ENABLED(int slot, bool toggle) { invoke<void>(0x6EE1E720B7892B16ull, slot, toggle); }
    inline void    _SET_VALUE_OF_GPS_SETTING(int p0, int p1) { invoke<void>(0x54F8BB06CCFEB1E8ull, p0, p1); }
    inline int     _SIMULATED_ROUTE_CREATE(Vector3 pos1, Vector3 pos2) { return invoke<int>(0x547C02B702A44CA5ull, pos1, pos2); }
    inline void    _SIMULATED_ROUTE_DELETE(int p0) { invoke<void>(0x04D9119AB6F82F1Bull, p0); }
    inline bool    _SIMULATED_ROUTE_EXISTS(int p0) { return invoke<bool>(0x7280A1F49A57E694ull, p0); }
    inline void    _SIMULATED_ROUTE_GET_COORD_AND_DIRECTION(int p0, float p1, Any* p2, Any* p3) { invoke<void>(0xC192853F65E4A3DCull, p0, p1, p2, p3); }
    inline void    _START_SCRIPTED_GPS_ROUTE(Any* p0) { invoke<void>(0x4099BB3CF947ADCEull, p0); }
    inline bool    _STOP_ROAD_TRAFFIC_AT_JUNCTION_FOR_TIME(int p0, int p1) { return invoke<bool>(0x376812AF05A97A81ull, p0, p1); }
    inline void    _STOP_ROUTE_IN_GPS_SLOT(int p0) { invoke<void>(0xFD65655FBAC675BEull, p0); }
    inline bool    _SYNC_SET_JUNCTION_ALL_LIGHTS_RED(int p0, int p1) { return invoke<bool>(0x921B8B8F86AFFA74ull, p0, p1); }
    inline int     ADD_NAVMESH_BLOCKING_OBJECT(Vector3 p0, Vector3 p3, float p6, bool p7, int p8) { return invoke<int>(0x91AFD0A5032A371Full, p0, p3, p6, p7, p8); }
    inline void    ADD_NAVMESH_REQUIRED_REGION(float p0, float p1, float p2) { invoke<void>(0x3C5403F730DEC5A0ull, p0, p1, p2); }
    inline bool    ARE_ALL_NAVMESH_REGIONS_LOADED() { return invoke<bool>(0xE6B5C5157BEA26A4ull); }
    inline bool    DOES_NAVMESH_BLOCKING_OBJECT_EXIST(int object) { return invoke<bool>(0xB4ECDC66F1514F24ull, object); }
    inline float   GET_APPROX_FLOOR_FOR_POINT(float pos, float p1) { return invoke<float>(0xB0D1AE7ACC9AEE5Cull, pos, p1); }
    inline float   GET_APPROX_HEIGHT_FOR_POINT(float x, float y) { return invoke<float>(0x12754704D63DB404ull, x, y); }
    inline Any     GET_CLOSEST_ROAD(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7, Any p8, Any p9) { return invoke<Any>(0x5A8F016DECD0AD44ull, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9); }
    inline bool    GET_CLOSEST_VEHICLE_NODE_WITH_HEADING(Vector3 pos, Vector3* outPosition, float* outHeading, int nodeType, float p6, float p7) { return invoke<bool>(0x34DBCCABDC3002B3ull, pos, outPosition, outHeading, nodeType, p6, p7); }
    inline bool    GET_GPS_BLIP_ROUTE_FOUND() { return invoke<bool>(0x41605FF979625534ull); }
    inline int     GET_GPS_BLIP_ROUTE_LENGTH() { return invoke<int>(0x0A37557A444BA3C3ull); }
    inline Any     GET_NTH_CLOSEST_VEHICLE_NODE_FAVOUR_DIRECTION(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7, Any p8) { return invoke<Any>(0x9F9D0EB5D053DCA5ull, p0, p1, p2, p3, p4, p5, p6, p7, p8); }
    inline int     GET_NTH_CLOSEST_VEHICLE_NODE_ID_WITH_HEADING(Vector3 pos, int nthClosest, float* returnHeading, int* returnNumLanes, int nodeFlags, float zMeasureMult, float zTolerance) { return invoke<int>(0x58088992BEEB1557ull, pos, nthClosest, returnHeading, returnNumLanes, nodeFlags, zMeasureMult, zTolerance); }
    inline bool    GET_POSITION_BY_SIDE_OF_ROAD(Vector3 coords, int p3, Vector3* outPosition) { return invoke<bool>(0x737FF61BE90B904Eull, coords, p3, outPosition); }
    inline bool    GET_RANDOM_VEHICLE_NODE(Vector3 pos, float radius, int minLanes, bool avoidDeadEnds, bool avoidHighways, Vector3* outPosition, int* nodeId) { return invoke<bool>(0xBF48C5826C1F247Bull, pos, radius, minLanes, avoidDeadEnds, avoidHighways, outPosition, nodeId); }
    inline bool    GET_SAFE_COORD_FOR_PED(Vector3 pos, bool onGround, Vector3* outPosition, int flags) { return invoke<bool>(0x75BE663549E37178ull, pos, onGround, outPosition, flags); }
    inline void    GET_STREET_NAME_AT_COORD(Vector3 coords, Hash* streetName, Hash* crossingRoad) { invoke<void>(0x4B3E1B3FD14BEF8Dull, coords, streetName, crossingRoad); }
    inline bool    GET_VEHICLE_NODE_IS_GPS_ALLOWED(int p0) { return invoke<bool>(0xB3A68B1C60FDF6F6ull, p0); }
    inline bool    GET_VEHICLE_NODE_IS_SWITCHED_OFF(int nodeID) { return invoke<bool>(0x2083D368D7ACC242ull, nodeID); }
    inline void    GET_VEHICLE_NODE_POSITION(int nodeId, Vector3* outPosition) { invoke<void>(0xDB211E0471728D00ull, nodeId, outPosition); }
    inline Any     GET_VEHICLE_NODE_PROPERTIES(Any p0, Any p1, Any p2, Any p3) { return invoke<Any>(0x578EFCBCA05A775Eull, p0, p1, p2, p3); }
    inline bool    IS_NAVMESH_LOADED_IN_AREA(Vector3 pos1, Vector3 pos2) { return invoke<bool>(0xC06F9D5A07EC3819ull, pos1, pos2); }
    inline bool    IS_POINT_ON_ROAD(Vector3 pos, Vehicle vehicle) { return invoke<bool>(0x03AC94F6EDA40B54ull, pos, vehicle); }
    inline bool    IS_VEHICLE_NODE_ID_VALID(int vehicleNodeId) { return invoke<bool>(0x0B0F4C34A7D65FD5ull, vehicleNodeId); }
    inline int     NAVMESH_REQUEST_PATH(Ped ped, Vector3 pos1, Vector3 pos2, int bitFlag) { return invoke<int>(0x5DBFBFC6CB70DEE3ull, ped, pos1, pos2, bitFlag); }
    inline void    REMOVE_NAVMESH_BLOCKING_OBJECT(Any p0) { invoke<void>(0x6A6A83F1B9C66587ull, p0); }
    inline float   SIMULATED_ROUTE_GET_ETA(int p0) { return invoke<float>(0x6111FBB121476EE9ull, p0); }
    inline bool    SIMULATED_ROUTE_IS_LOADED(int p0) { return invoke<bool>(0xC3486628DBF6EAFBull, p0); }
    inline void    UPDATE_NAVMESH_BLOCKING_OBJECT(int p0, Vector3 p1, Vector3 p4, float p7, int p8) { invoke<void>(0xC0D6F978EF6166C8ull, p0, p1, p4, p7, p8); }
}

namespace PED
{
    inline bool     _ADD_ALWAYS_TRACKED_PED(Entity p0) { return invoke<bool>(0xCBB3608EE82081CEull, p0); }
    inline void     _ADD_BUDDY_AREA(Any p0, Any p1, Any p2) { invoke<void>(0x45E5B9B501DFA9A8ull, p0, p1, p2); }
    inline void     _ADD_ITEM_TO_AI_GROUP_SECTION(Any p0, Any p1, Any p2, Any p3) { invoke<void>(0xEC9C32E731043EA8ull, p0, p1, p2, p3); }
    inline Any      _ADD_LISTENER_TO_PED_BLACKBOARD_KEY(Any p0, Any p1, Any p2, Any p3) { return invoke<Any>(0xD0524070845C8EA8ull, p0, p1, p2, p3); }
    inline void     _ADD_MEMBER_TO_AI_GROUP(Any p0, Any p1, Any p2, Any p3, Any p4) { invoke<void>(0x4ADBA08B32C26691ull, p0, p1, p2, p3, p4); }
    inline void     _ADD_PED_DRUNKNESS(Ped p0, float amount, float duration) { invoke<void>(0xD7FEAF17C2AFD118ull, p0, amount, duration); }
    inline int      _ADD_PED_STAY_OUT_AREA(Ped p0, int p1) { return invoke<int>(0x439346CDFF90167Aull, p0, p1); }
    inline int      _ADD_PED_STAY_OUT_VOLUME(Ped ped, Volume volume) { return invoke<int>(0x84CC840F164E97ADull, ped, volume); }
    inline void     _ADD_PED_TRAIT(Ped p0, int p1) { invoke<void>(0x3CA1D725E547A8A6ull, p0, p1); }
    inline Any      _ADD_POPULATION_BLOCKING_AREA(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7) { return invoke<Any>(0xA9B6118CA4C44E16ull, p0, p1, p2, p3, p4, p5, p6, p7); }
    inline int      _ADD_SCENARIO_BLOCKING_VOLUME(Volume volume, bool p1, int flag) { return invoke<int>(0x1A24ECD6B3C636A5ull, volume, p1, flag); }
    inline Any      _ADD_STREAMED_VEHICLE_ENTRY_REQUEST_FOR_PED(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7) { return invoke<Any>(0x8E9AFE80626AEE27ull, p0, p1, p2, p3, p4, p5, p6, p7); }
    inline void     _ADJUST_PED_INTELLIGENCE_STATE(Ped p0, int p1) { invoke<void>(0xD8FF533273B5F9E3ull, p0, p1); }
    inline void     _ALLOW_PED_UNDERWATER_WEAPON_USE(Entity p0, bool toggle) { invoke<void>(0x6442E99B24BDFAB4ull, p0, toggle); }
    inline Any      _APPLY_GROUP_FORMATION_FLAG(Any p0, Any p1, Any p2) { return invoke<Any>(0x7CF9727F0F8AE43Aull, p0, p1, p2); }
    inline bool     _ARE_ALL_AMBIENT_PED_RESERVATIONS_READY() { return invoke<bool>(0x6C11AB8DA1BDF00Dull); }
    inline Any      _ARE_BOTH_PEDS_IN_SAME_BUDDY_GROUP(Any p0, Any p1, Any p2, Any p3) { return invoke<Any>(0xAB7822DC01A10F2Dull, p0, p1, p2, p3); }
    inline bool     _ARE_PED_AWARE_OF_ENTITY(Entity p0, Entity p1) { return invoke<bool>(0xEB9DFBFC193F747Eull, p0, p1); }
    inline Any      _ARE_PED_MELEE_ACTION_DISABLE_FLAGS_SET(Any p0, Any p1, Any p2) { return invoke<Any>(0x184592ADA7D46AFBull, p0, p1, p2); }
    inline Any      _ARE_PED_TARGET_ACTION_DISABLE_FLAGS_SET(Any p0, Any p1, Any p2) { return invoke<Any>(0x6598E15722018E76ull, p0, p1, p2); }
    inline void     _ATTACH_VOLUME_TO_ENTITY(Volume volume, Entity entity, Vector3 offset, Vector3 rot, int p8, bool p9) { invoke<void>(0x7587D23F83FF303Bull, volume, entity, offset, rot, p8, p9); }
    inline void     _BLOCK_PED_CLEANUP_FOR_TIME(Ped p0, float seconds) { invoke<void>(0xF9F92877E2DC2C08ull, p0, seconds); }
    inline void     _BLOCK_PED_GETUP_FOR_TIME(Ped p0, int ms) { invoke<void>(0xC3085EDD7CED87A3ull, p0, ms); }
    inline void     _BUDDY_ADD_PED(Any p0, Any p1, Any p2, Any p3) { invoke<void>(0xCB3636BCC4F7AAC1ull, p0, p1, p2, p3); }
    inline void     _BUDDY_CLEAR_PEDS(Ped p0) { invoke<void>(0x00D2F92BE706DCA6ull, p0); }
    inline void     _BUDDY_REMOVE_PED(Any p0, Any p1, Any p2, Any p3) { invoke<void>(0x8453F121B238CB53ull, p0, p1, p2, p3); }
    inline bool     _CAN_PED_CARRY_ANOTHER_ENTITY(Ped p0) { return invoke<bool>(0x350ECDB6FA14F4AEull, p0); }
    inline bool     _CAN_PED_HEAR_TARGET_PED(Ped source, Ped listener) { return invoke<bool>(0x5C4FE9FEF1561534ull, source, listener); }
    inline bool     _CAN_PED_PICK_UP_ENTITY(Ped p0, Entity p1) { return invoke<bool>(0xFA97E4101A5D2F1Eull, p0, p1); }
    inline Any      _CAN_PED_PICK_UP_ITEM(Any p0, Any p1, Any p2) { return invoke<Any>(0x886750AC410F0141ull, p0, p1, p2); }
    inline bool     _CAN_PED_PICK_UP_ITEM_BY_HASH(Ped p0, int item) { return invoke<bool>(0x249E9AA3C3874C8Eull, p0, item); }
    inline bool     _CAN_PED_SEE_TARGET_ENTITY(Entity p0, Entity p1) { return invoke<bool>(0x421D6E6469061F64ull, p0, p1); }
    inline void     _CANCEL_INSTANTLY_FILL_PED_POPULATION() { invoke<void>(0x6ABA2E98BEFAF6ECull); }
    inline void     _CANCEL_PED_GAME_ACTION(Ped p0) { invoke<void>(0xEFD6DB54B79843AAull, p0); }
    inline void     _CHANGE_PED_DEFERRED_VALUE(Any p0, Any p1, Any p2, Any p3) { invoke<void>(0x86791FDDB8F1D6FAull, p0, p1, p2, p3); }
    inline bool     _CHANGE_PED_STAMINA(Ped ped, float amount) { return invoke<bool>(0x3F1794613C2B48ABull, ped, amount); }
    inline bool     _CHECK_PED_COMBAT_STATE(Ped p0, int p1) { return invoke<bool>(0x6428F39CE8F198F5ull, p0, p1); }
    inline bool     _CHECK_PED_VEHICLE_STATE(Ped p0, int state) { return invoke<bool>(0x63864FBF4E83982Eull, p0, state); }
    inline void     _CLEAN_PED_WEAPON(Ped p0) { invoke<void>(0x3F2BDF2ECE34FAD6ull, p0); }
    inline void     _CLEAR_ALL_PED_POPULATION(bool p0, bool p1, bool p2) { invoke<void>(0x61911F28A157AEF7ull, p0, p1, p2); }
    inline void     _CLEAR_ALL_PED_STATES(Ped p0) { invoke<void>(0xBE805B0AA4322FE8ull, p0); }
    inline void     _CLEAR_BUDDY_BLIP(Ped p0) { invoke<void>(0xAB23D30A68850FA4ull, p0); }
    inline void     _CLEAR_CUSTOM_PHYSICS_FLAG_FOR_PED(Ped p0) { invoke<void>(0x7C2F08A9C0A19B60ull, p0); }
    inline void     _CLEAR_DEFAULT_FLAG_OVERRIDES_FOR_PED(Ped p0) { invoke<void>(0x0CB02CC860BE597Full, p0); }
    inline void     _CLEAR_EXTENDED_FLAG_OVERRIDES_FOR_PED(Entity p0) { invoke<void>(0x25AB50A437E9F166ull, p0); }
    inline void     _CLEAR_FORCED_FACING(Ped p0, bool p1, bool p2) { invoke<void>(0x1C20467F01ED5D89ull, p0, p1, p2); }
    inline void     _CLEAR_GENERATED_SCENARIOS_IN_SCRIPT_AREA(int p0, int p1) { invoke<void>(0x307E2A711E175731ull, p0, p1); }
    inline void     _CLEAR_HAND_TO_HAND_TASK_FLAG(Ped p0) { invoke<void>(0x6652173C0D388D13ull, p0); }
    inline void     _CLEAR_IDLE_ATTENTION_TARGETS(Ped p0) { invoke<void>(0x38CE207FD2689242ull, p0); }
    inline void     _CLEAR_PED_COMBAT_GROUP(Ped p0) { invoke<void>(0x879D40B162C2AFA6ull, p0); }
    inline void     _CLEAR_PED_COMBAT_STANCE(Ped p0) { invoke<void>(0x16949799D9A3FD3Aull, p0); }
    inline void     _CLEAR_PED_COMBAT_STYLE(Ped ped, int p1) { invoke<void>(0xD7CD496F877EA03Aull, ped, p1); }
    inline void     _CLEAR_PED_COMBAT_STYLE_MOD(Ped ped, Hash combatStyleModHash) { invoke<void>(0x32834DC6E05ECD34ull, ped, combatStyleModHash); }
    inline void     _CLEAR_PED_DESIRED_LOCO_MOTION_TYPE(Ped ped) { invoke<void>(0x2705DD77A70824A4ull, ped); }
    inline void     _CLEAR_PED_MAX_MOVE_BLEND_RATIO(Ped p0) { invoke<void>(0x213B0A1D34B279B2ull, p0); }
    inline bool     _CLEAR_PED_MELEE_ACTION(Ped p0, int actionHash) { return invoke<bool>(0x759F299DA10575C2ull, p0, actionHash); }
    inline void     _CLEAR_PED_MELEE_ACTION_DISABLE_FLAG(Ped p0, int flag) { invoke<void>(0x5117488EEC420EA9ull, p0, flag); }
    inline void     _CLEAR_PED_MELEE_ACTION_DISABLE_FLAGS(Any p0, Any p1, Any p2) { invoke<void>(0x9DE5C2D4763927E9ull, p0, p1, p2); }
    inline void     _CLEAR_PED_MELEE_RESPONSE_FLAG(Ped p0, int flag) { invoke<void>(0xCF589DFC76C97EBEull, p0, flag); }
    inline void     _CLEAR_PED_MELEE_STATE(Ped p0) { invoke<void>(0xF2E666008D26ABD8ull, p0); }
    inline void     _CLEAR_PED_MELEE_STYLE_DAMAGE_PACK(Ped p0, Hash pack_hash, int flags) { invoke<void>(0x30C33E1C061B4932ull, p0, pack_hash, flags); }
    inline void     _CLEAR_PED_MIN_MOVE_BLEND_RATIO(Ped p0) { invoke<void>(0xE15FC0E50D632A34ull, p0); }
    inline void     _CLEAR_PED_MOVE_RATE_OVERRIDE(Ped p0) { invoke<void>(0xA61F8F084BE6748Aull, p0); }
    inline void     _CLEAR_PED_OVERLAY_DAMAGE_BY_ZONE(Ped p0, int zone) { invoke<void>(0x778EAF02CB3EEEEBull, p0, zone); }
    inline void     _CLEAR_PED_PATH_PROFILE_OVERRIDE(Ped p0) { invoke<void>(0x67CE305FCA5A9DD2ull, p0); }
    inline void     _CLEAR_PED_SPECIFIC_DAMAGE_PACK(Ped p0, Hash p1, bool p2) { invoke<void>(0xD34A375954DCB0DAull, p0, p1, p2); }
    inline void     _CLEAR_PED_SWEAT(Ped p0) { invoke<void>(0xEBD9415696ACCF5Cull, p0); }
    inline void     _CLEAR_PED_TARGET_ACTION_DISABLE_MULTIPLE_FLAGS(Any p0, Any p1, Any p2) { invoke<void>(0x0C6A7F2CD96BA89Aull, p0, p1, p2); }
    inline void     _CLEAR_PED_WALK_STYLE(Any p0, Any p1) { invoke<void>(0xBA5FD42BD0178906ull, p0, p1); }
    inline void     _CLEAR_PED_WEAR_DECALS_BY_ZONE(Ped ped, int zone) { invoke<void>(0xFDF5C2281251A7ECull, ped, zone); }
    inline void     _CLEAR_PLAYER_FACIAL_MOOD(Ped p0) { invoke<void>(0xCFD4D778F92C407Cull, p0); }
    inline void     _CLEAR_POP_CLOCK_TIME_OVERRIDE() { invoke<void>(0x3063EDA694C26A7Bull); }
    inline void     _CLEAR_SAVED_STAT_CAPS_FOR_PED(Ped p0) { invoke<void>(0xEB0E902B3EDC3D5Cull, p0); }
    inline void     _CLEAR_SCRIPTED_PED_STATE(Ped p0) { invoke<void>(0x08584BD1E6D5028Full, p0); }
    inline void     _CLEAR_SECTION_OF_AI_GROUP(Any p0, Any p1, Any p2) { invoke<void>(0xBD6EFF58FEBCBE8Eull, p0, p1, p2); }
    inline void     _CLEAR_SPORTS_PED_STATE(Ped p0) { invoke<void>(0x99C31C733F25BFC5ull, p0); }
    inline Any      _CLONE_PED_ALT_ASYNC(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7) { return invoke<Any>(0xF6BF758C39719D5Aull, p0, p1, p2, p3, p4, p5, p6, p7); }
    inline Any      _CLONE_PED_ASYNC(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7) { return invoke<Any>(0x8028290CFD9E5C58ull, p0, p1, p2, p3, p4, p5, p6, p7); }
    inline float    _COMPUTE_PED_MOVE_BLEND_RATIO_FOR_MAX_SPEED(Ped ped, float maxMoveBlendRatio) { return invoke<float>(0xF9862919B940D57Eull, ped, maxMoveBlendRatio); }
    inline int      _COUNT_PEDS_IN_COMBAT_WITH_TARGET_OF_FACTION(Ped p0, Hash p1, int p2) { return invoke<int>(0x70B3CB8CB7AB82B1ull, p0, p1, p2); }
    inline int      _COUNT_RELATIONSHIP_GROUP_MEMBERS_IN_AREA(int p0, Vector3 p1, float p2, bool p3) { return invoke<int>(0x620D66EB6419777Aull, p0, p1, p2, p3); }
    inline Any      _COUNT_RELATIONSHIP_GROUP_MEMBERS_IN_COMBAT_IN_AREA(Any p0, Any p1, Any p2, Any p3, Any p4) { return invoke<Any>(0x4717A06054BEA8CBull, p0, p1, p2, p3, p4); }
    inline Any      _CREATE_ASYNC_PED_INSIDE_VEHICLE(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7, Any p8) { return invoke<Any>(0xC66E5C39D8F38065ull, p0, p1, p2, p3, p4, p5, p6, p7, p8); }
    inline void     _CREATE_COMBAT_GROUP(Any definition) { invoke<void>(0xAAAFF85ECD474B49ull, definition); }
    inline Any      _CREATE_EMPTY_AI_GROUP() { return invoke<Any>(0x9E922CE01563A2C8ull); }
    inline Any      _CREATE_PED_GROUP_WITH_FORMATION(Any p0, Any p1) { return invoke<Any>(0xA43BF4BA172830DAull, p0, p1); }
    inline Any      _CREATE_PED_OUTFIT(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7, Any p8, Any p9, Any p10, Any p11, Any p12) { return invoke<Any>(0xC3A8018F37C83A00ull, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12); }
    inline Any      _CREATE_PED_OUTFIT_VARIANT(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7, Any p8, Any p9, Any p10, Any p11, Any p12, Any p13) { return invoke<Any>(0x84FAC91ED5FE7B56ull, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13); }
    inline Any      _CREATE_PED_POPULATION_SET(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7, Any p8, Any p9, Any p10, Any p11) { return invoke<Any>(0x2871A7B6560A108Eull, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11); }
    inline Any      _CREATE_PED_VARIANT(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7, Any p8, Any p9, Any p10, Any p11) { return invoke<Any>(0xCF902F3C2A90438Dull, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11); }
    inline Any      _CREATE_PED_WITH_FLAGS(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7, Any p8, Any p9, Any p10, Any p11) { return invoke<Any>(0x0565F19B487129C6ull, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11); }
    inline void     _DELETE_GRAVITY_WELL(int p0, int p1) { invoke<void>(0xB43F5E0F3C2A7E5Cull, p0, p1); }
    inline void     _DETACH_VOLUME_FROM_ENTITY(Volume volume, Entity entity) { invoke<void>(0xE41AC3D7E6368A47ull, volume, entity); }
    inline bool     _DID_PED_INITIATE_COMBAT(Ped p0) { return invoke<bool>(0xDF8B1477D845EC92ull, p0); }
    inline void     _DISABLE_AI_FLAGS(Ped p0, int p1) { invoke<void>(0x5885467E66E0494Dull, p0, p1); }
    inline void     _DISABLE_PED_AMBIENT_INTERACTIONS(Entity p0, int p1) { invoke<void>(0x4B82B05DFBDE3A99ull, p0, p1); }
    inline void     _DISABLE_PED_HEALTH_RECHARGE(Ped p0) { invoke<void>(0xD23837F020F51507ull, p0); }
    inline void     _DO_AI_GROUP_CLEANUP(Any p0, Any p1) { invoke<void>(0xEB9443B72FDDEC28ull, p0, p1); }
    inline bool     _DOES_GRAVITY_WELL_EXIST(int p0, int p1) { return invoke<bool>(0x3811EA41E678F3BFull, p0, p1); }
    inline bool     _DOES_PED_AI_GROUP_SLOT_CONTAIN_HASH(Ped p0, Hash p1, int p2) { return invoke<bool>(0x7BC29BDDF6231CC4ull, p0, p1, p2); }
    inline bool     _DOES_PED_HAVE_COMBAT_STANCE(Ped p0) { return invoke<bool>(0xE986E78B94B9F40Full, p0); }
    inline bool     _DOES_PED_MATCH_OUTFIT_CONDITION(Ped ped, Hash condition) { return invoke<bool>(0x96E960A6566F49B5ull, ped, condition); }
    inline bool     _DOES_TRACKED_TARGET_MATCH_ENTITY(Ped p0, Entity p1) { return invoke<bool>(0xE69C8C59E50E965Full, p0, p1); }
    inline Any      _DOES_VARIATION_FILTER_MATCH_PED(Any p0, Any p1, Any p2) { return invoke<Any>(0x648EE3CB2A7716DBull, p0, p1, p2); }
    inline void     _DONT_BLOCK_PED_AMBIENT_LOOK_AT(Entity p0, bool toggle) { invoke<void>(0xED711D804A7D349Cull, p0, toggle); }
    inline void     _EMPTY_AI_GROUP(Any p0, Any p1, Any p2) { invoke<void>(0xBB80969118514B90ull, p0, p1, p2); }
    inline void     _EMPTY_COMBAT_GROUP(int p0) { invoke<void>(0xCCD4E15ECC8E3A8Dull, p0); }
    inline void     _ENABLE_PED_COMBAT_STANCE(Ped p0, bool p1) { invoke<void>(0xD7E6EB2F7F2ABEB3ull, p0, p1); }
    inline void     _ENABLE_PED_GROUP_INDEPENDENCE(Entity p0) { invoke<void>(0xAF4381759A6B481Full, p0); }
    inline void     _FADE_PED_DAMAGE_BY_ZONE(Ped p0, int zone, float duration) { invoke<void>(0xEDFA1696DFAA29EFull, p0, zone, duration); }
    inline void     _FAKE_SET_PED_LOCO_INJURED(Ped ped, bool enabled, float p2) { invoke<void>(0xA7167B7E74C34F7Eull, ped, enabled, p2); }
    inline Any      _FIND_BEST_TARGET_FOR_PED(Any p0, Any p1, Any p2) { return invoke<Any>(0x13B739484ECAD9A9ull, p0, p1, p2); }
    inline bool     _FORCE_AI_INCAPACITATION(Ped p0) { return invoke<bool>(0xCE9DC6B2D62696E0ull, p0); }
    inline void     _FORCE_AI_INCAPACITATION_LIMIT(Ped p0, int p1) { invoke<void>(0x8132D53686975CF3ull, p0, p1); }
    inline void     _FORCE_PED_DEATH(Ped ped, Ped pedKiller, Hash weapon) { invoke<void>(0xA2BACC75E3178AAFull, ped, pedKiller, weapon); }
    inline void     _FORCE_SET_PED_ARMOUR_ON_BODY_PART(Ped ped, float armour, int bodyPart, bool applyDamage) { invoke<void>(0xD4074D363491668Full, ped, armour, bodyPart, applyDamage); }
    inline float    _GET_ACCURACY_AGAINST_LOCAL_PLAYER_MODIFIER(Ped ped) { return invoke<float>(0xA68945DD236D8C26ull, ped); }
    inline int      _GET_ACTIVE_PED_BEHAVIOUR_HASH(Ped p0) { return invoke<int>(0x2242CB248FB41555ull, p0); }
    inline Any      _GET_BEST_ROUTE_TO_COORD_EXISTS(Any p0, Any p1, Any p2, Any p3, Any p4) { return invoke<Any>(0x96F1441FCF093B9Aull, p0, p1, p2, p3, p4); }
    inline bool     _GET_BLOCKING_OF_NON_TEMPORARY_EVENTS(Ped ped) { return invoke<bool>(0x0FCD5772D974C514ull, ped); }
    inline bool     _GET_BLOCKING_STATE_IS_IDLE(Entity p0) { return invoke<bool>(0x0C76704333786CA0ull, p0); }
    inline Ped      _GET_CARRIER_AS_HUMAN(Entity entity) { return invoke<Ped>(0x3720BA1186BBC2A9ull, entity); }
    inline Ped      _GET_CARRIER_AS_PED(Entity entity) { return invoke<Ped>(0x21FFB32BF647C197ull, entity); }
    inline int      _GET_CHARACTER_BUDDIES(Ped p0, Any* p1) { return invoke<int>(0xABF64623D443A26Cull, p0, p1); }
    inline Any      _GET_COMBAT_GROUP_DEFINITION(Any p0, Any p1) { return invoke<Any>(0x3E488E76D2A7A0E1ull, p0, p1); }
    inline int      _GET_COMBAT_GROUP_SIZE(int p0) { return invoke<int>(0x2DCDECD1DE3C225Aull, p0); }
    inline float    _GET_CURRENT_DEFENSE_AGAINST_PLAYERS_MODIFIER(Ped p0) { return invoke<float>(0x28911C5889C05756ull, p0); }
    inline Any      _GET_CURRENTLY_HELD_ENTITY(Any p0, Any p1) { return invoke<Any>(0x4B9A8E71926063E3ull, p0, p1); }
    inline float    _GET_DAMAGE_MODIFIER_FOR_DAMAGE_TYPE(Ped p0, int p1) { return invoke<float>(0xF5F81D30CBD8EC18ull, p0, p1); }
    inline bool     _GET_DAMAGE_TYPE_PROOF_FOR_PED(Ped p0, int p1) { return invoke<bool>(0xF2068B9D18FB0D3Dull, p0, p1); }
    inline Any      _GET_DEGREE_OF_PED_FOCUS_ON_ENTITY(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6) { return invoke<Any>(0xC2C6F549CEA56D14ull, p0, p1, p2, p3, p4, p5, p6); }
    inline Any      _GET_ENTITY_PED_IS_INTERACTING_WITH(Any p0, Any p1) { return invoke<Any>(0x060CE1CFB5EC3AE0ull, p0, p1); }
    inline Any      _GET_EQUIPPED_ITEM_KIT_DATA_FOR_PED(Any p0, Any p1) { return invoke<Any>(0x21657BA953693A3Bull, p0, p1); }
    inline Any      _GET_EQUIPPED_OUTFIT_FOR_PED(Any p0, Any p1) { return invoke<Any>(0xC876053467457493ull, p0, p1); }
    inline bool     _GET_EXTENDED_PED_CUFFED_STATE(Ped p0, bool alternate) { return invoke<bool>(0x165C0B56704F11C7ull, p0, alternate); }
    inline Entity   _GET_FIRST_ENTITY_PED_IS_CARRYING(Ped ped) { return invoke<Entity>(0xB0D3D66927F932D5ull, ped); }
    inline Any      _GET_GROUP_FORMATION(Any p0, Any p1) { return invoke<Any>(0xFF836F94EC5E4F9Eull, p0, p1); }
    inline bool     _GET_HAS_PED_EVENT_MEMORY(Ped p0, int eventType) { return invoke<bool>(0x9F5C423BCDBE8347ull, p0, eventType); }
    inline bool     _GET_HAS_PED_RECEIVED_EVENT(Ped p0, int p1) { return invoke<bool>(0x516A49E480F6F6A7ull, p0, p1); }
    inline bool     _GET_HAS_PED_RECEIVED_EVENT_RECENTLY(Ped p0, int p1, int p2) { return invoke<bool>(0x07451A88ADFCFC70ull, p0, p1, p2); }
    inline bool     _GET_IS_PED_ALLOWED_TO_INTERACT(Ped p0) { return invoke<bool>(0xFD2A24DE2B008690ull, p0); }
    inline bool     _GET_IS_PED_ELIGIBLE_FOR_TRACKED_TYPE(Ped p0, int p1) { return invoke<bool>(0xA1619DB3AB5B9C6Bull, p0, p1); }
    inline bool     _GET_IS_PED_HIGH(Ped p0) { return invoke<bool>(0x9E8C9020C250ADBFull, p0); }
    inline bool     _GET_IS_PED_IN_DISPUTE_WITH_PED(Ped ped, Ped pedInDisputeWith) { return invoke<bool>(0xEDFEB46DCCEAAF4Dull, ped, pedInDisputeWith); }
    inline Any      _GET_IS_PED_INSULTING_PED(Any p0, Any p1, Any p2, Any p3) { return invoke<Any>(0x1991F7DB3CDE4539ull, p0, p1, p2, p3); }
    inline Any      _GET_IS_PED_SAYING_HELLO_TO_PED(Any p0, Any p1, Any p2, Any p3) { return invoke<Any>(0x14C1554868ED714Eull, p0, p1, p2, p3); }
    inline Any      _GET_ITEMSLOT_KIT_FOR_PED(Any p0, Any p1, Any p2) { return invoke<Any>(0x8822848B713C385Eull, p0, p1, p2); }
    inline Any      _GET_LAST_VEHICLE_PED_WAS_USING(Any p0, Any p1) { return invoke<Any>(0x1BAF6545A8D34CFDull, p0, p1); }
    inline Any      _GET_LOCAL_PLAYER_IGNORED_BY_ENTITY(Any p0, Any p1) { return invoke<Any>(0x70F28D9770A7C5A7ull, p0, p1); }
    inline int      _GET_NUM_ACTIVE_BULLET_BATCHES_FOR_PED(Ped p0) { return invoke<int>(0x480901571F47CE59ull, p0); }
    inline int      _GET_NUM_ACTIVE_BULLETS_FOR_PED(Ped p0) { return invoke<int>(0x44A2FA4AF7437839ull, p0); }
    inline int      _GET_NUM_FREE_SLOTS_IN_PED_POOL() { return invoke<int>(0x356EA71DCEC88712ull); }
    inline int      _GET_NUM_RESERVED_AMBIENT_PEDS_DESIRED() { return invoke<int>(0x9E355B979D21B90Full); }
    inline int      _GET_NUM_RESERVED_AMBIENT_PEDS_READY() { return invoke<int>(0x887E6440A3E97AADull); }
    inline float    _GET_OVERHEAD_OFFSET_FOR_PED(Ped p0) { return invoke<float>(0x42FC214F767259A1ull, p0); }
    inline float    _GET_PED_ARMOUR_ON_BODY_PART(Ped ped, int bodyPart) { return invoke<float>(0x8A0D044446E8FB87ull, ped, bodyPart); }
    inline Any      _GET_PED_BLACKBOARD_AI_HASH(Any p0, Any p1, Any p2) { return invoke<Any>(0xE8C86614412E22BDull, p0, p1, p2); }
    inline bool     _GET_PED_BLACKBOARD_BOOL(Ped ped, Hash variableName) { return invoke<bool>(0x67D296BAB670D188ull, ped, variableName); }
    inline float    _GET_PED_BLACKBOARD_FLOAT(Ped ped, Hash variableName) { return invoke<float>(0xEE704BA1A91A72B2ull, ped, variableName); }
    inline Hash     _GET_PED_BLACKBOARD_HASH(Ped ped, Hash variableName) { return invoke<Hash>(0x4406F5C340A186E4ull, ped, variableName); }
    inline int      _GET_PED_BLACKBOARD_INT(Entity p0, int p1) { return invoke<int>(0xEA39920003C072AFull, p0, p1); }
    inline int      _GET_PED_BLACKBOARD_SCRIPT_HASH(Ped p0, Hash p1) { return invoke<int>(0x6816C417B7191100ull, p0, p1); }
    inline int      _GET_PED_BLACKBOARD_SCRIPT_TIME(Ped p0, Hash p1) { return invoke<int>(0x4DDFB6DC7BD01457ull, p0, p1); }
    inline Hash     _GET_PED_BRAWLING_STYLE(Ped ped) { return invoke<Hash>(0xBBA013AE1394A641ull, ped); }
    inline bool     _GET_PED_COMBAT_ATTRIBUTE(Ped ped, int attributeIndex) { return invoke<bool>(0x91D61B1C33D4DFA6ull, ped, attributeIndex); }
    inline int      _GET_PED_COMBAT_GOAL(Ped p0) { return invoke<int>(0xBF2AA3CD5056E70Cull, p0); }
    inline Any      _GET_PED_CURRENT_FORMATION_INDEX(Any p0, Any p1, Any p2, Any p3) { return invoke<Any>(0x294D59B6750719B8ull, p0, p1, p2, p3); }
    inline float    _GET_PED_CURRENT_SPEED(Ped p0) { return invoke<float>(0x239BA7AE13BF1BFBull, p0); }
    inline int      _GET_PED_DAMAGE_CLEANLINESS(Ped ped) { return invoke<int>(0x0174F4B57710012Aull, ped); }
    inline float    _GET_PED_DEFAULT_ARMOUR_ON_BODY_PART(Ped p0, int p1) { return invoke<float>(0x5F561C8939A0B416ull, p0, p1); }
    inline int      _GET_PED_DEFENSIVE_SCRIPT_AREA(Ped p0, bool p1) { return invoke<int>(0x1B308158B82E9C5Dull, p0, p1); }
    inline Volume   _GET_PED_DEFENSIVE_VOLUME(Ped ped, bool p1) { return invoke<Volume>(0xF87CC96410D19078ull, ped, p1); }
    inline float    _GET_PED_DESIRED_HEADING(Ped p0) { return invoke<float>(0x14F8F79AA4FE3262ull, p0); }
    inline float    _GET_PED_DIRT_LEVEL(Ped ped) { return invoke<float>(0xE9FD50E9639E69CCull, ped); }
    inline int      _GET_PED_DRUNK_LEVEL(Ped p0) { return invoke<int>(0xBC408BA01CA9B0AAull, p0); }
    inline float    _GET_PED_DRUNKNESS(Ped ped) { return invoke<float>(0xB965429790489BBDull, ped); }
    inline float    _GET_PED_FALL_HEIGHT_THRESHOLD(Ped p0) { return invoke<float>(0xB91B80B6976DC1F1ull, p0); }
    inline bool     _GET_PED_FLAG(Ped ped, int flagId) { return invoke<bool>(0x25561F473062A7F5ull, ped, flagId); }
    inline bool     _GET_PED_GAMEPLAY_RESPONSE_FLAG(Ped p0, int p1) { return invoke<bool>(0xA037B6BDB9712179ull, p0, p1); }
    inline Hash     _GET_PED_GRAPPLE_STYLE(Ped ped) { return invoke<Hash>(0xF0290C1C8AC4EA52ull, ped); }
    inline Ped      _GET_PED_GRAPPLER(Ped ped) { return invoke<Ped>(0x9DD62CE82F48514Aull, ped); }
    inline bool     _GET_PED_HAS_ANY_CARRIED_ENTITY(Ped p0, bool p1, Any p2) { return invoke<bool>(0x80307B0A1C8EFD21ull, p0, p1, p2); }
    inline bool     _GET_PED_HAS_CARRIED_ENTITY_OF_TYPE(Ped p0, int type) { return invoke<bool>(0x9B018BA07C9BDEA3ull, p0, type); }
    inline bool     _GET_PED_HAS_EVENT_MEMORY_WITHIN_TIME(Ped p0, int p1, int p2) { return invoke<bool>(0x8576510E08CD8533ull, p0, p1, p2); }
    inline bool     _GET_PED_HAS_INTERACTED_WITH_PLAYER(Ped targetPed, Player player, int flag, int durationMs) { return invoke<bool>(0xBB4954CB6B81BC0Aull, targetPed, player, flag, durationMs); }
    inline bool     _GET_PED_HAS_SIMPLE_PLAYER_MEMORY_CHANGED(Ped ped, int memoryType, int ms) { return invoke<bool>(0x90E268493C66A2C6ull, ped, memoryType, ms); }
    inline float    _GET_PED_HEALTH_COMPONENT_VALUE(Ped p0, int index) { return invoke<float>(0x69E888B9B88DD7CBull, p0, index); }
    inline int      _GET_PED_HEALTH_STATE(Ped p0) { return invoke<int>(0x7B4746AD264EF619ull, p0); }
    inline float    _GET_PED_HEIGHT(Ped ped) { return invoke<float>(0x8DEE048BE2B6E330ull, ped); }
    inline Any      _GET_PED_INTERACTION_ENTITY(Any p0, Any p1) { return invoke<Any>(0x277BE279758C4C86ull, p0, p1); }
    inline Hash     _GET_PED_INTERACTION_PERSONALITY(Ped ped) { return invoke<Hash>(0x4507736D2852C381ull, ped); }
    inline Any      _GET_PED_IS_FOLLOWING_PED(Any p0, Any p1) { return invoke<Any>(0x73E621B80D6D9247ull, p0, p1); }
    inline bool     _GET_PED_IS_INTERACTING_WITH_ENTITY(Ped p0) { return invoke<bool>(0xCA018921C3D2107Aull, p0); }
    inline Any      _GET_PED_KILLER(Any p0, Any p1, Any p2) { return invoke<Any>(0x1A1EA23ED253F291ull, p0, p1, p2); }
    inline Any      _GET_PED_KNOWN_LOOT_TABLES(Any p0, Any p1) { return invoke<Any>(0xF70DA920004908BAull, p0, p1); }
    inline Object   _GET_PED_LAST_DROPPED_HAT(Ped ped) { return invoke<Object>(0x625203BDE08EB185ull, ped); }
    inline float    _GET_PED_MAX_ARMOUR_ON_BODY_PART(Ped ped, int bodyPart) { return invoke<float>(0x9B2B5774602469A3ull, ped, bodyPart); }
    inline uint16_t _GET_PED_MAX_BASE_HEALTH(Ped p0) { return invoke<uint16_t>(0xD02624B2F79FC723ull, p0); }
    inline float    _GET_PED_MAX_STAMINA(Ped ped) { return invoke<float>(0x49EC11AA34BD501Dull, ped); }
    inline int      _GET_PED_MODE(Ped p0) { return invoke<int>(0xC70D608404473FE8ull, p0); }
    inline Any      _GET_PED_OWNING_AI_GROUP(Any p0, Any p1) { return invoke<Any>(0x9272C400555EBD7Dull, p0, p1); }
    inline int      _GET_PED_PERSONALITY(Ped p0) { return invoke<int>(0xD7A983AE08CAD2D6ull, p0); }
    inline Entity   _GET_PED_REGISTER_PROP(Ped ped, Hash propName, bool detachProp) { return invoke<Entity>(0x743FFF14B2F2D1C2ull, ped, propName, detachProp); }
    inline Any      _GET_PED_RIDING_VEHICLE(Any p0, Any p1, Any p2) { return invoke<Any>(0xBE6D5ABED21E81D5ull, p0, p1, p2); }
    inline int      _GET_PED_ROLE(Ped p0) { return invoke<int>(0xD2089D29DD0ED348ull, p0); }
    inline int      _GET_PED_SEARCH_STATE(Entity p0) { return invoke<int>(0x8D4CF3094A393F5Full, p0); }
    inline float    _GET_PED_SEEING_RANGE(Ped p0) { return invoke<float>(0x9D606DF3D4562840ull, p0); }
    inline float    _GET_PED_STAMINA(Ped ped) { return invoke<float>(0x76C5574A88A5E358ull, ped); }
    inline float    _GET_PED_SWEAT(Ped p0) { return invoke<float>(0x3EBFABE9D5A7677Eull, p0); }
    inline float    _GET_PED_TOTAL_ARMOUR(Ped p0) { return invoke<float>(0x6FC6758E4241EB7Cull, p0); }
    inline float    _GET_PED_UNDERWATER_BREATH_CONSUMED(Ped p0) { return invoke<float>(0x086F818A033CB95Full, p0); }
    inline float    _GET_PED_UNDERWATER_BREATH_REMAINING(Ped p0) { return invoke<float>(0x25E96F6F9C85BA19ull, p0); }
    inline int      _GET_PED_USABLE_ITEM_STATE(Ped p0) { return invoke<int>(0xF380A6478D1C5B1Bull, p0); }
    inline int      _GET_PED_USE_ITEM_RECORD_STATE(Ped p0) { return invoke<int>(0x63A9D53D4780C66Dull, p0); }
    inline float    _GET_PED_WETNESS_AMOUNT(Ped ped) { return invoke<float>(0x4C68AA237855126Aull, ped); }
    inline float    _GET_PED_WETNESS_LEVEL(Ped ped) { return invoke<float>(0x0D0B08D30A857C71ull, ped); }
    inline bool     _GET_POINT_FOR_PED_ITEM_INTERACTION(Ped p0, Any* p1, bool p2) { return invoke<bool>(0xEC17EE9CC45CD0F3ull, p0, p1, p2); }
    inline Vector3  _GET_POSITION_IN_FRONT_OF_PED(Ped p0, float p1) { return invoke<Vector3>(0xEF631C3EEEA7FB66ull, p0, p1); }
    inline int      _GET_ROLE_AREA_AMBIENT_TYPE_OF_PED(Ped p0) { return invoke<int>(0x21C0E8FEBFE08354ull, p0); }
    inline int      _GET_SCHEDULE_ACTIVITY_OF_PED(Ped p0) { return invoke<int>(0xCBF4A825090C5505ull, p0); }
    inline int      _GET_SCRIPTED_DYNAMIC_BEHAVIOUR_OF_PED(Ped p0) { return invoke<int>(0x5026F2526045E63Eull, p0); }
    inline bool     _GET_SPHERE_AROUND_PED_BONE_VISIBLE(Entity p0, int p1, float p2) { return invoke<bool>(0xFDAB495C21F6C315ull, p0, p1, p2); }
    inline void     _GET_SPORTS_PED_DATA(Any p0, Any p1, Any p2) { invoke<void>(0x05EEB529A39B2789ull, p0, p1, p2); }
    inline bool     _GET_SPORTS_PED_FLAG(Ped p0, int flag) { return invoke<bool>(0xBC06F313686F26B2ull, p0, flag); }
    inline float    _GET_STAMINA_DEPLETION_MULTIPLIER(Ped ped) { return invoke<float>(0xA65F76A47DA0922Aull, ped); }
    inline float    _GET_STAMINA_RECHARGE_MULTIPLIER(Ped ped) { return invoke<float>(0x09CB540F1897814Dull, ped); }
    inline float    _GET_STORED_ARMOUR_ON_BODY_PART(Ped p0, int p1) { return invoke<float>(0xF377EDDFD1720842ull, p0, p1); }
    inline int      _GET_TIME_SINCE_PED_LAST_NOTICED(Ped p0, bool slot) { return invoke<int>(0x722A762503ED00B8ull, p0, slot); }
    inline float    _GET_TOTAL_PED_DAMAGE_FROM_AI(Ped ped) { return invoke<float>(0xD60941296D371535ull, ped); }
    inline bool     _HAS_BUDDY_GROUP(Ped p0) { return invoke<bool>(0xB35BDC5ED8786CF9ull, p0); }
    inline bool     _HAS_PED_BEEN_ALERTED(Ped p0) { return invoke<bool>(0x57EBCFE1329660B8ull, p0); }
    inline bool     _HAS_PED_BEEN_SHOVED_RECENTLY(Ped ped, int ms) { return invoke<bool>(0x9EC01035D60317DAull, ped, ms); }
    inline bool     _HAS_PED_EMOTIONAL_PRESET_LOADED(Ped ped, Hash name) { return invoke<bool>(0xD96A260621C6FB4Dull, ped, name); }
    inline bool     _HAS_PED_SHOT_RECENTLY(Ped ped, float seconds) { return invoke<bool>(0x94781DCF48244D67ull, ped, seconds); }
    inline bool     _HAS_RELATIONSHIP_GROUP_PED(Ped p0, int p1) { return invoke<bool>(0x04446F6A2A65B4B4ull, p0, p1); }
    inline bool     _HAS_STARTED_WEAPON_ACTION(Ped p0) { return invoke<bool>(0xB178F8B7600A064Dull, p0); }
    inline bool     _IN_DOWNED_MOTION_STATE(Ped p0) { return invoke<bool>(0xD9AFB32292EBFD3Bull, p0); }
    inline bool     _IS_AI_DECISION_FLAG_SET(Ped p0, int p1) { return invoke<bool>(0xA5A0127C4208D043ull, p0, p1); }
    inline Any      _IS_AI_GROUP_SECTION_COMPLETE(Any p0, Any p1, Any p2) { return invoke<Any>(0x5CA5CEF4405ADB37ull, p0, p1, p2); }
    inline bool     _IS_ALERTED(Entity p0) { return invoke<bool>(0x8AE0D845F1506E70ull, p0); }
    inline bool     _IS_ANIMAL_SKINNED(Ped ped) { return invoke<bool>(0xE63EAC6E775AA9B4ull, ped); }
    inline bool     _IS_COMBAT_GOAL_VALID(int p0) { return invoke<bool>(0x4EB19B40E527C81Eull, p0); }
    inline bool     _IS_DIRTY(Ped ped) { return invoke<bool>(0x97604F3347D5F23Aull, ped); }
    inline Any      _IS_EXECUTING_AI_GROUP_SECTION(Any p0, Any p1, Any p2) { return invoke<Any>(0x58F42912BE725C5Aull, p0, p1, p2); }
    inline Any      _IS_FRIENDLY_WITH_PED(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5) { return invoke<Any>(0x3FC6097E26843D85ull, p0, p1, p2, p3, p4, p5); }
    inline bool     _IS_INCAPACITATED(Ped p0, bool p1, bool p2) { return invoke<bool>(0x8DB981B67C2A6B29ull, p0, p1, p2); }
    inline bool     _IS_INVESTIGATING(Entity p0) { return invoke<bool>(0xAF04EFE13F20E9E6ull, p0); }
    inline int      _IS_LANDING(Ped p0) { return invoke<int>(0x4B0F7F64F0F68A14ull, p0); }
    inline Any      _IS_META_PED_VARIATION_REQUEST_VALID(Any handleIdAndToken, Any handleKind) { return invoke<Any>(0x9C41AE345C272F36ull, handleIdAndToken, handleKind); }
    inline bool     _IS_MUDDY_PED(Ped p0) { return invoke<bool>(0x20FE5344A5BD5052ull, p0); }
    inline bool     _IS_PED_A_COP(Ped p0) { return invoke<bool>(0xCC532654BF7AE433ull, p0); }
    inline bool     _IS_PED_ACTIVE(Ped p0, int p1) { return invoke<bool>(0x2E7315027B8AAD03ull, p0, p1); }
    inline bool     _IS_PED_AIMING(Ped p0) { return invoke<bool>(0x4A3021953243129Dull, p0); }
    inline bool     _IS_PED_ALERTED(Entity p0) { return invoke<bool>(0x1DBE99FD7A931702ull, p0); }
    inline bool     _IS_PED_BODY_STATE_PRESET_ACTIVE(Ped p0, Hash p1) { return invoke<bool>(0x77EB5C9408E69D2Full, p0, p1); }
    inline bool     _IS_PED_CLIMBING_LADDER(Ped ped) { return invoke<bool>(0x4972AD4AA69BCBDBull, ped); }
    inline bool     _IS_PED_COWERING(Ped ped) { return invoke<bool>(0x0A8FE2EB4F79373Full, ped); }
    inline bool     _IS_PED_DOING_FORCED_ENTRY(Ped p0, int p1) { return invoke<bool>(0x2C947385734B6018ull, p0, p1); }
    inline bool     _IS_PED_DRUNK(Ped ped) { return invoke<bool>(0x10E774DDAF0EDB19ull, ped); }
    inline bool     _IS_PED_DYING(Ped p0) { return invoke<bool>(0x8056C6514B649B62ull, p0); }
    inline bool     _IS_PED_EFFECT_ACTIVE(Ped p0) { return invoke<bool>(0x4A3A181499F79EF6ull, p0); }
    inline Any      _IS_PED_GROUP_ACTIVE(Any p0, Any p1) { return invoke<Any>(0xDC00F71BFBAAAB90ull, p0, p1); }
    inline bool     _IS_PED_GROUP_LEADER(Entity p0, Ped p1) { return invoke<bool>(0xF3E3D5CA78749769ull, p0, p1); }
    inline bool     _IS_PED_HIDING(Ped p0) { return invoke<bool>(0xD90C8057DCE6B7D1ull, p0); }
    inline bool     _IS_PED_IN_NAVIGABLE_WATER(Ped ped) { return invoke<bool>(0xE6F8F3C623772F98ull, ped); }
    inline bool     _IS_PED_IN_POINT(Ped ped, Vector3 pos, float radius, bool p5) { return invoke<bool>(0xAF04EE80F87F8954ull, ped, pos, radius, p5); }
    inline bool     _IS_PED_INSIDE_VEHICLE_OF_TYPE(Ped p0, int p1) { return invoke<bool>(0x24A8C3D71998EF09ull, p0, p1); }
    inline bool     _IS_PED_INTIMIDATED(Ped ped) { return invoke<bool>(0x47C1D415A88864AAull, ped); }
    inline bool     _IS_PED_INVESTIGATING(Ped ped) { return invoke<bool>(0xADB747C08A7C562Cull, ped); }
    inline bool     _IS_PED_LEADING_ANY_GROUP(Ped ped, bool p1) { return invoke<bool>(0x185F1F0E6E889F30ull, ped, p1); }
    inline bool     _IS_PED_LYING_DOWN(Ped p0) { return invoke<bool>(0xDD4463DDB0170BA1ull, p0); }
    inline bool     _IS_PED_MELEE_FLAG_SET(Ped p0, int flag) { return invoke<bool>(0x103436A0113B31BAull, p0, flag); }
    inline bool     _IS_PED_ON_VEHICLE_AND_IDLE(Ped p0) { return invoke<bool>(0xCDD971810F05C6DBull, p0); }
    inline Any      _IS_PED_OPERATING_STOLEN_VEHICLE(Any p0, Any p1, Any p2, Any p3) { return invoke<Any>(0xEC62D94C3159124Cull, p0, p1, p2, p3); }
    inline bool     _IS_PED_PART_OF_AI_GROUP(Ped p0) { return invoke<bool>(0xBF558117C8A3D062ull, p0); }
    inline bool     _IS_PED_PRESSING_HORN(Ped p0) { return invoke<bool>(0x379EC409C764E2E7ull, p0); }
    inline bool     _IS_PED_READY_FOR_AMBIENT_TASK(Ped p0) { return invoke<bool>(0xE635BEA1F614CD7Full, p0); }
    inline bool     _IS_PED_RESPONDING_TO_ANY_EVENT(Ped p0) { return invoke<bool>(0x0743EC0CBF36EAA5ull, p0); }
    inline bool     _IS_PED_RIDING_ON_ENTITY(Ped p0, bool p1) { return invoke<bool>(0x10D1FB2EFD7EC52Eull, p0, p1); }
    inline bool     _IS_PED_RIDING_ON_VEHICLE(Ped p0) { return invoke<bool>(0x715BFA1C508041A0ull, p0); }
    inline bool     _IS_PED_RUNNING_BEHAVIOUR(Ped p0) { return invoke<bool>(0x72CA8A3B6BECD283ull, p0); }
    inline bool     _IS_PED_RUNNING_BEHAVIOUR_OF_TYPE(Ped p0, Hash behaviourHash) { return invoke<bool>(0x5342057DE5A227FDull, p0, behaviourHash); }
    inline bool     _IS_PED_STEALING_ANY_VEHICLE(Ped p0) { return invoke<bool>(0xEA1AD4B9D17F9CB9ull, p0); }
    inline Any      _IS_PED_STEALING_VEHICLE(Any p0, Any p1, Any p2, Any p3) { return invoke<Any>(0xBE80DABA3149E5B4ull, p0, p1, p2, p3); }
    inline bool     _IS_PED_TARGETTING_ANYTHING(Ped p0) { return invoke<bool>(0x15E6BC7F1F299128ull, p0); }
    inline Any      _IS_PED_TARGETTING_ENTITY(Any p0, Any p1, Any p2, Any p3, Any p4) { return invoke<Any>(0x85BB783A449A3082ull, p0, p1, p2, p3, p4); }
    inline bool     _IS_PED_USING_ACTION_MODE_2(Ped ped) { return invoke<bool>(0x518ED3FC144DF729ull, ped); }
    inline bool     _IS_PED_USING_HAND_ITEM(Ped p0) { return invoke<bool>(0x2F6EB4591092CCC0ull, p0); }
    inline bool     _IS_PED_USING_VEHICLE_RIDE_POINT(Ped p0, bool p1) { return invoke<bool>(0x98D2B14C164B654Dull, p0, p1); }
    inline bool     _IS_PED_VISIBILITY_TRACKED(Ped ped) { return invoke<bool>(0x17786714AEFDCF83ull, ped); }
    inline bool     _IS_PED_WEARING_ITEM_IN_CATEGORY(Ped ped, Hash categoryHash) { return invoke<bool>(0xEF6490AA6C162BBAull, ped, categoryHash); }
    inline bool     _IS_PED_WEARING_ITEM_WITH_TAG(Ped ped, Hash category, Hash tag) { return invoke<bool>(0x71047516D733B7C2ull, ped, category, tag); }
    inline Any      _IS_PERSISTENT_AI_GROUP_VALID(Any p0, Any p1) { return invoke<Any>(0x4209689154932E5Eull, p0, p1); }
    inline bool     _IS_RAGDOLL_TIMER_ACTIVE_FOR_PED(Ped ped) { return invoke<bool>(0x65E43BCA5614451Full, ped); }
    inline bool     _IS_REGISTERED_RELATIONSHIP_GROUP(int p0) { return invoke<bool>(0x3A69476C51AFF0C9ull, p0); }
    inline bool     _IS_RELATIONSHIP_GROUP_ADDED(int groupHash) { return invoke<bool>(0xC74F6C5C007FC0BCull, groupHash); }
    inline bool     _IS_RELATIONSHIP_GROUP_AFFECTING_WANTED_LEVEL(int p0) { return invoke<bool>(0xC7365979F2453563ull, p0); }
    inline bool     _IS_RESPONDING_TO_EVENTS(Ped p0) { return invoke<bool>(0x6048892F1BEB51B4ull, p0); }
    inline bool     _IS_SCENARIO_BLOCKING_AREA_VALID(int p0) { return invoke<bool>(0x144626C96E5A0634ull, p0); }
    inline bool     _IS_SPORTS_PED_ACTIVE(Entity p0, bool p1, bool p2) { return invoke<bool>(0x9F0E5AAAC37EC2B4ull, p0, p1, p2); }
    inline bool     _IS_STREAMED_VEHICLE_ENTRY_REQUEST_LOADED(Ped p0, Hash p1) { return invoke<bool>(0x80B98DC511564F4Eull, p0, p1); }
    inline int      _LOAD_PED_ITEM_INTERACTION(Ped p0, int p1, int p2, int p3) { return invoke<int>(0x5D521227FB0FD2B6ull, p0, p1, p2, p3); }
    inline void     _LOAD_SAVED_STAT_CAPS_FOR_PED(Ped p0) { invoke<void>(0x75136DAA2702537Eull, p0); }
    inline void     _OVERRIDE_PED_CAN_REMOVE_HELMET(Ped p0, bool p1) { invoke<void>(0x0F03683D848CC760ull, p0, p1); }
    inline void     _OVERRIDE_PED_CAN_WEAR_HELMET(Ped p0, bool p1) { invoke<void>(0x4B847FD75D0C01AAull, p0, p1); }
    inline void     _PED_ADD_TO_RELATIONSHIP_GROUP(Ped p0, int p1, bool p2) { invoke<void>(0xE90E5163FC1F8EA4ull, p0, p1, p2); }
    inline void     _PED_APPLY_SPEECH_GESTURES(Ped p0, int voiceHash) { invoke<void>(0x192B8E7233431AB2ull, p0, voiceHash); }
    inline bool     _PED_APPLY_SPEECH_RELATIONSHIP(Ped ped, Hash p1) { return invoke<bool>(0x87B5595CE1FE8BFBull, ped, p1); }
    inline void     _PED_BLACKBOARD_TRIGGER_EVENT(Entity p0, int eventHash) { invoke<void>(0xAEAA97FF9C8439D2ull, p0, eventHash); }
    inline void     _PED_CLEAR_LOCO_MOTION(Ped ped) { invoke<void>(0xD45080B26CA3091Bull, ped); }
    inline void     _PED_CLEAR_SIMPLE_PLAYER_MEMORY(Ped p0, int memoryType) { invoke<void>(0x302FF9A2AA99315Bull, p0, memoryType); }
    inline void     _PED_EMOTIONAL_PRESET_LOCO_MOTION(Ped ped, Hash presetName, Ped targetPed, int duration, int flag) { invoke<void>(0xB74A8687554FAF25ull, ped, presetName, targetPed, duration, flag); }
    inline void     _PED_REMOVE_SPEECH_RELATIONSHIP(Ped ped, Hash p1) { invoke<void>(0x21F60CB9D4B31E8Full, ped, p1); }
    inline void     _PED_SET_INTERACTED_WITH_PLAYER(Ped p0, Player p1, int p2) { invoke<void>(0xCA84E292EA0B8CD3ull, p0, p1, p2); }
    inline void     _PED_SET_RECEIVED_EVENT(Ped p0, int p1) { invoke<void>(0xFE37866B9CC07C4Cull, p0, p1); }
    inline void     _PED_SET_SIMPLE_PLAYER_MEMORY(Ped ped, int memoryType) { invoke<void>(0xCBD9917D3B6B3895ull, ped, memoryType); }
    inline void     _PED_UNREGISTER_THIS_SCRIPT(Ped p0) { invoke<void>(0xF686A9B23F1B97C5ull, p0); }
    inline bool     _PED_WAS_KILLED_BY_HEADSHOT(Ped ped) { return invoke<bool>(0xCA87839BF9056B37ull, ped); }
    inline void     _PUSH_MOOD_ON_PED(Ped p0, Hash p1) { invoke<void>(0x5002B783FE5F3AEDull, p0, p1); }
    inline void     _PUSH_TEMPORARY_MOOD_ON_PED(Ped p0, Hash p1) { invoke<void>(0x516322E6F37A93FDull, p0, p1); }
    inline bool     _QUERY_PED_ATTACHED_IN_LEFT_HAND(Ped p0, Any* p1) { return invoke<bool>(0x2479A6CCC3FDE36Cull, p0, p1); }
    inline bool     _QUERY_PED_ATTACHED_IN_RIGHT_HAND(Ped p0, Any* p1) { return invoke<bool>(0xE50CC3D9642FC865ull, p0, p1); }
    inline void     _QUERY_PED_ITEM_INTERACTION(Entity p0, Any* outData) { invoke<void>(0x44A9F41AFDE31DEDull, p0, outData); }
    inline void     _QUEUE_PED_PLAYER_PROXIMITY_REFRESH(Ped p0) { invoke<void>(0xD8D8F1CE7E5BC02Bull, p0); }
    inline void     _REACT_TO_PED(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5) { invoke<void>(0xCB94482DD1E29278ull, p0, p1, p2, p3, p4, p5); }
    inline void     _RECOGNISE_ENTITY_FOR_PED(Any p0, Any p1, Any p2, Any p3) { invoke<void>(0x5EBF4ADCC6B66A5Aull, p0, p1, p2, p3); }
    inline void     _REGISTER_HATED_TARGETS_IN_AREA(Ped ped, Vector3 pos, float radius, bool p3) { invoke<void>(0x5C7123A3278C9102ull, ped, pos, radius, p3); }
    inline void     _REGISTER_PED_EVENT_CALLBACK(Any p0, Any p1, Any p2, Any p3) { invoke<void>(0xB31DFDF237EA0F9Aull, p0, p1, p2, p3); }
    inline void     _REGISTER_PEDS_IN_AREA_AS_TARGETS(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6) { invoke<void>(0x582CE5FAC780410Full, p0, p1, p2, p3, p4, p5, p6); }
    inline void     _REGISTER_TRACKED_PED_TYPE(int p0) { invoke<void>(0xA5E119F695244DFBull, p0); }
    inline bool     _REMOVE_ALWAYS_TRACKED_PED(Entity p0) { return invoke<bool>(0xEA9F883BDDE03F25ull, p0); }
    inline void     _REMOVE_COMBAT_GROUP(int p0) { invoke<void>(0xACB7F5570B7A3CA0ull, p0); }
    inline void     _REMOVE_DECISION_MAKER_OVERRIDE(Ped p0) { invoke<void>(0xB5420FA979ACD641ull, p0); }
    inline void     _REMOVE_FOLLOWER_FROM_PED(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5) { invoke<void>(0xF3043095112DFF9Full, p0, p1, p2, p3, p4, p5); }
    inline void     _REMOVE_FROM_PED_BLACKBOARD_KEY_LISTENERS(Any p0, Any p1, Any p2) { invoke<void>(0x30F42CC01F24E325ull, p0, p1, p2); }
    inline void     _REMOVE_KNOCKED_OUT_STATE(Ped p0) { invoke<void>(0x604D19A4CFF22B27ull, p0); }
    inline void     _REMOVE_MEMBER_FROM_AI_GROUP(Any p0, Any p1, Any p2, Any p3, Any p4) { invoke<void>(0xAEE011216AFA9AF6ull, p0, p1, p2, p3, p4); }
    inline void     _REMOVE_MEMBER_FROM_AI_GROUPS(Entity p0, bool p1) { invoke<void>(0x9F1FFE9FE0A16300ull, p0, p1); }
    inline void     _REMOVE_MOOD_FROM_PED(Ped p0, Hash p1) { invoke<void>(0x8D7996B61B2A921Bull, p0, p1); }
    inline void     _REMOVE_MOTION_TYPE_ASSET(Hash nameHash, Ped ped) { invoke<void>(0xBB6F93202184D4BEull, nameHash, ped); }
    inline void     _REMOVE_OUTFIT_KIT_FROM_PED(Ped ped, int kit) { invoke<void>(0xD91AA37E72B91618ull, ped, kit); }
    inline void     _REMOVE_PED_ACTIVE_ITEM(Ped p0, bool p1, bool p2) { invoke<void>(0x85733301156C236Full, p0, p1, p2); }
    inline void     _REMOVE_PED_BLACKBOARD_BOOL(Ped ped, Hash variableName) { invoke<void>(0xACC865CD59098413ull, ped, variableName); }
    inline void     _REMOVE_PED_BLACKBOARD_FLOAT(Ped ped, Hash variableName) { invoke<void>(0xE47FDF45BEEE761Aull, ped, variableName); }
    inline void     _REMOVE_PED_BLACKBOARD_HASH(Ped ped, Hash variableName) { invoke<void>(0xBDEA986FF1E8C879ull, ped, variableName); }
    inline void     _REMOVE_PED_BLACKBOARD_INT(Ped ped, Hash variableName) { invoke<void>(0x587EC1987E48ABD7ull, ped, variableName); }
    inline void     _REMOVE_PED_BLACKBOARD_TIMER(Entity p0, int p1) { invoke<void>(0x8AC5E6383DD0BCACull, p0, p1); }
    inline void     _REMOVE_PED_EMOTIONAL_PRESET(Ped ped, Hash name) { invoke<void>(0xFE57DAA503C454E7ull, ped, name); }
    inline void     _REMOVE_PED_FROM_MOUNT(Ped ped, bool p1, bool unkFlag1) { invoke<void>(0x3AE77C56ACC848DEull, ped, p1, unkFlag1); }
    inline Any      _REMOVE_PED_RESTRICTED_OUTFIT_ITEMS(Any p0, Any p1) { return invoke<Any>(0x115D54F1C14FDA93ull, p0, p1); }
    inline bool     _REMOVE_PED_STAY_OUT_AREA(Ped p0, int p1) { return invoke<bool>(0x55F58B62FE399A9Bull, p0, p1); }
    inline bool     _REMOVE_PED_STAY_OUT_VOLUME(Ped ped, Volume volume) { return invoke<bool>(0x2D24BE0AF354BFB3ull, ped, volume); }
    inline void     _REMOVE_PED_TRAIT(Ped p0, int p1) { invoke<void>(0x2FCC5740A93ADE31ull, p0, p1); }
    inline void     _REMOVE_SCENARIO_BLOCKING_AREA_FROM_SCRIPT_AREA(int p0) { invoke<void>(0xC82C0A5EEAC6E363ull, p0); }
    inline void     _REMOVE_SCENARIO_BLOCKING_VOLUME(int p0) { invoke<void>(0x25568505BB137518ull, p0); }
    inline void     _REMOVE_STREAMED_VEHICLE_ENTRY_REQUEST_FOR_PED(Ped p0, Hash tag) { invoke<void>(0x134DBE063DED7CF7ull, p0, tag); }
    inline void     _REMOVE_TARGET(Ped ped, Ped targetPed) { invoke<void>(0xC2735C01B8F8163Dull, ped, targetPed); }
    inline void     _REMOVE_TEMPORARY_MOOD_FROM_PED(Ped p0, Hash p1) { invoke<void>(0xDB77266A4B13AB46ull, p0, p1); }
    inline void     _REPORT_EVENT_TO_PED(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7, Any p8) { invoke<void>(0x8C75F7D783AEE16Eull, p0, p1, p2, p3, p4, p5, p6, p7, p8); }
    inline void     _REQUEST_AMBIENT_LOOK_AT_FOR_PED(Entity p0, bool p1) { invoke<void>(0x568CC7DB2DA2B00Bull, p0, p1); }
    inline void     _REQUEST_MOTION_TYPE_ASSET(Hash nameHash, Ped ped) { invoke<void>(0x656E61FC0815DAF4ull, nameHash, ped); }
    inline void     _REQUEST_PED_ALL_PROPS_VISIBILITY(Ped p0, bool p1) { invoke<void>(0x4C1B2FDA9FA72AB4ull, p0, p1); }
    inline void     _REQUEST_PED_ATTACH_SLOT_PROPS_VISIBILITY(Any p0, Any p1, Any p2, Any p3) { invoke<void>(0xD3DC4A2C27EBE4E7ull, p0, p1, p2, p3); }
    inline void     _REQUEST_PED_BEHAVIOUR(Any p0, Any p1, Any p2) { invoke<void>(0x8618285D86AEC909ull, p0, p1, p2); }
    inline void     _REQUEST_PED_EMOTIONAL_PRESET(Ped ped, Hash name) { invoke<void>(0x52E66EA0A3C3AA15ull, ped, name); }
    inline void     _REQUEST_PED_FLINCH_AT_ENTITY(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5) { invoke<void>(0x13CB5954F167AFCEull, p0, p1, p2, p3, p4, p5); }
    inline void     _REQUEST_PED_TIMED_STATE(Any p0, Any p1, Any p2, Any p3) { invoke<void>(0x06CF752F2E7B4B9Cull, p0, p1, p2, p3); }
    inline bool     _REQUEST_RAGDOLL_FOR_PED(Ped ped, Any* request) { return invoke<bool>(0x54B629567F80CD9Aull, ped, request); }
    inline void     _REQUEST_SPORTS_PED_ACTION_AT_COORD(Any p0, Any p1, Any p2, Any p3, Any p4) { invoke<void>(0x4A65139BDC9381C0ull, p0, p1, p2, p3, p4); }
    inline void     _RESERVE_AMBIENT_PEDS(int numPeds) { invoke<void>(0x2570FD4B126A7D4Cull, numPeds); }
    inline void     _RESERVE_AMBIENT_PEDS_TOTAL(int numPeds) { invoke<void>(0xE01E29BB0FF71F45ull, numPeds); }
    inline void     _RESET_ALL_PED_PROPS_VISIBILITY(Ped p0) { invoke<void>(0xCAFC7CEBDD4BECF4ull, p0); }
    inline void     _RESET_ATTACH_SLOT_PROPS_VISIBILITY(Any p0, Any p1, Any p2) { invoke<void>(0xFF89AC1327885E72ull, p0, p1, p2); }
    inline void     _RESET_BODY_PART_ARMOUR_FOR_PED(Ped p0) { invoke<void>(0x45B71D2E50847A12ull, p0); }
    inline void     _RESET_BUDDY_AREAS(Ped p0) { invoke<void>(0xDFF0F2C237224174ull, p0); }
    inline void     _RESET_DAMAGE_TYPE_PROOF_FOR_PED(Ped p0, int damageType) { invoke<void>(0x93FD186DEF384C9Dull, p0, damageType); }
    inline void     _RESET_EFFECT_LEVEL_FOR_PED(Ped p0, bool p1) { invoke<void>(0x6A46AA81E4012DFBull, p0, p1); }
    inline void     _RESET_HEALTH_RECHARGE_FOR_PED(Ped p0) { invoke<void>(0x17E214FB5D7EA2ADull, p0); }
    inline void     _RESET_PED_BRAWLING_STYLE(Ped p0) { invoke<void>(0x1634B203627201D2ull, p0); }
    inline void     _RESET_PED_DRUNKNESS(Ped p0) { invoke<void>(0x11F9F41C1A1C8E20ull, p0); }
    inline void     _RESET_PED_GESTURE_ANIMS(Ped p0) { invoke<void>(0xA87E58867CC7A463ull, p0); }
    inline void     _RESET_PED_INJURY_STATE(Ped p0) { invoke<void>(0x82BB5D1CB8C31D00ull, p0); }
    inline void     _RESET_PED_INVESTIGATION_PROFILE(Ped p0) { invoke<void>(0xB1F8CF64CD9B6CBBull, p0); }
    inline void     _RESET_PED_LIMB_HEALTH(Ped p0) { invoke<void>(0x2DBA2FFFBC28D8D8ull, p0); }
    inline void     _RESET_PED_MAX_INJURY_LEVEL(Ped p0) { invoke<void>(0xB81803F7C1D71069ull, p0); }
    inline void     _RESET_PED_MELEE_TARGET_RANGE(Ped p0) { invoke<void>(0x70B54640DE6D2450ull, p0); }
    inline void     _RESET_PED_MENTAL_STATE(Ped p0) { invoke<void>(0x54D7E080B8E64ED9ull, p0); }
    inline void     _RESET_PED_PERCEPTION_PROFILE(Ped p0) { invoke<void>(0xF83F8C7E731618B1ull, p0); }
    inline void     _RESET_PED_SCENARIO_EXIT_BLEND(Entity p0) { invoke<void>(0x102CF7460E47B459ull, p0); }
    inline void     _RESET_PED_SENSES_PROFILE(Ped p0) { invoke<void>(0x48726646BBCF10ACull, p0); }
    inline void     _RESET_PED_STAMINA(Ped ped) { invoke<void>(0x38FC39F2C9AEC500ull, ped); }
    inline void     _RESET_PED_WALLA_DENSITY() { invoke<void>(0x6A7450138E6A4C29ull); }
    inline void     _RESET_RECEIVED_DAMAGE_SCALE_FOR_PED(Ped p0) { invoke<void>(0x76C62781469099DDull, p0); }
    inline void     _RESET_TOTAL_PED_DAMAGE_FROM_AI(Ped p0) { invoke<void>(0xE6FAEF125DAE0161ull, p0); }
    inline void     _RESET_TUNING_PRESET() { invoke<void>(0xFE4BBB412D32DD2Eull); }
    inline void     _RESTORE_PED_STAMINA(Ped ped, float stamina) { invoke<void>(0x76405DE098A97F2Full, ped, stamina); }
    inline void     _REVIVE_DYING_PED(Ped p0) { invoke<void>(0x645D354421E46E97ull, p0); }
    inline void     _SEND_SIGNAL_TO_PED(Ped p0, Hash signal) { invoke<void>(0x78C7A7C05A6882F3ull, p0, signal); }
    inline void     _SET_ACCURACY_AGAINST_LOCAL_PLAYER_MODIFIER(Ped ped, float modifier) { invoke<void>(0xE899752C3DD99559ull, ped, modifier); }
    inline void     _SET_AI_BLOCKING_FLAGS(Entity p0, int flags) { invoke<void>(0x0CFD5B7FA2B4C3ACull, p0, flags); }
    inline void     _SET_AI_PED_TASK_MODE(Entity p0, int mode) { invoke<void>(0x2B88CDD863B13AF6ull, p0, mode); }
    inline void     _SET_ALLOW_AMBIENT_REACTIONS(Ped p0, bool toggle) { invoke<void>(0x67530AF895703165ull, p0, toggle); }
    inline void     _SET_ALLOW_PED_DAMAGE_MODIFIER_OVERRIDE(Ped p0, bool p1) { invoke<void>(0x88C196C67D49FB05ull, p0, p1); }
    inline void     _SET_AMBIENT_PED_DENSITY_MULTIPLIER_THIS_FRAME(float multiplier) { invoke<void>(0x1DF591DA54F2AAC0ull, multiplier); }
    inline void     _SET_ATTENTION_TARGETS_FOR_PED(Any p0, Any p1, Any p2) { invoke<void>(0xC9B528B5CB1222A6ull, p0, p1, p2); }
    inline void     _SET_BIT_IN_PED_HEALTH_CONFIG_FLAGS(Ped p0, int bit, bool toggle) { invoke<void>(0x97A08EC5E58CA267ull, p0, bit, toggle); }
    inline void     _SET_BLOCK_EVENTS_FOR_BUDDY_PEDS(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5) { invoke<void>(0xC753288C9B024633ull, p0, p1, p2, p3, p4, p5); }
    inline void     _SET_BLOCK_PED_REACTIONS(Ped p0, bool p1) { invoke<void>(0xB60F8316E79B116Dull, p0, p1); }
    inline void     _SET_BLOOD_POOLS_ENABLED_FOR_PED(Ped ped, bool toggle) { invoke<void>(0x6D1F986F8011C5A2ull, ped, toggle); }
    inline void     _SET_BUDDY_STATE(Ped p0, int p1) { invoke<void>(0x13066B13F0A0EA11ull, p0, p1); }
    inline void     _SET_CAN_PED_HOLD_SCRIPTED_REACTION(Ped p0, bool p1) { invoke<void>(0xCFFBC2925714DF35ull, p0, p1); }
    inline void     _SET_CONTEXT_CONDITION_FOR_PED(Entity p0, Hash p1) { invoke<void>(0x969EC4B3DBF5952Aull, p0, p1); }
    inline void     _SET_CURRENT_DEFENSE_AGAINST_PLAYERS_MODIFIER(Ped horse, float modifier) { invoke<void>(0x02B214F5F961220Eull, horse, modifier); }
    inline void     _SET_DAMAGE_MODIFIER_FOR_DAMAGE_TYPE(Ped p0, int p1, float p2) { invoke<void>(0x382010F8E2E729CBull, p0, p1, p2); }
    inline void     _SET_DAMAGE_MODIFIER_FOR_WEAPON(Ped p0, Hash p1, float p2) { invoke<void>(0x8260873322470EBBull, p0, p1, p2); }
    inline void     _SET_DAMAGE_MODIFIER_FOR_WEAPON_GROUP(Ped p0, Hash p1, float p2) { invoke<void>(0x4D29D2CF663C93A0ull, p0, p1, p2); }
    inline void     _SET_DAMAGE_TYPE_DEFENSE_ENABLED(Ped p0, int p1, bool p2) { invoke<void>(0xE25769A7AD5DB275ull, p0, p1, p2); }
    inline void     _SET_DAMAGE_TYPE_ENABLED_FOR_ATTACKER(Ped p0, int p1, bool p2) { invoke<void>(0x2C5522121E4C41F8ull, p0, p1, p2); }
    inline void     _SET_DAMAGE_TYPE_PROOF_FOR_PED(Ped p0, int p1, bool p2) { invoke<void>(0xBB571B3FB0D89FC1ull, p0, p1, p2); }
    inline void     _SET_DECISION_MAKER_OVERRIDE(Ped p0, Hash p1) { invoke<void>(0x7E61DEB7D20A1709ull, p0, p1); }
    inline void     _SET_DISABLE_PED_GROUP_FOLLOW(Ped p0, bool toggle) { invoke<void>(0x519147A7E5AB0182ull, p0, toggle); }
    inline void     _SET_DISABLE_PED_GROUP_FORMATION(Ped p0, bool p1) { invoke<void>(0xD5EB02416EA6AA82ull, p0, p1); }
    inline void     _SET_DOWNED_DURATION(Ped p0, float p1) { invoke<void>(0xBF02DDDA499ADDB5ull, p0, p1); }
    inline void     _SET_EFFECT_LEVEL_FOR_PED(Ped p0, float p1, bool p2) { invoke<void>(0x4BAA8037E4C3064Bull, p0, p1, p2); }
    inline void     _SET_ENABLE_BUDDY_MODE(Ped p0, bool p1) { invoke<void>(0xBF113FA5B6CEF325ull, p0, p1); }
    inline void     _SET_ENABLE_GROUP_FOLLOW(Ped p0, bool p1) { invoke<void>(0x4E6F915D5756A313ull, p0, p1); }
    inline void     _SET_ENEMY_ALERT_LEVEL(Ped p0, int p1) { invoke<void>(0x42048AA32DF5BD8Aull, p0, p1); }
    inline void     _SET_ENEMY_AWARENESS_LEVEL(Ped p0, int p1) { invoke<void>(0x9BA014F6206A6627ull, p0, p1); }
    inline void     _SET_ENTITY_PED_COMBAT_PROFILE(Ped p0, int p1) { invoke<void>(0x1484A0E459DAA87Eull, p0, p1); }
    inline void     _SET_ENTITY_VULNERABLE_TO_EXECUTION(Ped p0, bool p1) { invoke<void>(0x08ADEC6B6C8DF312ull, p0, p1); }
    inline void     _SET_FACTION_ENABLED(int id, bool toggle) { invoke<void>(0xB9779FC2E144E599ull, id, toggle); }
    inline void     _SET_FLAK_ARMOUR_TYPE(Ped p0, int p1) { invoke<void>(0x2A14D691EE772826ull, p0, p1); }
    inline void     _SET_FORCED_FACING_ANGLE(Entity p0, float p1, bool p2) { invoke<void>(0x2190BED3ECEB9AE7ull, p0, p1, p2); }
    inline void     _SET_FORCED_FACING_COORDS(Ped p0, Vector3 p1) { invoke<void>(0x6A27F4C73C40C1A5ull, p0, p1); }
    inline void     _SET_FORCED_FACING_OBJECT(Ped p0, Entity p1) { invoke<void>(0x1782B2A3176DB5F1ull, p0, p1); }
    inline void     _SET_FORMATION_AUTO_ASSIGN_POSITION(Any p0, Any p1, Any p2) { invoke<void>(0xDFBB931DB8709466ull, p0, p1, p2); }
    inline void     _SET_FORMATION_MODE(Any p0, Any p1, Any p2) { invoke<void>(0x868F9DEF81AE7A46ull, p0, p1, p2); }
    inline void     _SET_FRIEND_PED_MODE_FLAG(Any p0, Any p1, Any p2) { invoke<void>(0xA222228308F4B874ull, p0, p1, p2); }
    inline void     _SET_GLOBAL_PED_BEHAVIOUR_OVERRIDE(bool toggle) { invoke<void>(0x90274C7480ABFF2Eull, toggle); }
    inline void     _SET_GROUP_FORMATION_ROLE(Ped p0, int p1) { invoke<void>(0xE949B37B74251850ull, p0, p1); }
    inline void     _SET_GROUP_UPDATE_FORMATION(Any p0, Any p1) { invoke<void>(0x851C5AEB9521BC54ull, p0, p1); }
    inline void     _SET_GUARD_ALERTNESS(Entity p0, int p1) { invoke<void>(0xEFD72B9234D304F3ull, p0, p1); }
    inline void     _SET_HEALTH_RECHARGE_MULTIPLIER(Ped ped, float multiplier) { invoke<void>(0x57C5EAAF21E4E6F8ull, ped, multiplier); }
    inline void     _SET_INTENSITY_OF_PED_REACTION(Ped p0, Any p1) { invoke<void>(0x72E02A6409A77DFFull, p0, p1); }
    inline void     _SET_INTERACTION_ITEM_FOR_PED(Entity p0, int p1, int p2) { invoke<void>(0xB6F2FCB5C3519AD7ull, p0, p1, p2); }
    inline void     _SET_KNOCKED_OUT_STATE(Ped p0, bool knocked_out, bool immediate) { invoke<void>(0x01FA1D628C520E9Dull, p0, knocked_out, immediate); }
    inline void     _SET_MAX_HEALTH_RECHARGE_PERCENT(Ped p0, float percent) { invoke<void>(0xDAF07979EB8FCFB3ull, p0, percent); }
    inline void     _SET_MAX_POWER_FOR_SPORTS_PED(Entity p0, float p1) { invoke<void>(0x13F607AA1635F0E1ull, p0, p1); }
    inline void     _SET_MESH_WETNESS_LOCKED(Any p0, Any p1, Any p2) { invoke<void>(0x1DE2344762D1AE35ull, p0, p1, p2); }
    inline Any      _SET_MISSION_ENTITY_DIRT_LEVEL(Any p0, Any p1, Any p2, Any p3) { return invoke<Any>(0xE87223F8BC3B8547ull, p0, p1, p2, p3); }
    inline Any      _SET_MISSION_ENTITY_DIRT_PRESET(Any p0, Any p1, Any p2) { return invoke<Any>(0x895DCFB4698674C9ull, p0, p1, p2); }
    inline void     _SET_MISSION_TUNING_PRESET(int p0) { invoke<void>(0xB51AA43C1C6F19CAull, p0); }
    inline void     _SET_MODIFIER_FOR_DRIVER_RECKLESSNESS(Any p0, Any p1, Any p2) { invoke<void>(0x5C14911DCD0BCDF9ull, p0, p1, p2); }
    inline void     _SET_OUTFIT_DIRT_LEVEL(Ped ped, float level) { invoke<void>(0x93CA7214A2F6FBF2ull, ped, level); }
    inline void     _SET_OUTFIT_WETNESS_LEVEL(Ped ped, float level) { invoke<void>(0xF035151831499B64ull, ped, level); }
    inline void     _SET_OVERRIDE_PED_DAMAGE_EFFECTS(Ped p0, bool p1) { invoke<void>(0xCB20DACD0159ED93ull, p0, p1); }
    inline void     _SET_OVERRIDE_PED_DAMAGE_PACKS(Ped p0, bool toggle) { invoke<void>(0x2BDC2796D016ECADull, p0, toggle); }
    inline Any      _SET_PARTNER_PED_TARGET(Any p0, Any p1, Any p2, Any p3, Any p4) { return invoke<Any>(0x4526E32722845699ull, p0, p1, p2, p3, p4); }
    inline void     _SET_PED_ACCURACY_PROFILE(Ped p0, Hash p1) { invoke<void>(0x9B68CBAF97FBC591ull, p0, p1); }
    inline void     _SET_PED_ACTIVATE_WOUND_EFFECT(Ped ped, int p1, int boneId, Vector3 moveWoundLeftRight, Vector3 bloodFountainDirection, float p9) { invoke<void>(0x18E46995002AB260ull, ped, p1, boneId, moveWoundLeftRight, bloodFountainDirection, p9); }
    inline void     _SET_PED_ACTIVE_PLAYER_TYPE(Ped ped, Hash playerType) { invoke<void>(0x378F4D204D7A52F1ull, ped, playerType); }
    inline void     _SET_PED_AI_FLAGS(Ped p0, int p1) { invoke<void>(0x8D4C9CA7B13B15D0ull, p0, p1); }
    inline void     _SET_PED_ARMOUR_TYPE(Ped ped, Hash armourType) { invoke<void>(0x3A50383585BB93AAull, ped, armourType); }
    inline void     _SET_PED_ARMOUR_ZONE_HEALTH(Ped ped, float value, int bodyPart) { invoke<void>(0xC3357AF4A6E5DEC9ull, ped, value, bodyPart); }
    inline void     _SET_PED_BLACKBOARD_BOOL(Ped ped, Hash variableName, bool value, int removeTimer) { invoke<void>(0xE734F08A346BFE06ull, ped, variableName, value, removeTimer); }
    inline void     _SET_PED_BLACKBOARD_FLOAT(Ped ped, Hash variableName, float value, int removeTimer) { invoke<void>(0xB0141D42BC83F724ull, ped, variableName, value, removeTimer); }
    inline void     _SET_PED_BLACKBOARD_HASH(Ped ped, Hash variableName, Hash value, int removeTimer) { invoke<void>(0x30E9A1F2589D3629ull, ped, variableName, value, removeTimer); }
    inline void     _SET_PED_BLACKBOARD_INT(Ped ped, Hash variableName, int value, int removeTimer) { invoke<void>(0xB3C09450A0ACFEF3ull, ped, variableName, value, removeTimer); }
    inline void     _SET_PED_BLACKBOARD_TIMER(Ped p0, int p1, int p2, Any p3) { invoke<void>(0xA65DE3A60F3447F0ull, p0, p1, p2, p3); }
    inline void     _SET_PED_BLEEDOUT_TIME(Ped p0, float time) { invoke<void>(0xF7BC525D02CEA2CFull, p0, time); }
    inline void     _SET_PED_BRAWLING_STYLE(Ped ped, Hash brawlingStyle) { invoke<void>(0xD7732A927457C33Bull, ped, brawlingStyle); }
    inline void     _SET_PED_CAN_BE_LASSOED(Ped ped, bool toggle) { invoke<void>(0x20881BB60296BC49ull, ped, toggle); }
    inline void     _SET_PED_CAN_BE_PULLED_OUT_OF_VEHICLE(Ped p0, bool p1) { invoke<void>(0x7407071E26401238ull, p0, p1); }
    inline void     _SET_PED_CAN_USE_COVER(Ped p0, bool p1) { invoke<void>(0xB296653CEE857CE8ull, p0, p1); }
    inline void     _SET_PED_COLLISION_AVOIDANCE_RADIUS(Entity p0, float radius) { invoke<void>(0x5024FE6DF99FBFD5ull, p0, radius); }
    inline void     _SET_PED_COMBAT_ATTRIBUTE_HASH(Ped ped, Hash p1) { invoke<void>(0xBE1B8DA3428AAFFEull, ped, p1); }
    inline void     _SET_PED_COMBAT_BEHAVIOUR(Ped ped, Hash behaviour) { invoke<void>(0x8F444F566DC75C26ull, ped, behaviour); }
    inline void     _SET_PED_COMBAT_GOAL(Ped p0, int goal) { invoke<void>(0x8CC3E571D2F493D1ull, p0, goal); }
    inline void     _SET_PED_COMBAT_INFO(Ped p0, Hash p1) { invoke<void>(0x65906998C42CE8FFull, p0, p1); }
    inline void     _SET_PED_COMBAT_STYLE(Ped ped, Hash combatStyleHash, int p2, float duration) { invoke<void>(0x8BC575A37533FAF9ull, ped, combatStyleHash, p2, duration); }
    inline void     _SET_PED_COMBAT_STYLE_MOD(Ped ped, Hash combatStyleModHash, float duration) { invoke<void>(0x5917EB1574E171CAull, ped, combatStyleModHash, duration); }
    inline void     _SET_PED_CYLINDER_DEFENSIVE_AREA(Entity p0, Vector3 p1, float p2, float p3, bool p4, bool p5, bool p6) { invoke<void>(0x82DFA1E171C31EAEull, p0, p1, p2, p3, p4, p5, p6); }
    inline void     _SET_PED_DAMAGE_CLEANLINESS(Ped ped, int damageCleanliness) { invoke<void>(0xFE57F85A8AD78DFEull, ped, damageCleanliness); }
    inline void     _SET_PED_DAMAGE_MODIFIER_PROFILE(Ped p0, int profile) { invoke<void>(0x84A34B66F4F04D1Eull, p0, profile); }
    inline void     _SET_PED_DAMAGE_PROFILE(Ped p0, Hash p1) { invoke<void>(0xC1ADE66288E969C9ull, p0, p1); }
    inline void     _SET_PED_DAMAGE_RULE(Ped p0, Hash p1) { invoke<void>(0xAFD758C5B0C02604ull, p0, p1); }
    inline void     _SET_PED_DAMAGE_TYPE_MODIFIER(Ped p0, int damage_type, float modifier) { invoke<void>(0x3E81CFC1C0233E07ull, p0, damage_type, modifier); }
    inline void     _SET_PED_DEATH_PROFILE(Ped p0, Hash p1) { invoke<void>(0x762C1D88D60CAC6Eull, p0, p1); }
    inline void     _SET_PED_DEFENSIVE_AREA_SHAPE(Ped p0, int p1, bool p2, bool p3) { invoke<void>(0xCC6FFA99B91E0EFCull, p0, p1, p2, p3); }
    inline void     _SET_PED_DEFENSIVE_SPHERE_ATTACHED_TO_ENTITY(Ped ped, Entity entity, Vector3 pos, float radius, bool p6, bool p7) { invoke<void>(0x9BF4C613E7ABDE83ull, ped, entity, pos, radius, p6, p7); }
    inline void     _SET_PED_DEPRIORITISED_TARGET(Ped p0, Hash p1) { invoke<void>(0x27BE6103257184C7ull, p0, p1); }
    inline void     _SET_PED_DESIRED_LOCO_MOTION_TYPE(Ped ped, Hash locoMotionType) { invoke<void>(0x13334B63760A1852ull, ped, locoMotionType); }
    inline void     _SET_PED_DESIRES_GROUP(Ped ped, bool toggle) { invoke<void>(0x9985AF28452D5CEEull, ped, toggle); }
    inline void     _SET_PED_DRUNKNESS(Ped ped, bool enabled, float drunknessLevel) { invoke<void>(0xA4FB052CBF9330AAull, ped, enabled, drunknessLevel); }
    inline void     _SET_PED_EVENT_REACTIONS_DISABLED(Ped p0, bool p1) { invoke<void>(0xCA1DD9726ADFE8A4ull, p0, p1); }
    inline void     _SET_PED_FALL_HEIGHT_THRESHOLD(Ped p0, float p1) { invoke<void>(0x904A2993EA9F3327ull, p0, p1); }
    inline void     _SET_PED_FORCE_AIM(Ped p0, bool p1) { invoke<void>(0x5B0D5C1759968CECull, p0, p1); }
    inline void     _SET_PED_GAMEPLAY_FLAG(Ped p0, int p1, bool p2, bool p3) { invoke<void>(0x1EA21DD31BB8EA95ull, p0, p1, p2, p3); }
    inline void     _SET_PED_GAMEPLAY_RESPONSE_FLAG(Ped p0, int p1, bool p2, bool p3) { invoke<void>(0x1E9DC3DD4AF70C88ull, p0, p1, p2, p3); }
    inline void     _SET_PED_GROUND_VEHICLE(Any p0, Any p1, Any p2, Any p3) { invoke<void>(0x1CE39AED1B36A1F5ull, p0, p1, p2, p3); }
    inline void     _SET_PED_HAIR_WETNESS(Ped ped, float amount) { invoke<void>(0x10128FD6A87EE4A5ull, ped, amount); }
    inline void     _SET_PED_HEADSHOT_DAMAGE_MULTIPLIER(Ped ped, float multiplier) { invoke<void>(0xDC4745A9D456E737ull, ped, multiplier); }
    inline void     _SET_PED_HEALTH_CONFIG(Ped ped, Hash configHash) { invoke<void>(0xFC4BC5C80947D031ull, ped, configHash); }
    inline void     _SET_PED_HEALTH_SEGMENT_ENABLED(Ped p0, int segment, bool toggle) { invoke<void>(0x07C52E35B40B2BFBull, p0, segment, toggle); }
    inline void     _SET_PED_HEALTH_SEGMENT_LOCKED(Ped p0, int segment, bool toggle) { invoke<void>(0xEA8C9C6AE5A5C392ull, p0, segment, toggle); }
    inline void     _SET_PED_INCAPACITATION_FLAGS(Ped ped, int flags, bool p2) { invoke<void>(0x307E45B8298490C4ull, ped, flags, p2); }
    inline void     _SET_PED_INTERACTION_PERSONALITY(Ped ped, Hash personality) { invoke<void>(0xF8EFA055DB37D109ull, ped, personality); }
    inline void     _SET_PED_INVESTIGATION_PROFILE(Ped p0, Hash p1) { invoke<void>(0xA2EC0942BAD52D3Cull, p0, p1); }
    inline void     _SET_PED_IS_INTERRUPTIBLE(Ped p0, bool p1) { invoke<void>(0xF06F288995004337ull, p0, p1); }
    inline void     _SET_PED_ITEM_INTERACTION_OVERRIDE(Any p0, Any p1, Any p2, Any p3, Any p4) { invoke<void>(0x62B93B18D3732493ull, p0, p1, p2, p3, p4); }
    inline void     _SET_PED_JUDGEMENT_DIALOGUE_PARAMS(Ped p0, int p1) { invoke<void>(0xA65A49DF750B91AEull, p0, p1); }
    inline void     _SET_PED_KEEP_PARTNER_MOTION(Ped p0, bool p1) { invoke<void>(0xBFAF3D9680FAF84Aull, p0, p1); }
    inline void     _SET_PED_KNOCKOUT_THRESHOLD(Ped p0, int value) { invoke<void>(0xEBAC1F71D1A4A2E0ull, p0, value); }
    inline void     _SET_PED_MAX_HEALTH_SEGMENT(Ped p0, float p1, int p2) { invoke<void>(0x438EF01B6A17C8D7ull, p0, p1, p2); }
    inline void     _SET_PED_MAX_INJURY_LEVEL(Ped p0, int p1) { invoke<void>(0xFACA287A3CDA126Bull, p0, p1); }
    inline void     _SET_PED_MELEE_ABILITY(Ped p0, Hash p1) { invoke<void>(0x0B0B2E48F90A640Dull, p0, p1); }
    inline bool     _SET_PED_MELEE_ACTION(Ped p0, int p1) { return invoke<bool>(0xC8E38BF83B750BDFull, p0, p1); }
    inline void     _SET_PED_MELEE_ACTION_DISABLE_FLAG(Ped p0, int p1) { invoke<void>(0x934298353F8068EEull, p0, p1); }
    inline void     _SET_PED_MELEE_ACTION_DISABLE_MASK(Any p0, Any p1, Any p2) { invoke<void>(0x4370DDF79A0D1F61ull, p0, p1, p2); }
    inline void     _SET_PED_MELEE_ATTACK_TIMER(Any p0, Any p1, Any p2, Any p3) { invoke<void>(0xD97D0242193AB931ull, p0, p1, p2, p3); }
    inline void     _SET_PED_MELEE_MOVESET(Ped p0, Hash moveset, int flags) { invoke<void>(0x68915BF02FAFDE5Eull, p0, moveset, flags); }
    inline void     _SET_PED_MELEE_ONLY(Ped p0, bool p1) { invoke<void>(0x00B9ADCF9CDA1D8Full, p0, p1); }
    inline void     _SET_PED_MELEE_REACTION_FLAG(Ped p0, int flag) { invoke<void>(0xA57AD1B55EB4E1D8ull, p0, flag); }
    inline void     _SET_PED_MELEE_TARGET_RANGE(Ped p0, float range) { invoke<void>(0x3C237D14184A9CF6ull, p0, range); }
    inline void     _SET_PED_MELEE_TRIGGER_RANGE(Ped p0, float range) { invoke<void>(0x49BF8B0B044F142Full, p0, range); }
    inline void     _SET_PED_MIN_INJURY_LEVEL(Ped p0, int p1) { invoke<void>(0xD4284D0DB6C62766ull, p0, p1); }
    inline void     _SET_PED_MODE_TYPE(Ped p0, int mode, bool instant) { invoke<void>(0xD1E1C64DF6DEA04Full, p0, mode, instant); }
    inline void     _SET_PED_MOTION_FOCUS_ENTITY(Any p0, Any p1, Any p2, Any p3) { invoke<void>(0xB666544A553F11C4ull, p0, p1, p2, p3); }
    inline void     _SET_PED_PATH_PROFILE(Entity p0, Hash p1) { invoke<void>(0xEE6A12B8EBB94842ull, p0, p1); }
    inline void     _SET_PED_PERCEPTION_PROFILE(Ped p0, Hash profile) { invoke<void>(0x6B61356A2F44E035ull, p0, profile); }
    inline void     _SET_PED_PERSONALITY(Ped ped, Hash personality) { invoke<void>(0x52D2DBC84749BCF1ull, ped, personality); }
    inline void     _SET_PED_PLAYER_ALLY(Ped p0, bool p1) { invoke<void>(0x6FFAB5DFE61D6A06ull, p0, p1); }
    inline void     _SET_PED_PRIORITY_TARGET(Ped p0, Hash p1) { invoke<void>(0x55B556B1A49A69CEull, p0, p1); }
    inline void     _SET_PED_RAGDOLL_BONE_SCALE(Any p0, Any p1, Any p2, Any p3, Any p4) { invoke<void>(0x703C39E53E856B33ull, p0, p1, p2, p3, p4); }
    inline void     _SET_PED_RAGDOLL_ON_COLLISION(Ped ped, bool toggle) { invoke<void>(0x12D28EC456982957ull, ped, toggle); }
    inline void     _SET_PED_ROLE(Ped p0, int role, int value) { invoke<void>(0x575318448FBD32EAull, p0, role, value); }
    inline void     _SET_PED_SCENARIO_EXIT_BLEND(Entity p0, float value) { invoke<void>(0x58A5FA329C21404Bull, p0, value); }
    inline void     _SET_PED_SENSES_PROFILE(Ped p0, Hash p1) { invoke<void>(0x98BD55FC51470162ull, p0, p1); }
    inline void     _SET_PED_SIDE_AIM_DIRECTION(Ped p0, int p1) { invoke<void>(0xC86FEA3B3089418Cull, p0, p1); }
    inline void     _SET_PED_STAMINA_ENABLED(Ped p0, bool toggle) { invoke<void>(0x220270C5B0DFC3A8ull, p0, toggle); }
    inline void     _SET_PED_SUPPRESS_LOW_LOD_RAGDOLL(Ped ped, bool toggle) { invoke<void>(0x295DD86469A6A4C9ull, ped, toggle); }
    inline void     _SET_PED_TARGET_ACTION_DISABLE_MASK(Any p0, Any p1, Any p2) { invoke<void>(0x75691FE93672D757ull, p0, p1, p2); }
    inline void     _SET_PED_TARGETING_PROFILE(Ped p0, int profileHash) { invoke<void>(0xAAB2F810D2AA2CDCull, p0, profileHash); }
    inline void     _SET_PED_TEMPORARY_ACCURACY(Ped p0, float p1, int p2) { invoke<void>(0x7C3F6121E0BB481Dull, p0, p1, p2); }
    inline void     _SET_PED_TEMPORARY_SHOOT_RATE(Ped p0, int shootRate, int durationMs) { invoke<void>(0x8667064CC3AD657Dull, p0, shootRate, durationMs); }
    inline void     _SET_PED_TO_DISABLE_RAGDOLL(Ped p0, bool p1) { invoke<void>(0xAA6EFD3E734DAAC3ull, p0, p1); }
    inline void     _SET_PED_VISUAL_WETNESS_RANGE(Ped ped, float min, float max) { invoke<void>(0x150500A642E44E63ull, ped, min, max); }
    inline void     _SET_PED_VOICE_VOLUME(Ped ped, float volume) { invoke<void>(0xDBD39D942FA529E0ull, ped, volume); }
    inline void     _SET_PED_WALK_STYLE(Any p0, Any p1, Any p2) { invoke<void>(0x8FF7D24E3A0C8899ull, p0, p1, p2); }
    inline void     _SET_PED_WETNESS_AMOUNT(Ped ped, float amount) { invoke<void>(0x8F175D3406300A44ull, ped, amount); }
    inline void     _SET_PED_WETNESS_FADE_TARGET(Ped ped, float value) { invoke<void>(0xFD9C071918446FC4ull, ped, value); }
    inline void     _SET_PLAYER_FACIAL_MOOD(Ped p0, Hash p1, int p2) { invoke<void>(0x59791CA11BEAE9E6ull, p0, p1, p2); }
    inline void     _SET_PLAYER_GREET_DISABLED_FOR_PED(Ped ped, Player player, int duration) { invoke<void>(0xEAC984ABE6E8C3C0ull, ped, player, duration); }
    inline void     _SET_POP_CLOCK_TIME_OVERRIDE(int p0, int p1, int p2) { invoke<void>(0x30C5016110C16335ull, p0, p1, p2); }
    inline void     _SET_POP_CONTROL_SPHERE_PED_COUNT(int p0) { invoke<void>(0xB9C4B7B3F8775C43ull, p0); }
    inline bool     _SET_PRESET_OUTFIT_FOR_PED(Entity p0, Hash p1) { return invoke<bool>(0x047A20AA90AD25A6ull, p0, p1); }
    inline void     _SET_PROJECTILE_RANGE_FOR_PED(Ped p0, int p1, float p2) { invoke<void>(0x70D4F90A3421A63Bull, p0, p1, p2); }
    inline void     _SET_RELATIONSHIP_GROUP_MEMORY_TIME(int group, float time) { invoke<void>(0x33850F3023300CD0ull, group, time); }
    inline void     _SET_REMOVE_PED_NETWORKED(Ped ped, int p1) { invoke<void>(0x0AA5AD4EC65D03A5ull, ped, p1); }
    inline void     _SET_ROBBERY_IGNORES_PED(Ped p0, bool p1) { invoke<void>(0x0309AB028BDB9FDCull, p0, p1); }
    inline void     _SET_SCRIPT_FORCED_REACTION_FLAG(Ped p0) { invoke<void>(0x3AC3AA15CAAC2F42ull, p0); }
    inline bool     _SET_SENSES_RANGE_MULTIPLIER(Ped p0, float p1) { return invoke<bool>(0x44BEF7812CAA1D0Eull, p0, p1); }
    inline void     _SET_SHOULD_GROUP_FORMATION_AUTO_ASSIGN(Any p0, Any p1, Any p2) { invoke<void>(0xD4CD8999683B8ADEull, p0, p1, p2); }
    inline void     _SET_SHOULD_PED_REACT_TO_EVENTS(Ped p0, bool p1) { invoke<void>(0x560614D4B5362510ull, p0, p1); }
    inline void     _SET_SPORTS_PED_CONTROL_SCALE(Ped p0, bool p1, float p2) { invoke<void>(0x9E756C70052AED9Bull, p0, p1, p2); }
    inline void     _SET_SPORTS_PED_DATA(Any p0, Any p1, Any p2) { invoke<void>(0x96FB48A4A6113751ull, p0, p1, p2); }
    inline void     _SET_SPORTS_PED_ENABLED(Ped p0, bool toggle) { invoke<void>(0xFFE64C367C8FF442ull, p0, toggle); }
    inline void     _SET_SPORTS_PED_FLAG(Ped p0, int p1, bool p2) { invoke<void>(0xE56DFA02B0C7B1A4ull, p0, p1, p2); }
    inline void     _SET_STAGED_PED_FLAG(Ped ped) { invoke<void>(0x45F42D03FD7184C4ull, ped); }
    inline void     _SET_STAMINA_DEPLETION_MULTIPLIER(Ped ped, float multiplier) { invoke<void>(0x7A276DB410A5C2DDull, ped, multiplier); }
    inline void     _SET_STAMINA_RECHARGE_MULTIPLIER(Ped ped, float multiplier) { invoke<void>(0xC5754B5BCBA36066ull, ped, multiplier); }
    inline void     _SET_STAMINA_REGEN_RATE(Ped p0, float p1) { invoke<void>(0xD9020AF1FD9C13AFull, p0, p1); }
    inline void     _SET_STATE_DECISION_MAKER_OVERRIDE(Ped p0, bool p1) { invoke<void>(0x7D90D2B4E5F7B682ull, p0, p1); }
    inline void     _SET_TEMPORARY_POP_CONTROL_SPHERE(Vector3 p0, float p1, Any p2) { invoke<void>(0xC8DA141170B917D8ull, p0, p1, p2); }
    inline void     _SET_TOTAL_PED_DAMAGE_FROM_AI(Ped ped, float totalDamage) { invoke<void>(0x46EC379F8C4906F8ull, ped, totalDamage); }
    inline void     _SET_TOTAL_PED_DAMAGE_MODIFIER(Ped p0, float modifier) { invoke<void>(0xF14EF1058EFF53D6ull, p0, modifier); }
    inline void     _SET_WALK_AND_TALK_PARTNER(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5) { invoke<void>(0x5360C148C87FE2BCull, p0, p1, p2, p3, p4, p5); }
    inline void     _SET_WEAPON_GROUP_DAMAGE_BLOCKED(Ped p0, int weaponGroup, bool toggle) { invoke<void>(0x5A3D1D7221172CF5ull, p0, weaponGroup, toggle); }
    inline Vector3  _SHOOT_TRIGGER_AT_COORDS(Ped ped, Vector3 pos, bool p4, float p5, int p6, float p7) { return invoke<Vector3>(0xEAAB194FB3A80D82ull, ped, pos, p4, p5, p6, p7); }
    inline bool     _SHOULD_PED_DEFER_INTERACTION(Ped p0, bool p1) { return invoke<bool>(0x62F1DE37E51C3AF3ull, p0, p1); }
    inline void     _SHUN_PLAYER_FOR_TIME(Ped p0, Player p1, int p2) { invoke<void>(0xBCFB5D1318C82A0Eull, p0, p1, p2); }
    inline void     _SHUTDOWN_PED_BEHAVIOUR(Ped p0) { invoke<void>(0xD26887942AEDDDC6ull, p0); }
    inline void     _START_PED_SCRIPTED_REACTION(Ped p0, bool toggle, int durationMs) { invoke<void>(0x0C193C41D7E53FD3ull, p0, toggle, durationMs); }
    inline void     _START_PED_WETNESS_EFFECT(Ped ped) { invoke<void>(0x44AA727631184CF8ull, ped); }
    inline void     _STOP_PED_SCRIPTED_REACTION(Ped p0) { invoke<void>(0x16CFD25ABCDDB94Eull, p0); }
    inline void     _SUPPRESS_PED_EVENT_GROUP(Ped p0, int groupMask) { invoke<void>(0x485DD97F8E207DDEull, p0, groupMask); }
    inline void     _SUPPRESS_PED_EVENT_TYPE(Ped p0, int p1) { invoke<void>(0xEB91589DF2AD15B8ull, p0, p1); }
    inline Any      _TERMINATE_PED_SCENARIO_PROPS(Any p0, Any p1) { return invoke<Any>(0x1747ECB9021335F9ull, p0, p1); }
    inline void     _TOGGLE_PLAYER_PED_FLINCH(Ped ped, Vector3 pos, float scale) { invoke<void>(0xD4EBCC4AF61C873Aull, ped, pos, scale); }
    inline void     _TRIGGER_PED_FLINCH_AT_COORD(Any p0, Any p1, Any p2, Any p3, Any p4) { invoke<void>(0x7021A23EF6E8E590ull, p0, p1, p2, p3, p4); }
    inline void     _TRIGGER_PED_ROBBERY_LOOT_TABLE(Entity p0, Hash p1) { invoke<void>(0xD23A06ED14825609ull, p0, p1); }
    inline void     _UNBLOCK_PED_EVENT_GROUP(Ped p0, int groupMask) { invoke<void>(0x79532B92071E7FE2ull, p0, groupMask); }
    inline void     _UNBLOCK_PED_EVENT_TYPE(Ped p0, int eventType) { invoke<void>(0x14D76F7A8AFEFF04ull, p0, eventType); }
    inline void     _UNBLOCK_PED_FLEE_TASK(Entity p0) { invoke<void>(0xEDF5173E2EC6C616ull, p0); }
    inline void     _UNBLOCK_PED_GETUP(Ped p0) { invoke<void>(0x6D7347397E589D74ull, p0); }
    inline void     _UNDO_ALL_TRACKED_PED_TYPES() { invoke<void>(0xA69C6CB4B1160F03ull); }
    inline void     _UNLINK_TRACKED_PED_TYPE(int p0) { invoke<void>(0xC8464BDF931E95A6ull, p0); }
    inline void     _UNLOAD_PED_ITEM_INTERACTION(Ped p0, int id) { invoke<void>(0x93245F0797E99747ull, p0, id); }
    inline void     _UNREGISTER_ENTITY_WITH_PED(Any p0, Any p1, Any p2, Any p3) { invoke<void>(0xF2BC1ABE7FE3E12Aull, p0, p1, p2, p3); }
    inline void     _UNREGISTER_PED_EVENT_CALLBACK(Ped p0, Hash p1) { invoke<void>(0xA695E3A53E47CFC5ull, p0, p1); }
    inline void     _UNRESERVE_AMBIENT_PEDS(int numPeds) { invoke<void>(0x859AE38E82B18F59ull, numPeds); }
    inline void     _UPDATE_ENTITY_KNOWLEDGE_FOR_PED(Any p0, Any p1, Any p2, Any p3) { invoke<void>(0xCFAD082CABF447A9ull, p0, p1, p2, p3); }
    inline void     _UPDATE_PED_POPULATION_IN_POP_CONTROL_SPHERE(bool toggle) { invoke<void>(0xE651EE13D1357758ull, toggle); }
    inline void     _UPDATE_PED_WOUND_EFFECT(Ped ped, float value) { invoke<void>(0x726EE0B6994E3488ull, ped, value); }
    inline void     _WARP_PED_OUT_OF_VEHICLE(Ped ped) { invoke<void>(0x44C88ED01F49E127ull, ped); }
    inline bool     _WAS_PED_ALLOCATED_AS_AMBIENT(Ped p0) { return invoke<bool>(0x705DA09365327E60ull, p0); }
    inline bool     ADD_RELATIONSHIP_GROUP(Hash p0, Any* p1) { return invoke<bool>(0xD6A6DBC9C781CF9Aull, p0, p1); }
    inline void     APPLY_DAMAGE_TO_PED(Ped ped, int damageAmount, int damageArmour, Ped pedKiller, bool p4, Hash p5) { invoke<void>(0x29C0E72B968EA831ull, ped, damageAmount, damageArmour, pedKiller, p4, p5); }
    inline void     APPLY_PED_BLOOD_DAMAGE_BY_ZONE(Ped ped, float amount, float duration, float floor, float ceiling) { invoke<void>(0x4D5D9DF525455468ull, ped, amount, duration, floor, ceiling); }
    inline void     APPLY_PED_DAMAGE_PACK(Ped ped, Hash damagePack, float damage, float mult) { invoke<void>(0x7734F6C0B9206E78ull, ped, damagePack, damage, mult); }
    inline Any      CAN_PED_IN_COMBAT_SEE_TARGET(Any p0, Any p1, Any p2, Any p3) { return invoke<Any>(0x9EF2F8DE152BD21Cull, p0, p1, p2, p3); }
    inline int      CAN_PED_SEE_PED_CACHED(Ped ped, Ped targetPed) { return invoke<int>(0x7D27C5CF626B8C34ull, ped, targetPed); }
    inline void     CLEAR_FACIAL_IDLE_ANIM_OVERRIDE(Ped ped) { invoke<void>(0xE114E7D08D9DA933ull, ped); }
    inline void     CLEAR_PED_BLOOD_DAMAGE(Ped ped) { invoke<void>(0x5A5BA7E8701DD98Aull, ped); }
    inline void     CLEAR_PED_BLOOD_DAMAGE_BY_ZONE(Ped ped, int p1) { invoke<void>(0xABF7260BA91C4873ull, ped, p1); }
    inline void     CLEAR_PED_DAMAGE_DECAL_BY_ZONE(Ped ped, int p1, Hash p2) { invoke<void>(0x1033B5D5ADC38651ull, ped, p1, p2); }
    inline void     CLEAR_PED_DECORATIONS(Ped p0) { invoke<void>(0x2B125D88CA7D6825ull, p0); }
    inline void     CLEAR_PED_ENV_DIRT(Ped ped) { invoke<void>(0x597BAD5A9A7A26AAull, ped); }
    inline void     CLEAR_PED_TARGET_ACTION_DISABLE_FLAG(Ped p0, int p1) { invoke<void>(0xE938BD84E5FBA373ull, p0, p1); }
    inline void     CLEAR_PED_WETNESS(Ped ped) { invoke<void>(0x255BC181638DF889ull, ped); }
    inline void     CLEAR_POP_CONTROL_SPHERE() { invoke<void>(0x02A77F5F1904E205ull); }
    inline void     CLEAR_RAGDOLL_BLOCKING_FLAGS(Ped ped, int flags) { invoke<void>(0x302FF5B42792EFE0ull, ped, flags); }
    inline int      COUNT_PEDS_IN_COMBAT_WITH_TARGET(Ped ped, int flag) { return invoke<int>(0x72FB8748ABF848D7ull, ped, flag); }
    inline int      COUNT_PEDS_IN_COMBAT_WITH_TARGET_WITHIN_RADIUS(Ped ped, Vector3 pos, float radius, int flag) { return invoke<int>(0xF54FF834CC94C2DFull, ped, pos, radius, flag); }
    inline Any      CREATE_GRAVITY_WELL(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7, Any p8, Any p9) { return invoke<Any>(0xCF8DF71A16CBEA4Cull, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9); }
    inline Any      CREATE_GROUP(Any p0) { return invoke<Any>(0xF011E5C26FC8F141ull, p0); }
    inline void     DELETE_PED(Ped* ped) { invoke<void>(0x066C9A3A33F10EBFull, ped); }
    inline void     DETACH_CARRIABLE_ENTITY(Entity entity, bool p1, bool p2) { invoke<void>(0x7E308D8712FF28D0ull, entity, p1, p2); }
    inline bool     DETECT_PLAYER_SHOT_NEAR_PED(Ped p0, int p1) { return invoke<bool>(0x8E92571EF628502Cull, p0, p1); }
    inline void     DISABLE_PED_INJURED_ON_GROUND_BEHAVIOUR(Ped ped) { invoke<void>(0x31DD415D8CC3782Bull, ped); }
    inline Any      DOES_GROUP_EXIST(Any p0, Any p1) { return invoke<Any>(0x060BF4418394F3DDull, p0, p1); }
    inline void     EXPLODE_PED_HEAD(Ped ped, Hash weaponHash) { invoke<void>(0x5C72F0C5D2FA312Cull, ped, weaponHash); }
    inline void     FIND_ALL_ATTACHED_CARRIABLE_ENTITIES(Ped ped, ItemSet itemset) { invoke<void>(0xC5BC713F4A53174Dull, ped, itemset); }
    inline void     FORCE_ALL_HEADING_VALUES_TO_ALIGN(Ped p0) { invoke<void>(0x4E2FDF60E29312C1ull, p0); }
    inline void     FORCE_INSTANT_LEG_IK_SETUP(Ped ped) { invoke<void>(0x0592F83B12C38952ull, ped); }
    inline void     FORCE_PED_AI_AND_ANIMATION_UPDATE(Ped ped, bool p1, bool p2) { invoke<void>(0xEDB7D5E5DDF7BC7Full, ped, p1, p2); }
    inline bool     FORCE_PED_MOTION_STATE(Ped ped, Hash motionStateHash, bool p2, int p3, bool p4) { return invoke<bool>(0xB0A8F2350D769A2Full, ped, motionStateHash, p2, p3, p4); }
    inline void     FORCE_PED_TO_OPEN_PARACHUTE(Ped ped) { invoke<void>(0xF4B8DDDEE91BD17Full, ped); }
    inline Any      GET_CARRIER_AS_MOUNT(Any p0, Any p1) { return invoke<Any>(0x697685707DB9A009ull, p0, p1); }
    inline bool     GET_CLOSEST_PED(Vector3 pos, float radius, bool p4, bool p5, Ped* outPed, bool p7, bool p8, bool p9, bool pedType) { return invoke<bool>(0x58807E9B3CC54789ull, pos, radius, p4, p5, outPed, p7, p8, p9, pedType); }
    inline float    GET_COMBAT_FLOAT(Ped ped, int combatType) { return invoke<float>(0xFAF7F6F5AD20075Eull, ped, combatType); }
    inline Entity   GET_CURRENT_TARGET_FOR_PED(Ped ped) { return invoke<Entity>(0x6BFF5F4A3299015Dull, ped); }
    inline void     GET_GROUP_SIZE(Ped p0, BOOL* hasLeader, int* numberOfFollowers) { invoke<void>(0xA35F65BA7219601Cull, p0, hasLeader, numberOfFollowers); }
    inline Ped      GET_JACK_TARGET(Ped ped) { return invoke<Ped>(0x6042CBD2AB795862ull, ped); }
    inline Ped      GET_MELEE_TARGET_FOR_PED(Ped ped) { return invoke<Ped>(0xED6802C6E75C1611ull, ped); }
    inline int      GET_PED_ACCURACY(Ped ped) { return invoke<int>(0x1343F329C80B52A9ull, ped); }
    inline Any      GET_PED_AS_GROUP_LEADER(Any p0, Any p1) { return invoke<Any>(0x2A016C13A3319724ull, p0, p1); }
    inline Any      GET_PED_AS_GROUP_MEMBER(Any p0, Any p1, Any p2) { return invoke<Any>(0x30DC1268AEBAAB7Cull, p0, p1, p2); }
    inline bool     GET_PED_ATTITUDE(Entity p0, int p1) { return invoke<bool>(0x3807D83E3CB68889ull, p0, p1); }
    inline bool     GET_PED_BLACKBOARD_SCRIPT_BOOL(Ped ped, Hash variableName) { return invoke<bool>(0x6D246732B6ED201Bull, ped, variableName); }
    inline float    GET_PED_BLACKBOARD_SCRIPT_FLOAT(Ped ped, Hash variableName) { return invoke<float>(0xBACEE1485D602FF2ull, ped, variableName); }
    inline int      GET_PED_BLACKBOARD_SCRIPT_INT(Ped ped, Hash variableName) { return invoke<int>(0x67070F9848E46E4Cull, ped, variableName); }
    inline Vector3  GET_PED_BONE_COORDS(Ped ped, int boneId, Vector3 offset) { return invoke<Vector3>(0xBF1794B1E83F8039ull, ped, boneId, offset); }
    inline int      GET_PED_BONE_INDEX(Ped ped, int boneId) { return invoke<int>(0x41A551CEC0BD72F7ull, ped, boneId); }
    inline Hash     GET_PED_CAUSE_OF_DEATH(Ped ped) { return invoke<Hash>(0x4D2D23A6E9001BD5ull, ped); }
    inline int      GET_PED_COMBAT_MOVEMENT(Ped ped) { return invoke<int>(0x03514C0A2156DBEDull, ped); }
    inline int      GET_PED_COMBAT_RANGE(Ped ped) { return invoke<int>(0x2471D05F0626080Dull, ped); }
    inline bool     GET_PED_CONFIG_FLAG(Ped ped, int flagId) { return invoke<bool>(0x376D4AEC811ACEE7ull, ped, flagId); }
    inline bool     GET_PED_CURRENT_MOVE_BLEND_RATIO(Ped ped, float* speedX, float* speedY) { return invoke<bool>(0x2D3AC8F409FE9A1Eull, ped, speedX, speedY); }
    inline Vector3  GET_PED_DEFENSIVE_AREA_POSITION(Ped ped, bool p1) { return invoke<Vector3>(0x9226B32EC3F94787ull, ped, p1); }
    inline int      GET_PED_GRAPPLE_STATE(Ped ped) { return invoke<int>(0x68E5597FDCEE0EA2ull, ped); }
    inline Ped      GET_PED_GROUP_INDEX(Ped ped) { return invoke<Ped>(0x4B18598A0E9D1ECCull, ped); }
    inline bool     GET_PED_IS_BEING_GRAPPLED(Ped ped) { return invoke<bool>(0x4A74FBEAC42030DAull, ped); }
    inline bool     GET_PED_IS_DOING_COMBAT_ROLL(Ped p0) { return invoke<bool>(0x1106790C0F3A8B35ull, p0); }
    inline bool     GET_PED_IS_GRAPPLING(Ped ped) { return invoke<bool>(0xEE449C98F1661C40ull, ped); }
    inline bool     GET_PED_LAST_DAMAGE_BONE(Ped ped, int* outBone) { return invoke<bool>(0x42615B6328A69F09ull, ped, outBone); }
    inline int      GET_PED_MAX_HEALTH(Ped ped) { return invoke<int>(0x17CDB10CB8FF5BE9ull, ped); }
    inline int      GET_PED_MONEY(Ped ped) { return invoke<int>(0x45784518C096EBA4ull, ped); }
    inline void     GET_PED_NEARBY_PEDS(Ped ped, Any* sizeAndPeds, int ignoredPedType) { invoke<void>(0x8173B594DC070A03ull, ped, sizeAndPeds, ignoredPedType); }
    inline void     GET_PED_NEARBY_VEHICLES(Ped ped, Any* sizeAndVehs) { invoke<void>(0x05DEF27D30079634ull, ped, sizeAndVehs); }
    inline int      GET_PED_PARACHUTE_STATE(Ped ped) { return invoke<int>(0x833686498630267Dull, ped); }
    inline int      GET_PED_QUALITY(Ped p0) { return invoke<int>(0x0A6AED2813CDC146ull, p0); }
    inline Hash     GET_PED_RELATIONSHIP_GROUP_DEFAULT_HASH(Ped ped) { return invoke<Hash>(0xE84E1C71BD022F0Full, ped); }
    inline Hash     GET_PED_RELATIONSHIP_GROUP_HASH(Ped ped) { return invoke<Hash>(0x9D26A0FB82422FB7ull, ped); }
    inline Entity   GET_PED_SOURCE_OF_DEATH(Ped ped) { return invoke<Entity>(0x147B8D736C3749B2ull, ped); }
    inline int      GET_PED_TIME_OF_DEATH(Ped ped) { return invoke<int>(0xCEE51675E1677E84ull, ped); }
    inline float    GET_PED_TO_PLAYER_WEAPON_DAMAGE_MODIFIER(Ped ped) { return invoke<float>(0xF51D11EB6C918352ull, ped); }
    inline Ped      GET_PEDS_JACKER(Ped ped) { return invoke<Ped>(0x93E1FB3064ED723Cull, ped); }
    inline Any      GET_RELATIONSHIP_BETWEEN_PEDS(Any p0, Any p1, Any p2, Any p3) { return invoke<Any>(0xF1508EDE145A52C5ull, p0, p1, p2, p3); }
    inline int      GET_SEAT_PED_IS_TRYING_TO_ENTER(Ped ped) { return invoke<int>(0x29BE432D90B37A53ull, ped); }
    inline int      GET_SEAT_PED_IS_USING(Ped ped) { return invoke<int>(0xDDD5FF1AB18934A8ull, ped); }
    inline Vehicle  GET_VEHICLE_PED_IS_ENTERING(Ped ped, bool p1) { return invoke<Vehicle>(0x27C85A0306D96E51ull, ped, p1); }
    inline Vehicle  GET_VEHICLE_PED_IS_USING(Ped ped, bool p1) { return invoke<Vehicle>(0xE5D157829F6B52FEull, ped, p1); }
    inline void     GIVE_PED_HASH_COMMAND(Ped p0, bool p1, Hash p2) { invoke<void>(0xECDECAA4EBA97F19ull, p0, p1, p2); }
    inline void     GIVE_PED_PICKUP_OBJECT(Any p0, Any p1, Any p2, Any p3, Any p4) { invoke<void>(0xBA8FE47081B718C3ull, p0, p1, p2, p3, p4); }
    inline bool     HAS_MOTION_TYPE_ASSET_LOADED(Hash nameHash, Ped ped) { return invoke<bool>(0x5E332FCB7AB4364Eull, nameHash, ped); }
    inline void     INSTANTLY_FILL_PED_POPULATION() { invoke<void>(0xF06B837EB8A6338Cull); }
    inline bool     IS_ANY_HOSTILE_PED_NEAR_POINT(Ped ped, Vector3 pos, float radius) { return invoke<bool>(0x4DAD90609788D24Dull, ped, pos, radius); }
    inline bool     IS_INSTANTLY_FILL_PED_POPULATION_FINISHED() { return invoke<bool>(0x01333AB0F11C0F28ull); }
    inline bool     IS_META_PED_USING_COMPONENT(Ped ped, Hash kitHash) { return invoke<bool>(0xB9548C32BD16DC09ull, ped, kitHash); }
    inline bool     IS_PED_A_PLAYER(Ped ped) { return invoke<bool>(0x73934974EDACB3CBull, ped); }
    inline bool     IS_PED_AIMING_FROM_COVER(Ped ped) { return invoke<bool>(0x95CCFF1AC6674ED8ull, ped); }
    inline int      IS_PED_BEING_HOGTIED(Ped p0) { return invoke<int>(0x72E5B1FD17513080ull, p0); }
    inline bool     IS_PED_BEING_JACKED(Ped ped) { return invoke<bool>(0x20E676EC65B6801Dull, ped); }
    inline bool     IS_PED_BEING_STEALTH_KILLED(Ped ped) { return invoke<bool>(0x2163A20D79C4DC10ull, ped); }
    inline bool     IS_PED_BEING_STUNNED(Ped ped, Hash weaponType) { return invoke<bool>(0x4BEC7117B045331Cull, ped, weaponType); }
    inline bool     IS_PED_CLIMBING(Ped ped) { return invoke<bool>(0xB74019DCAC1734B0ull, ped); }
    inline bool     IS_PED_DEAD_OR_DYING(Ped ped, bool p1) { return invoke<bool>(0x7736AFC7CCE82124ull, ped, p1); }
    inline bool     IS_PED_DEFENSIVE_AREA_ACTIVE(Ped ped, bool p1) { return invoke<bool>(0xBABEDDB8459C2601ull, ped, p1); }
    inline bool     IS_PED_DIVING(Ped ped) { return invoke<bool>(0x901064EEAAD847DBull, ped); }
    inline bool     IS_PED_DOING_DRIVEBY(Ped ped) { return invoke<bool>(0xE4070D404D3F7933ull, ped); }
    inline int      IS_PED_DUCKING(Ped p0) { return invoke<int>(0xD694CD2B5ED980B4ull, p0); }
    inline bool     IS_PED_ENTERING_ANY_TRANSPORT(Ped ped) { return invoke<bool>(0x06D92CB2E2B94BE8ull, ped); }
    inline bool     IS_PED_EVASIVE_DIVING(Ped ped, Entity* evadingEntity) { return invoke<bool>(0x91EFA767BEB9BE3Dull, ped, evadingEntity); }
    inline bool     IS_PED_FACING_PED(Ped ped, Ped otherPed, float angle) { return invoke<bool>(0xF5ABA55C28E9B624ull, ped, otherPed, angle); }
    inline bool     IS_PED_FALLING(Ped ped) { return invoke<bool>(0x0E3B205C046D5EFDull, ped); }
    inline bool     IS_PED_FALLING_OVER(Ped ped) { return invoke<bool>(0x79213F09C1A6D2FBull, ped); }
    inline bool     IS_PED_FATALLY_INJURED(Ped ped) { return invoke<bool>(0xA912A57F27C6BAF8ull, ped); }
    inline bool     IS_PED_FLEEING(Ped ped) { return invoke<bool>(0xC7E07B7D44331FF4ull, ped); }
    inline bool     IS_PED_GESTURING(Ped p0) { return invoke<bool>(0x4983A0AA5394A213ull, p0); }
    inline bool     IS_PED_GETTING_INTO_A_VEHICLE(Ped ped) { return invoke<bool>(0xA8DDB87144F9D4D4ull, ped); }
    inline bool     IS_PED_GOING_INTO_COVER(Ped ped) { return invoke<bool>(0xC81A652A609A243Aull, ped); }
    inline bool     IS_PED_GROUP_MEMBER(Ped ped, Ped p1, bool p2) { return invoke<bool>(0xCB98EE6E644FE1C7ull, ped, p1, p2); }
    inline bool     IS_PED_HEADING_TOWARDS_POSITION(Ped ped, Vector3 pos, float p4) { return invoke<bool>(0x8346923F030C85BAull, ped, pos, p4); }
    inline bool     IS_PED_HUMAN(Ped ped) { return invoke<bool>(0x566D8862467FF9E2ull, ped); }
    inline bool     IS_PED_IN_ANY_BOAT(Ped p0) { return invoke<bool>(0xF73BB8B4588F1292ull, p0); }
    inline bool     IS_PED_IN_ANY_VEHICLE(Ped ped, bool atGetIn, bool p2, bool p3) { return invoke<bool>(0xE2DA35F466854298ull, ped, atGetIn, p2, p3); }
    inline bool     IS_PED_IN_COMBAT(Ped ped, Ped target) { return invoke<bool>(0x9959D871B7A60E03ull, ped, target); }
    inline bool     IS_PED_IN_GROUP(Ped ped, bool p1) { return invoke<bool>(0x2B53008BA76E353Aull, ped, p1); }
    inline bool     IS_PED_IN_MELEE_COMBAT(Ped ped) { return invoke<bool>(0xE152AEA6B1DF64D3ull, ped); }
    inline bool     IS_PED_IN_PARACHUTE_FREE_FALL(Ped ped) { return invoke<bool>(0xF0E3EDFF82317425ull, ped); }
    inline bool     IS_PED_IN_VEHICLE(Ped ped, Vehicle vehicle, bool atGetIn, bool p3, bool p4) { return invoke<bool>(0xD86446245C11B5F8ull, ped, vehicle, atGetIn, p3, p4); }
    inline bool     IS_PED_INCAPACITATED(Ped p0) { return invoke<bool>(0x2BFDD4D201674F42ull, p0); }
    inline bool     IS_PED_JACKING(Ped ped) { return invoke<bool>(0xE2049E25B51B006Eull, ped); }
    inline bool     IS_PED_JUMPING(Ped ped) { return invoke<bool>(0xFF5F4068312543A6ull, ped); }
    inline bool     IS_PED_JUMPING_OUT_OF_VEHICLE(Ped ped) { return invoke<bool>(0xDFBB49C9BCC22001ull, ped); }
    inline bool     IS_PED_LANDING(Ped p0) { return invoke<bool>(0x809AA2B646E54C41ull, p0); }
    inline bool     IS_PED_MALE(Ped ped) { return invoke<bool>(0x8B7745B99260A055ull, ped); }
    inline bool     IS_PED_MODEL(Ped ped, Hash modelHash) { return invoke<bool>(0xCA75A408362AA4E5ull, ped, modelHash); }
    inline bool     IS_PED_ON_ANY_BIKE(Entity p0) { return invoke<bool>(0x94C74948338D2A83ull, p0); }
    inline bool     IS_PED_ON_FOOT(Ped ped) { return invoke<bool>(0x4C80A64DFE011982ull, ped); }
    inline bool     IS_PED_ON_SPECIFIC_VEHICLE(Ped ped, Vehicle vehicle) { return invoke<bool>(0xA650C44D13A0991Bull, ped, vehicle); }
    inline bool     IS_PED_ON_VEHICLE(Ped ped, bool p1) { return invoke<bool>(0x8671A054988DD514ull, ped, p1); }
    inline bool     IS_PED_OPENING_DOOR(Ped p0) { return invoke<bool>(0xFEFB9B03C69ACE9Aull, p0); }
    inline bool     IS_PED_PERFORMING_MELEE_ACTION(Ped ped, int p1, Hash p2) { return invoke<bool>(0x0667F0282335E6E2ull, ped, p1, p2); }
    inline bool     IS_PED_RAGDOLL(Ped ped) { return invoke<bool>(0xA7E3A4AAB81B1688ull, ped); }
    inline bool     IS_PED_READY_TO_RENDER(Ped ped) { return invoke<bool>(0x273014C35F437051ull, ped); }
    inline bool     IS_PED_RELOADING(Ped ped) { return invoke<bool>(0x739BA6AEDB4EFF39ull, ped); }
    inline bool     IS_PED_RESPONDING_TO_EVENT(Ped ped, Hash eventType) { return invoke<bool>(0x8A378F979DA488B2ull, ped, eventType); }
    inline bool     IS_PED_RESPONDING_TO_THREAT(Ped ped) { return invoke<bool>(0xBCC0D32988ADA440ull, ped); }
    inline bool     IS_PED_RUNNING_MOBILE_PHONE_TASK(Ped ped, bool p1) { return invoke<bool>(0x7D0DA88AD501AD08ull, ped, p1); }
    inline bool     IS_PED_SHOOTING(Ped ped) { return invoke<bool>(0x32F80E5ECB9E97D7ull, ped); }
    inline bool     IS_PED_SITTING_IN_ANY_VEHICLE(Ped ped) { return invoke<bool>(0x124601077D955A79ull, ped); }
    inline bool     IS_PED_SITTING_IN_VEHICLE(Ped ped, Vehicle vehicle) { return invoke<bool>(0x86DCF03D57F755E2ull, ped, vehicle); }
    inline bool     IS_PED_STOPPED(Ped ped) { return invoke<bool>(0x0B475DEBACF6BB09ull, ped); }
    inline bool     IS_PED_SWIMMING(Ped ped) { return invoke<bool>(0xED6A4B3D621CD89Cull, ped); }
    inline bool     IS_PED_SWIMMING_UNDER_WATER(Ped ped) { return invoke<bool>(0xAC66D0CB3FDB7965ull, ped); }
    inline bool     IS_PED_TRYING_TO_ENTER_A_LOCKED_VEHICLE(Ped ped) { return invoke<bool>(0x201A0973BB2D72A2ull, ped); }
    inline bool     IS_PED_USING_ACTION_MODE(Ped ped) { return invoke<bool>(0x2F7A08BAFF18CB97ull, ped); }
    inline bool     IS_PED_USING_ANY_SCENARIO(Ped ped, bool p1) { return invoke<bool>(0x7F07AEBCA854B5CFull, ped, p1); }
    inline bool     IS_PED_USING_SCENARIO_HASH(Ped ped, Hash scenarioHash) { return invoke<bool>(0xA837DD93CB2953EEull, ped, scenarioHash); }
    inline Any      IS_PED_USING_THIS_SCENARIO(Any p0, Any p1, Any p2, Any p3) { return invoke<Any>(0x4994306163ABFBE4ull, p0, p1, p2, p3); }
    inline bool     IS_PED_VAULTING(Ped ped) { return invoke<bool>(0x0A8CF4A1EE838F2Eull, ped); }
    inline bool     IS_TRACKED_PED_VISIBILITY_PERCENTAGE_NOT_LESS_THAN(Ped p0, float p1) { return invoke<bool>(0xDD4B49BEFF1901C9ull, p0, p1); }
    inline bool     IS_USING_SLIPSTREAM(Ped p0) { return invoke<bool>(0x03F6C255F1B3A65Full, p0); }
    inline void     KNOCK_OFF_PED_PROP(Ped ped, bool p1, bool p2, bool p3, bool p4) { invoke<void>(0xC99EA0B790287E95ull, ped, p1, p2, p3, p4); }
    inline void     KNOCK_PED_OFF_VEHICLE(Ped ped) { invoke<void>(0x83D657BEBA443458ull, ped); }
    inline void     PLAY_FACIAL_ANIM(Ped ped, Hash animName, Hash animDict) { invoke<void>(0x5363FF121E19A357ull, ped, animName, animDict); }
    inline void     POPULATE_NOW() { invoke<void>(0x96ECCB0515355B5Aull); }
    inline void     REFRESH_CARRIED_PED_FOR_PED(Ped p0, Player p1, int p2, bool p3) { invoke<void>(0x2769FFACB6A9A4A5ull, p0, p1, p2, p3); }
    inline void     REGISTER_HATED_TARGETS_AROUND_PED(Ped ped, float radius, bool p2) { invoke<void>(0x407CAB016DDD0CFFull, ped, radius, p2); }
    inline void     REGISTER_TARGET(Ped ped, Ped targetPed, bool p2) { invoke<void>(0x05CB045DD0DA2651ull, ped, targetPed, p2); }
    inline void     RELEASE_PED_VISIBILITY_TRACKING(Ped p0) { invoke<void>(0x07956039D15A7F34ull, p0); }
    inline void     REMOVE_GROUP(Ped p0) { invoke<void>(0x89508FAC714D096Full, p0); }
    inline void     REMOVE_PED_DEFENSIVE_AREA(Ped ped, bool toggle) { invoke<void>(0xEF8BAF568B2B1FD7ull, ped, toggle); }
    inline void     REMOVE_PED_FROM_GROUP(Ped ped) { invoke<void>(0x04EB943D128BFF80ull, ped); }
    inline void     REMOVE_PED_PREFERRED_COVER_SET(Ped p0) { invoke<void>(0x6210BAEAC5E57E0Eull, p0); }
    inline void     REMOVE_RELATIONSHIP_GROUP(Hash groupHash) { invoke<void>(0x54C6C25D4945DBBBull, groupHash); }
    inline void     REMOVE_SCENARIO_BLOCKING_AREA(int p0, bool p1) { invoke<void>(0x391D6299CE2E948Bull, p0, p1); }
    inline void     REMOVE_SCENARIO_BLOCKING_AREAS() { invoke<void>(0x756D65B62C8BFE28ull); }
    inline Any      REQUEST_META_PED_COMPONENT(Any p0, Any p1, Any p2, Any p3, Any p4) { return invoke<Any>(0x79066333149CF13Cull, p0, p1, p2, p3, p4); }
    inline void     REQUEST_PED_VEHICLE_VISIBILITY_TRACKING(Ped p0, bool p1) { invoke<void>(0x545B9DF63BF0C37Aull, p0, p1); }
    inline void     REQUEST_PED_VISIBILITY_TRACKING(Ped p0) { invoke<void>(0x67DFC8F39FF4422Dull, p0); }
    inline void     RESET_AI_MELEE_WEAPON_DAMAGE_MODIFIER() { invoke<void>(0x2E29C3C0B91A9583ull); }
    inline void     RESET_PED_LAST_VEHICLE(Ped ped) { invoke<void>(0x9572274444721730ull, ped); }
    inline void     RESURRECT_PED(Ped ped) { invoke<void>(0x74639FCA8E43717Cull, ped); }
    inline void     REVIVE_INJURED_PED(Ped ped) { invoke<void>(0x773266317275327Cull, ped); }
    inline void     SET_AI_MELEE_WEAPON_DAMAGE_MODIFIER(float modifier) { invoke<void>(0x22BE8DAB99B9F212ull, modifier); }
    inline void     SET_ALLOW_LOCKON_TO_PED_IF_FRIENDLY(Ped p0, bool p1) { invoke<void>(0xEA1AD9F269938B4Eull, p0, p1); }
    inline void     SET_BLOCKING_OF_NON_TEMPORARY_EVENTS(Ped ped, bool toggle) { invoke<void>(0x9268240B607556B2ull, ped, toggle); }
    inline void     SET_BLOCKING_OF_NON_TEMPORARY_EVENTS_FOR_AMBIENT_PEDS_THIS_FRAME(bool p0) { invoke<void>(0xBB7A09AC66EE0B5Dull, p0); }
    inline void     SET_COMBAT_FLOAT(Ped ped, int combatType, float newValue) { invoke<void>(0xBE1267E300BE4B4Eull, ped, combatType, newValue); }
    inline void     SET_CORPSE_RAGDOLL_FRICTION(Ped ped, float p1) { invoke<void>(0x8794E410D8CADCC5ull, ped, p1); }
    inline void     SET_CREATE_RANDOM_COPS(bool toggle) { invoke<void>(0xFDB2AC92EFD1974Dull, toggle); }
    inline void     SET_DRIVER_ABILITY(Ped driver, float ability) { invoke<void>(0xFBD03A3C4E6A0057ull, driver, ability); }
    inline void     SET_DRIVER_AGGRESSIVENESS(Ped driver, float aggressiveness) { invoke<void>(0x35EFB1C358CE09F7ull, driver, aggressiveness); }
    inline void     SET_DRIVER_RACING_MODIFIER(Ped driver, float modifier) { invoke<void>(0xF15B4D68212A50A5ull, driver, modifier); }
    inline void     SET_ENABLE_BOUND_ANKLES(Ped ped, bool toggle) { invoke<void>(0xA3A703D13AD1F07Aull, ped, toggle); }
    inline void     SET_ENABLE_HANDCUFFS(Ped ped, bool p1, bool p2) { invoke<void>(0x2A9ABD0520E5074Aull, ped, p1, p2); }
    inline void     SET_ENABLE_SCUBA(Entity p0, bool p1) { invoke<void>(0x59A52021D56E49E8ull, p0, p1); }
    inline void     SET_GROUP_FORMATION(Ped p0, int formationType) { invoke<void>(0x508173E131D0A03Cull, p0, formationType); }
    inline void     SET_GROUP_FORMATION_SPACING(Any p0, Any p1, Any p2, Any p3, Any p4) { invoke<void>(0xB3D736E9E262BAFFull, p0, p1, p2, p3, p4); }
    inline void     SET_GROUP_SEPARATION_RANGE(Any p0, Any p1, Any p2) { invoke<void>(0x73011B1BBEFD387Aull, p0, p1, p2); }
    inline void     SET_IK_TARGET(Ped ped, int ikIndex, Entity entityLookAt, int boneLookAt, Vector3 offset, int p7, int blendInDuration, int blendOutDuration) { invoke<void>(0x903113263CD8863Eull, ped, ikIndex, entityLookAt, boneLookAt, offset, p7, blendInDuration, blendOutDuration); }
    inline void     SET_LOOTING_FLAG(Ped ped, int lootFlag, bool enabled) { invoke<void>(0xFE4B3F689A960CE5ull, ped, lootFlag, enabled); }
    inline void     SET_PED_ACCURACY(Ped ped, int accuracy) { invoke<void>(0xE2B62149851047A3ull, ped, accuracy); }
    inline void     SET_PED_ARMOUR(Ped ped, int seconds) { invoke<void>(0x344739AAF8F29535ull, ped, seconds); }
    inline void     SET_PED_AS_GROUP_LEADER(Ped ped, Ped p1, bool p2) { invoke<void>(0xAB9A0431D587E69Full, ped, p1, p2); }
    inline void     SET_PED_AS_GROUP_MEMBER(Ped ped, Ped p1) { invoke<void>(0x9A24CE4A60CB7F01ull, ped, p1); }
    inline void     SET_PED_CAN_ARM_IK(Ped ped, bool toggle) { invoke<void>(0xEC4B37BE93C4B292ull, ped, toggle); }
    inline void     SET_PED_CAN_BE_INCAPACITATED(Ped p0, bool p1) { invoke<void>(0x2753BEA2BB08AA07ull, p0, p1); }
    inline void     SET_PED_CAN_BE_KNOCKED_OFF_VEHICLE(Ped ped, int state) { invoke<void>(0xE4B883B7859ACA96ull, ped, state); }
    inline void     SET_PED_CAN_BE_TARGETED_WHEN_INJURED(Ped ped, bool toggle) { invoke<void>(0x067870A89C73FC4Full, ped, toggle); }
    inline void     SET_PED_CAN_HEAD_IK(Ped ped, bool toggle) { invoke<void>(0xD3AACF233EE3E7F6ull, ped, toggle); }
    inline void     SET_PED_CAN_PLAY_AMBIENT_ANIMS(Ped ped, bool toggle) { invoke<void>(0x66DA58F19C8C2ECBull, ped, toggle); }
    inline void     SET_PED_CAN_PLAY_AMBIENT_BASE_ANIMS(Ped ped, bool toggle) { invoke<void>(0xEADAB8BFF14FA7A2ull, ped, toggle); }
    inline void     SET_PED_CAN_PLAY_GESTURE_ANIMS(Ped ped, bool p1, int p2) { invoke<void>(0xCDFA7FDB450DF3ABull, ped, p1, p2); }
    inline void     SET_PED_CAN_RAGDOLL(Ped ped, bool toggle) { invoke<void>(0xA95AB1D54ED7C88Full, ped, toggle); }
    inline void     SET_PED_CAN_RAGDOLL_FROM_PLAYER_IMPACT(Ped ped, bool toggle) { invoke<void>(0x16F545DA2066C11Aull, ped, toggle); }
    inline void     SET_PED_CAN_TELEPORT_TO_GROUP_LEADER(Ped pedHandle, Ped p1, bool toggle) { invoke<void>(0x4C0DB9B8D1D0BDBFull, pedHandle, p1, toggle); }
    inline void     SET_PED_CAN_USE_AUTO_CONVERSATION_LOOKAT(Ped ped, bool toggle) { invoke<void>(0xF9BCB98713B97913ull, ped, toggle); }
    inline void     SET_PED_CAPSULE(Ped ped, float value, bool p2) { invoke<void>(0x137CC21DC9B20A99ull, ped, value, p2); }
    inline void     SET_PED_COMBAT_ABILITY(Ped ped, int abilityLevel) { invoke<void>(0xC94D0257389DD3F2ull, ped, abilityLevel); }
    inline void     SET_PED_COMBAT_ATTRIBUTES(Ped ped, int attributeIndex, bool enabled) { invoke<void>(0xF86A1FE660886B8Cull, ped, attributeIndex, enabled); }
    inline void     SET_PED_COMBAT_MOVEMENT(Ped ped, int combatMovement) { invoke<void>(0x65042FA8B2635EFFull, ped, combatMovement); }
    inline void     SET_PED_COMBAT_RANGE(Ped ped, int range) { invoke<void>(0x4DC1B684C39F98B8ull, ped, range); }
    inline void     SET_PED_CONFIG_FLAG(Ped ped, int flagId, bool value) { invoke<void>(0x40BE3B9CE6EC01B3ull, ped, flagId, value); }
    inline void     SET_PED_DEFENSIVE_AREA_DIRECTION(Ped ped, Vector3 p1, bool p4) { invoke<void>(0xC5B50052BEC39389ull, ped, p1, p4); }
    inline void     SET_PED_DEFENSIVE_AREA_VOLUME(Ped ped, Volume volume, bool p2, bool p3, bool p4) { invoke<void>(0x7EBB327E03C24663ull, ped, volume, p2, p3, p4); }
    inline void     SET_PED_DENSITY_MULTIPLIER_THIS_FRAME(float p0) { invoke<void>(0x20E10293D13ADD21ull, p0); }
    inline void     SET_PED_DESIRED_HEADING(Ped ped, float heading) { invoke<void>(0xD557018F55A58131ull, ped, heading); }
    inline void     SET_PED_DIES_WHEN_INJURED(Ped p0, bool p1) { invoke<void>(0x3AF3ADE13DC2D490ull, p0, p1); }
    inline void     SET_PED_ENABLE_WEAPON_BLOCKING(Ped p0, bool p1) { invoke<void>(0x74A4D9418BADF123ull, p0, p1); }
    inline void     SET_PED_FIRING_PATTERN(Ped ped, Hash patternHash) { invoke<void>(0x5ED52756653A880Aull, ped, patternHash); }
    inline void     SET_PED_FLEE_ATTRIBUTES(Ped ped, int attributeFlags, bool enable) { invoke<void>(0x837128368F5D2EECull, ped, attributeFlags, enable); }
    inline void     SET_PED_GRAVITY(Ped ped, bool toggle) { invoke<void>(0x495269F5600BB849ull, ped, toggle); }
    inline void     SET_PED_GROUP_MEMBER_PASSENGER_INDEX(Ped ped, int index) { invoke<void>(0x139430C3F4224726ull, ped, index); }
    inline void     SET_PED_INTO_VEHICLE(Ped ped, Vehicle vehicle, int seatIndex) { invoke<void>(0x61E3F9C208A4F29Dull, ped, vehicle, seatIndex); }
    inline void     SET_PED_IS_IGNORED_BY_AUTO_OPEN_DOORS(Ped ped, bool p1) { invoke<void>(0x2291AF73CC59F274ull, ped, p1); }
    inline void     SET_PED_KEEP_TASK(Ped ped, bool toggle) { invoke<void>(0xF043FD1068E2C789ull, ped, toggle); }
    inline void     SET_PED_LASSO_HOGTIE_FLAG(Ped ped, int flagId, bool value) { invoke<void>(0xF3E72068519FFBEDull, ped, flagId, value); }
    inline void     SET_PED_LEG_IK_MODE(Ped ped, int mode) { invoke<void>(0x900601423C690A47ull, ped, mode); }
    inline void     SET_PED_MAX_HEALTH(Ped ped, int value) { invoke<void>(0xB0CBE62C0A09C873ull, ped, value); }
    inline void     SET_PED_MAX_MOVE_BLEND_RATIO(Ped p0, float p1) { invoke<void>(0xBD882D146BFE0D2Dull, p0, p1); }
    inline void     SET_PED_MAX_TIME_IN_WATER(Ped ped, float value) { invoke<void>(0xF99DEEC2BC37AE96ull, ped, value); }
    inline void     SET_PED_MAX_TIME_UNDERWATER(Ped ped, float value) { invoke<void>(0xD7261ADD945BD73Aull, ped, value); }
    inline void     SET_PED_MIN_MOVE_BLEND_RATIO(Ped p0, float p1) { invoke<void>(0x966C42A658E1B4E8ull, p0, p1); }
    inline void     SET_PED_MONEY(Ped ped, int amount) { invoke<void>(0x797B3E4A563769F1ull, ped, amount); }
    inline void     SET_PED_MOVE_RATE_OVERRIDE(Ped ped, float value) { invoke<void>(0x5AF5C62EF7A407F0ull, ped, value); }
    inline void     SET_PED_OWNS_ANIMAL(Any p0, Any p1, Any p2, Any p3, Any p4) { invoke<void>(0xACC25696A15377DCull, p0, p1, p2, p3, p4); }
    inline void     SET_PED_PATH_CLIMB_COST_MODIFIER(Ped p0, Any p1) { invoke<void>(0x6D678B0C53CF4581ull, p0, p1); }
    inline void     SET_PED_PLAYS_HEAD_ON_HORN_ANIM_WHEN_DIES_IN_VEHICLE(Ped ped, bool toggle) { invoke<void>(0x58A512C26B26B40Eull, ped, toggle); }
    inline void     SET_PED_RELATIONSHIP_GROUP_DEFAULT_HASH(Ped ped, Hash hash) { invoke<void>(0xAE786617524C0DF9ull, ped, hash); }
    inline void     SET_PED_RELATIONSHIP_GROUP_HASH(Ped ped, Hash relationshipGroup) { invoke<void>(0x7D62226D37F58B53ull, ped, relationshipGroup); }
    inline void     SET_PED_SHOOT_RATE(Ped ped, int shootRate) { invoke<void>(0x66F8AD239EB25FDDull, ped, shootRate); }
    inline bool     SET_PED_SHOULD_PLAY_COMBAT_SCENARIO_EXIT(Ped ped, Vector3 pos, int lookIntensity) { return invoke<bool>(0x81C4E1157FDF6D4Full, ped, pos, lookIntensity); }
    inline bool     SET_PED_SHOULD_PLAY_DIRECTED_NORMAL_SCENARIO_EXIT(Ped ped, Vector3 pos) { return invoke<bool>(0x1F7B846F1396CA14ull, ped, pos); }
    inline bool     SET_PED_SHOULD_PLAY_EMOTIONAL_SCENARIO_EXIT(Ped ped, Vector3 pos, int lookIntensity) { return invoke<bool>(0xFE2D22B89D0252A1ull, ped, pos, lookIntensity); }
    inline bool     SET_PED_SHOULD_PLAY_FLEE_SCENARIO_EXIT(Ped ped, Vector3 pos, int lookIntensity) { return invoke<bool>(0x13CCE58F11127050ull, ped, pos, lookIntensity); }
    inline void     SET_PED_SHOULD_PLAY_IMMEDIATE_SCENARIO_EXIT(Ped ped) { invoke<void>(0xADDBC5CF0E3FC5ACull, ped); }
    inline void     SET_PED_SHOULD_PLAY_NORMAL_SCENARIO_EXIT(Ped ped) { invoke<void>(0xB0D524675C56D663ull, ped); }
    inline bool     SET_PED_SHOULD_PLAY_QUICK_SCENARIO_EXIT(Ped ped, Vector3 pos, int lookIntensity) { return invoke<bool>(0x6D68EE83B9C7FCBDull, ped, pos, lookIntensity); }
    inline void     SET_PED_SPHERE_DEFENSIVE_AREA(Ped ped, Vector3 pos, float radius, bool p5, bool p6, bool p7) { invoke<void>(0x8C68B7FB62CEAE5Cull, ped, pos, radius, p5, p6, p7); }
    inline void     SET_PED_SWEAT(Ped ped, float sweat) { invoke<void>(0xA69C82E0D84FBFA0ull, ped, sweat); }
    inline void     SET_PED_TARGET_ACTION_DISABLE_FLAG(Ped p0, int p1) { invoke<void>(0x66E4AFB22913D6D9ull, p0, p1); }
    inline void     SET_PED_TARGET_LOSS_RESPONSE(Ped ped, int responseType) { invoke<void>(0x67DC25B5F8FC46F8ull, ped, responseType); }
    inline void     SET_PED_TO_PLAYER_WEAPON_DAMAGE_MODIFIER(Ped ped, float damageModifier) { invoke<void>(0xEE484EF528851B79ull, ped, damageModifier); }
    inline void     SET_PED_USING_ACTION_MODE(Ped ped, bool bActionModeEnabled, int p2) { invoke<void>(0x1F04AC9828A5330Aull, ped, bActionModeEnabled, p2); }
    inline void     SET_PED_WETNESS_ENABLED_THIS_FRAME(Ped ped) { invoke<void>(0xF84ACFE64AB7A1B6ull, ped); }
    inline void     SET_PED_WETNESS_HEIGHT(Ped ped, float height) { invoke<void>(0x2DA8E55FBB349BB8ull, ped, height); }
    inline void     SET_RAGDOLL_BLOCKING_FLAGS(Ped ped, int flags) { invoke<void>(0x988D727BD996A138ull, ped, flags); }
    inline void     SET_RELATIONSHIP_BETWEEN_GROUPS(int relationship, Hash group1, Hash group2) { invoke<void>(0xC8A5C85240DA1476ull, relationship, group1, group2); }
    inline void     SET_RELATIONSHIP_GROUP_AFFECTS_WANTED_LEVEL(int p0, bool p1) { invoke<void>(0x72B764C3DFEE0542ull, p0, p1); }
    inline void     SET_SCENARIO_PED_DENSITY_MULTIPLIER_THIS_FRAME(float multiplier) { invoke<void>(0x5E3FC76785AA9EBCull, multiplier); }
    inline void     SPAWNPOINTS_CANCEL_SEARCH() { invoke<void>(0x6B8D5607011B5ABAull); }
    inline int      SPAWNPOINTS_GET_NUM_SEARCH_RESULTS() { return invoke<int>(0x73BB503D59CA3EE4ull); }
    inline void     SPAWNPOINTS_GET_SEARCH_RESULT(int randomInt, float* x, float* y, float* z) { invoke<void>(0x380A916FD7F381C5ull, randomInt, x, y, z); }
    inline bool     SPAWNPOINTS_IS_SEARCH_ACTIVE() { return invoke<bool>(0x69FFE0A1C398AF96ull); }
    inline bool     SPAWNPOINTS_IS_SEARCH_COMPLETE() { return invoke<bool>(0xCD5AC2445A790414ull); }
    inline bool     SPAWNPOINTS_IS_SEARCH_FAILED() { return invoke<bool>(0x57F5E86D0BBA2172ull); }
    inline void     SPAWNPOINTS_START_SEARCH(Vector3 p0, float p3, float p4, int interiorFlags, float scale, int duration, float p6, float p7) { invoke<void>(0x6F52AD9BD206FC73ull, p0, p3, p4, interiorFlags, scale, duration, p6, p7); }
    inline void     STOP_PED_WEAPON_FIRING_WHEN_DROPPED(Ped p0) { invoke<void>(0x5D6B73FD4A1FFE7Full, p0); }
    inline float    TIME_SINCE_PED_LAST_SHOT(Ped ped) { return invoke<float>(0x38D4FA96D7A2C93Aull, ped); }
    inline bool     WAS_PED_KILLED_BY_STEALTH(Ped ped) { return invoke<bool>(0x588E4FFF067FF55Eull, ped); }
    inline bool     WAS_PED_KILLED_BY_TAKEDOWN(Ped ped) { return invoke<bool>(0xC638CB8380F71D9Full, ped); }
    inline bool     WAS_PED_KNOCKED_OUT(Ped ped) { return invoke<bool>(0x153112DE9E89808Cull, ped); }
    inline bool     WAS_PED_SKELETON_UPDATED(Ped ped) { return invoke<bool>(0x1F007AA6EE4B663Eull, ped); }
}

namespace PERSCHAR
{
    inline void     _ALLOW_PERSCHAR_AMBIENT_CONTROL(Any p0, Any p1) { invoke<void>(0xC6A930DA49A1808Cull, p0, p1); }
    inline void     _ALLOW_PERSCHAR_GLOBAL_SPAWNING() { invoke<void>(0xE0D39E36D16A8557ull); }
    inline void     _ALLOW_PERSCHAR_SPAWN(Hash perschar) { invoke<void>(0x22C463A247D0F0B6ull, perschar); }
    inline void     _ALLOW_PERSCHAR_STREAMING(Hash perschar) { invoke<void>(0xBF1073DBCB86FCB9ull, perschar); }
    inline void     _ALLOW_PERSISTENT_CHARACTER_SPAWN(Any p0, Any p1) { invoke<void>(0x21705E64B07E152Eull, p0, p1); }
    inline Any      _CAN_PERSCHAR_OWNERSHIP_BE_CLAIMED(Any p0, Any p1, Any p2) { return invoke<Any>(0xCFA7227120B4BF6Dull, p0, p1, p2); }
    inline void     _CLAIM_FORCED_EVENT_PERSCHAR(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5) { invoke<void>(0xE57D5A7C8314EA1Cull, p0, p1, p2, p3, p4, p5); }
    inline void     _CLEAR_PERSCHAR_OUTFIT(int perscharHash, int outfit) { invoke<void>(0x2D409706ACA59955ull, perscharHash, outfit); }
    inline PersChar _CREATE_PERSISTENT_CHARACTER(Hash hash) { return invoke<PersChar>(0x9A7C26AEB0891C98ull, hash); }
    inline bool     _DECREASE_PERSCHAR_DIRT_LEVELS(int perscharHash, int minLevel) { return invoke<bool>(0xBC7A23E46395D471ull, perscharHash, minLevel); }
    inline void     _DELETE_PERSCHAR(PersChar persChar) { invoke<void>(0xB2A0083F03883A4Bull, persChar); }
    inline void     _DISABLE_INDEXED_PERSISTENT_CHARACTER(int perscharIndex, int reason) { invoke<void>(0x1A5345CF00FBC741ull, perscharIndex, reason); }
    inline void     _DISABLE_PERSISTENT_CHARACTER(Hash p0) { invoke<void>(0x06270AD55E098FD2ull, p0); }
    inline bool     _DOES_PERSCHAR_MATCH_OUTFIT_CONDITION(int perscharHash, Hash conditionHash) { return invoke<bool>(0x99AD1AF85893C271ull, perscharHash, conditionHash); }
    inline bool     _DOES_PERSCHAR_RECORD_HAVE_FLAG(int p0) { return invoke<bool>(0xB92BEDE7C6CCDCA1ull, p0); }
    inline Any      _DOES_THREAD_OWN_PERSCHAR(Any p0, Any p1, Any p2, Any p3) { return invoke<Any>(0x9AD9ECF1F2C77EEDull, p0, p1, p2, p3); }
    inline void     _ENABLE_INDEXED_PERSISTENT_CHARACTER(int perscharIndex, int reason) { invoke<void>(0x3E8F3BB39AFBBFDFull, perscharIndex, reason); }
    inline void     _ENABLE_PERSISTENT_CHARACTER(Hash p0) { invoke<void>(0x3329A2F9532FE6ACull, p0); }
    inline bool     _EVOLVE_PERSCHAR_DIRT_LEVELS(int perscharHash, int interval, int applyRates) { return invoke<bool>(0x1C1C58030AAA1665ull, perscharHash, interval, applyRates); }
    inline void     _FORCE_DESPAWN_PERSCHAR(PersChar persChar) { invoke<void>(0x093C2D7884DFB077ull, persChar); }
    inline Entity   _FORCE_SPAWN_PERSCHAR(PersChar persChar) { return invoke<Entity>(0x88668B8DF3523C56ull, persChar); }
    inline Any      _FORCE_SPAWN_PERSCHAR_ASYNC(Any p0, Any p1, Any p2, Any p3) { return invoke<Any>(0x6938061DC7C7076Cull, p0, p1, p2, p3); }
    inline void     _FREE_PERSCHAR_VEHICLE(int perscharHash) { invoke<void>(0xFC813BA1F986431Cull, perscharHash); }
    inline int      _GET_ACTIVE_PERSCHAR_OUTFIT_HASH(int perscharHash, bool stored) { return invoke<int>(0x191BF9A5317725A0ull, perscharHash, stored); }
    inline int      _GET_HANDLE_OF_PERSCHAR_OUTFIT(int perschar, Hash outfit) { return invoke<int>(0x0E21C2761D0FB0EBull, perschar, outfit); }
    inline Any      _GET_OWNING_THREAD_OF_PERSCHAR(Any p0, Any p1, Any p2, Any p3) { return invoke<Any>(0xC50B713D7C403882ull, p0, p1, p2, p3); }
    inline Any      _GET_PERSCHAR_DISPLAY_NAME(Any perscharHash) { return invoke<Any>(0xDA5A36CE85898F68ull, perscharHash); }
    inline PersChar _GET_PERSCHAR_INDEX_FROM_PED_INDEX(Ped ped) { return invoke<PersChar>(0xC2AFEF69CD5E1C47ull, ped); }
    inline Any      _GET_PERSCHAR_INFO_HASH(Any p0, Any p1) { return invoke<Any>(0xE14D40F7F7B2B95Dull, p0, p1); }
    inline Any      _GET_PERSCHAR_LAST_HEADING(Any p0, Any p1) { return invoke<Any>(0x48DD2B067C5F1F11ull, p0, p1); }
    inline Any      _GET_PERSCHAR_LOCALIZED_NAME(Any perscharHash) { return invoke<Any>(0x3879AA499D7513C7ull, perscharHash); }
    inline Hash     _GET_PERSCHAR_MODEL_NAME(Hash persCharHash) { return invoke<Hash>(0x39FE8C2E5FF208F9ull, persCharHash); }
    inline int      _GET_PERSCHAR_NAME(Hash p0) { return invoke<int>(0x45651669594B90BAull, p0); }
    inline int      _GET_PERSCHAR_OUTFIT(Hash persCharHash) { return invoke<int>(0x8213FCAC2369AA2Bull, persCharHash); }
    inline Ped      _GET_PERSCHAR_PED_INDEX(PersChar persChar) { return invoke<Ped>(0x9351E011CE38F58Eull, persChar); }
    inline Any      _GET_PERSCHAR_POSITION(Any p0, Any p1) { return invoke<Any>(0x637CD35DA1190333ull, p0, p1); }
    inline int      _GET_PERSCHAR_SCHEDULE(int p0) { return invoke<int>(0x71BFC8A6314BF498ull, p0); }
    inline int      _GET_PERSCHAR_TYPE(int perscharHash) { return invoke<int>(0x383FE10E9DA2DA5Cull, perscharHash); }
    inline Any      _GET_PERSCHAR_VEHICLE(Any p0, Any p1) { return invoke<Any>(0x082EBA7007218EABull, p0, p1); }
    inline void     _GET_PERSCHARS_IN_ITEMSET(int p0) { invoke<void>(0xDECA532CA1D5FD7Eull, p0); }
    inline bool     _GET_PLAYER_PERSCHAR_DIRT_INFO_FOR_ZONE(int p0, int p1, Any* p2) { return invoke<bool>(0x7F8ADB0301DBABC2ull, p0, p1, p2); }
    inline float    _GET_PLAYER_PERSCHAR_DIRT_INTENSITY(int perscharHash) { return invoke<float>(0xD3772573BB676DDDull, perscharHash); }
    inline bool     _GET_PLAYER_PERSCHAR_INCLUDED_KIT(int perschar, Any* savedKit, Any* categoryKit, Any* extra) { return invoke<bool>(0xB6A912351184D06Aull, perschar, savedKit, categoryKit, extra); }
    inline void     _GET_PRESET_MODELS_WITH_ALL_TAGS(Any p0, Any p1) { invoke<void>(0xCAD84A37FF790367ull, p0, p1); }
    inline Any      _GET_SCHEDULE_ACTIVE_OF_PERSCHAR(Any p0, Any p1) { return invoke<Any>(0x50D6F38557EDF141ull, p0, p1); }
    inline Any      _GET_SCHEDULE_CURRENT_ENTRY_OF_PERSCHAR(Any p0, Any p1) { return invoke<Any>(0x36D5CFBB96879B6Aull, p0, p1); }
    inline Any      _GET_SCHEDULE_ENTRY_IS_SCENARIO_OF_PERSCHAR(Any p0, Any p1, Any p2) { return invoke<Any>(0x11246020E3745561ull, p0, p1, p2); }
    inline Any      _GET_SCHEDULE_ENTRY_POSITION_OF_PERSCHAR(Any p0, Any p1, Any p2) { return invoke<Any>(0x55F1D23C9ED49CB5ull, p0, p1, p2); }
    inline bool     _IS_ALIVE_PERSISTENT_CHARACTER(int perscharHash) { return invoke<bool>(0x941D764977A4B9B6ull, perscharHash); }
    inline bool     _IS_ALLOWED_PERSISTENT_CHARACTER(int perscharHash) { return invoke<bool>(0xDC5C6EEADB8B5D41ull, perscharHash); }
    inline Any      _IS_AMBIENT_CHARACTER_SPAWNED(Any p0, Any p1) { return invoke<Any>(0x388DC74CB5038D77ull, p0, p1); }
    inline bool     _IS_ENABLED_PERSISTENT_CHARACTER(int p0) { return invoke<bool>(0x948B09AA2AC2853Cull, p0); }
    inline bool     _IS_PERSCHAR_TIMESTAMP_VALID(int p0, Any* p1, Any* p2) { return invoke<bool>(0x7A514E53A338357Cull, p0, p1, p2); }
    inline bool     _IS_PERSISTENT_CHARACTER_DEAD(PersChar persChar) { return invoke<bool>(0x59F8BD2814674C73ull, persChar); }
    inline bool     _IS_PERSISTENT_CHARACTER_ENTITY_READY(int p0) { return invoke<bool>(0xCD0642905E055F22ull, p0); }
    inline Any      _IS_PERSISTENT_CHARACTER_PERMANENTLY_DEAD(Any p0, Any p1) { return invoke<Any>(0x39740738427EBD93ull, p0, p1); }
    inline bool     _IS_PERSISTENT_CHARACTER_PERMANENTLY_DEAD_BY_HASH(int persCharHash) { return invoke<bool>(0x16DF3E8BC4D96160ull, persCharHash); }
    inline bool     _IS_PERSISTENT_CHARACTER_VALID(PersChar persChar) { return invoke<bool>(0x6ECCAA0C7FF20C03ull, persChar); }
    inline void     _OVERRIDE_PERSCHAR_AMBIENT_CONTROL(Any p0, Any p1) { invoke<void>(0x89D1EBF498A64119ull, p0, p1); }
    inline void     _PAUSE_ALL_PERSCHAR_SPAWNING() { invoke<void>(0xF1F46645103A3998ull); }
    inline void     _PAUSE_PERSCHAR_SPAWN(Hash p0) { invoke<void>(0x42C4796C12979D28ull, p0); }
    inline void     _PAUSE_PERSCHAR_STREAMING(Hash p0) { invoke<void>(0x5B6ECB8753541626ull, p0); }
    inline void     _PAUSE_PERSISTENT_CHARACTER_SPAWN(Any p0, Any p1) { invoke<void>(0x418F643703392472ull, p0, p1); }
    inline void     _PERSCHAR_FREEZE_SCHEDULE(Any p0, Any p1) { invoke<void>(0xFDDFBFA4BF97F79Eull, p0, p1); }
    inline void     _PERSCHAR_UNFREEZE_SCHEDULE(Any p0, Any p1) { invoke<void>(0x2C6092785D4E7007ull, p0, p1); }
    inline PersChar _QUERY_PERSCHAR_INDEX_FROM_HASH(int characterHash) { return invoke<PersChar>(0xCFF4391AEED220A9ull, characterHash); }
    inline void     _REGISTER_PERSCHAR_OUTFIT_CHANGED_CALLBACK(Any p0) { invoke<void>(0x01668BE528FB3042ull, p0); }
    inline void     _REGISTER_PERSCHAR_OUTFIT_ITEMS_CHANGED_CALLBACK(Any p0) { invoke<void>(0xB31A695CA55825E5ull, p0); }
    inline Any      _RELEASE_PERSCHAR_OWNERSHIP(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5) { return invoke<Any>(0x56F4844DF08DFD65ull, p0, p1, p2, p3, p4, p5); }
    inline void     _RESET_PERSCHAR_DEAD_STATE(Any p0, Any p1) { invoke<void>(0xD3D194E53D8A2876ull, p0, p1); }
    inline void     _RESET_PERSCHAR_DIRT(int perscharHash) { invoke<void>(0xB97DFBC724BFCF47ull, perscharHash); }
    inline void     _RESET_PERSCHAR_FOR_RESPAWN(int p0) { invoke<void>(0x0AAD7B58C8BA092Aull, p0); }
    inline void     _RESET_PERSCHAR_GROUP(Hash groupHash) { invoke<void>(0xF7502F4A60B3D0A0ull, groupHash); }
    inline void     _RESET_PERSCHAR_POOL() { invoke<void>(0x26786801348803FDull); }
    inline void     _RESET_PERSCHAR_ROUTINE_STATE(Any p0, Any p1) { invoke<void>(0x2EE5142344976F73ull, p0, p1); }
    inline void     _RESET_PERSCHAR_SCHEDULE(Hash persCharHash) { invoke<void>(0x6D32BF9374BBD8C5ull, persCharHash); }
    inline void     _RESET_SPECIFIC_PERSCHAR_DIRT_ZONE_BY_HASH(int perscharHash, int zoneHash) { invoke<void>(0x1BEBB141206D576Bull, perscharHash, zoneHash); }
    inline void     _RESET_SPECIFIC_PERSCHAR_DIRT_ZONES(Any perscharHash, Any zoneHashes) { invoke<void>(0x4A36708A59FA5270ull, perscharHash, zoneHashes); }
    inline bool     _RESET_STORED_PERSCHAR_OUTFIT(int perscharHash, Hash outfitSlotHash, Any* outValue) { return invoke<bool>(0xA70D7ED4A603BE28ull, perscharHash, outfitSlotHash, outValue); }
    inline void     _RETASK_PERSISTENT_CHARACTER(PersChar persChar) { invoke<void>(0x8023FCE99CE32D28ull, persChar); }
    inline bool     _REVIVE_PERSCHAR(PersChar persChar) { return invoke<bool>(0x687EADEAB6573D32ull, persChar); }
    inline Any      _SAVEGAME_AWAIT_PERSCHAR(Any characterHash, Any timeoutMs, Any cancellationToken, Any callerLine) { return invoke<Any>(0xB776F68AB1521E6Bull, characterHash, timeoutMs, cancellationToken, callerLine); }
    inline bool     _SAVEGAME_HAS_PERSCHAR_LOADED(int characterHash) { return invoke<bool>(0x81AEDAEBE1CCA948ull, characterHash); }
    inline Any      _SAVEGAME_WAIT_FOR_PLAYER_PERSCHAR(Any timeoutMs, Any cancellationToken, Any callerLine) { return invoke<Any>(0x6616897E9C93C20Cull, timeoutMs, cancellationToken, callerLine); }
    inline void     _SET_ACTIVE_PERSCHAR_OUTFIT_HASH(int perscharHash, Hash outfitHash, bool isStoredSlot) { invoke<void>(0xD6F4C201E1AFE58Eull, perscharHash, outfitHash, isStoredSlot); }
    inline bool     _SET_HANDLE_OF_PERSCHAR_OUTFIT(Hash perscharHash, int outfitCollection, Hash outfitHash) { return invoke<bool>(0xBCDD1890C94DD6E5ull, perscharHash, outfitCollection, outfitHash); }
    inline void     _SET_PERSCHAR_CAN_BE_KILLED(Hash persCharHash, bool toggle) { invoke<void>(0x74F8B4CEE63F4C87ull, persCharHash, toggle); }
    inline void     _SET_PERSCHAR_COORDS(Any p0, Any p1, Any p2, Any p3) { invoke<void>(0x28F4896160DE2579ull, p0, p1, p2, p3); }
    inline void     _SET_PERSCHAR_DEAD(Any p0, Any p1) { invoke<void>(0x98EC55ADF4C56654ull, p0, p1); }
    inline void     _SET_PERSCHAR_DIRT_INTENSITY(int perscharHash, float intensity) { invoke<void>(0x8F569CB89CA9B778ull, perscharHash, intensity); }
    inline void     _SET_PERSCHAR_DIRT_ZONE_LEVEL(int perscharHash, Hash zoneHash, float level) { invoke<void>(0x5599F0AA2537F0C7ull, perscharHash, zoneHash, level); }
    inline void     _SET_PERSCHAR_MODEL(Any p0, Any p1) { invoke<void>(0xB5A5A173743AAAFCull, p0, p1); }
    inline void     _SET_PERSCHAR_OUTFIT(Hash persCharHash, Hash outfit) { invoke<void>(0x12E2F421D207632Dull, persCharHash, outfit); }
    inline void     _SET_PERSCHAR_PERMANENTLY_DEAD(Any p0, Any p1) { invoke<void>(0xA21A9B863500F9D0ull, p0, p1); }
    inline void     _SET_PERSCHAR_PERMANENTLY_DEAD_BY_HASH(int p0) { invoke<void>(0x4B39FA852F2923A8ull, p0); }
    inline void     _SET_PERSCHAR_POSITION(Any p0, Any p1, Any p2, Any p3) { invoke<void>(0x15D53BB6A6385290ull, p0, p1, p2, p3); }
    inline void     _SET_PERSCHAR_RELATIONSHIP_SCORE(int p0, int p1) { invoke<void>(0x33D253FD995F1CE2ull, p0, p1); }
    inline void     _SET_PERSCHAR_SCHEDULE(Hash persCharHash, Hash schedule) { invoke<void>(0x513A2986E7829A0Cull, persCharHash, schedule); }
    inline void     _SET_PERSCHAR_SCRIPT_SCHEDULE_SET(int persCharHash, int scheduleSet) { invoke<void>(0x6878AF0098D7DBAEull, persCharHash, scheduleSet); }
    inline void     _SET_PERSCHAR_VEHICLE(Any p0, Any p1, Any p2, Any p3) { invoke<void>(0xF390851D9963DA7Bull, p0, p1, p2, p3); }
    inline void     _SET_PERSCHAR_VEHICLE_MODEL(Any p0, Any p1) { invoke<void>(0xB8BE88D853EF6F30ull, p0, p1); }
    inline void     _SET_SAVED_PERSCHAR_OUTFIT_SOURCE(int perscharHash, int outfit, int source) { invoke<void>(0x5DEA1F1A979DE4FBull, perscharHash, outfit, source); }
    inline void     _SET_SAVED_PERSCHAR_OUTFIT_TYPE(int perschar, int outfit, int savedType) { invoke<void>(0xF33E27C8D1F03DC0ull, perschar, outfit, savedType); }
    inline bool     _SHOULD_PERSCHAR_USE_SCHEDULE(int perscharInfo, int schedule) { return invoke<bool>(0x1EACA8EBBB21066Aull, perscharInfo, schedule); }
    inline void     _TRIGGER_PERSCHAR_MAKEUP_DEGRADATION(Hash p0, int p1) { invoke<void>(0xB21EAEECFFE1B337ull, p0, p1); }
    inline Any      _TRY_TO_CLAIM_PERSCHAR_OWNERSHIP(Any p0, Any p1, Any p2, Any p3) { return invoke<Any>(0x57C323B6CFB9608Full, p0, p1, p2, p3); }
    inline void     _UPDATE_PERSCHAR_FROM_PED(Any p0, Any p1) { invoke<void>(0x6432F9AB2B49EBE8ull, p0, p1); }
}

namespace PHYSICS
{
    inline Any     _CONSTRAIN_ENTITY_TO_ENTITY(Any p0, Any p1, Any p2) { return invoke<Any>(0xFE05D47DDFE3E5D4ull, p0, p1, p2); }
    inline Any     _GET_MATERIAL_ID_FROM_BOUND_HANDLE(Any p0) { return invoke<Any>(0xCF03D2E7BBA90DD6ull, p0); }
    inline Any     _IS_ROPE_INTERSECTING_SEGMENT(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5) { return invoke<Any>(0x3F58ACB10483A19Dull, p0, p1, p2, p3, p4, p5); }
    inline void    _REMOVE_CONSTRAINT(int p0) { invoke<void>(0x35CE4BC91654C7BAull, p0); }
    inline void    _RESET_PHYSICS_FOR_ENTITY(Entity p0) { invoke<void>(0x86172DA55B3ACE36ull, p0); }
    inline Any     _ROPE_ADD_ATTACHMENT(Any p0, Any p1, Any p2, Any p3) { return invoke<Any>(0xF5DC24FD0C884394ull, p0, p1, p2, p3); }
    inline Any     _ROPE_BREAK(Any p0, Any p1, Any p2) { return invoke<Any>(0x22EEEF23623D1351ull, p0, p1, p2); }
    inline Any     _ROPE_CREATE(Any p0) { return invoke<Any>(0x30732038B243CD3Bull, p0); }
    inline void    _ROPE_DELETE(Any* rope) { invoke<void>(0xCF5F787E2ABF6876ull, rope); }
    inline void    _ROPE_DISABLE_WORLD_ROPE(int ropeHash) { invoke<void>(0x450A1E803F60E50Eull, ropeHash); }
    inline void    _ROPE_ENABLE_ENTITY_ROPE(Any p0, Any p1, Any p2, Any p3) { invoke<void>(0xF656890D1D777DA0ull, p0, p1, p2, p3); }
    inline void    _ROPE_ENABLE_WORLD_ROPE(int p0, bool p1) { invoke<void>(0x1B6671E00CA94D27ull, p0, p1); }
    inline Any     _ROPE_GET_ENTITY_ROPE_AT_INDEX(Any p0, Any p1, Any p2, Any p3) { return invoke<Any>(0xF0458EDECC7DE566ull, p0, p1, p2, p3); }
    inline Any     _ROPE_GET_ENTITY_ROPES(Any p0, Any p1, Any p2, Any p3) { return invoke<Any>(0x772D41C89A888352ull, p0, p1, p2, p3); }
    inline Any     _ROPE_GET_WORLD_ROPE_AT_INDEX(Any p0, Any p1) { return invoke<Any>(0xE17F9516415B48A3ull, p0, p1); }
    inline bool    _ROPE_GET_WORLD_ROPES(int p0, Any* p1) { return invoke<bool>(0xDD43AF1BE485C025ull, p0, p1); }
    inline Any     _ROPE_IS_ATTACHED_TO_ENTITY(Any p0, Any p1, Any p2, Any p3) { return invoke<Any>(0x735F65F2E91F7748ull, p0, p1, p2, p3); }
    inline Any     _ROPE_IS_BROKEN(Any p0, Any p1) { return invoke<Any>(0x54AFC416209EDBECull, p0, p1); }
    inline void    _ROPE_RELEASE_ATTACHMENT_BY_KEY(Any p0, Any p1, Any p2) { invoke<void>(0xDC34AEAED0861330ull, p0, p1, p2); }
    inline void    _ROPE_RELEASE_ATTACHMENTS_WITH_FLAG() { invoke<void>(0x32B070CDF4841B3Full); }
    inline void    _ROPE_RELEASE_ENTITY(Any p0, Any p1, Any p2, Any p3) { invoke<void>(0x1DB5772CAD83C547ull, p0, p1, p2, p3); }
    inline void    _ROPE_RELEASE_FROM_END(Any p0, Any p1, Any p2) { invoke<void>(0x32616B30FE2E8248ull, p0, p1, p2); }
    inline void    _ROPE_SET_ENTITY_ATTACHMENTS_ENABLED(Any p0, Any p1, Any p2) { invoke<void>(0xB333AB9E28861EC7ull, p0, p1, p2); }
    inline void    _ROPE_SET_LENGTH(Any p0, Any p1, Any p2, Any p3) { invoke<void>(0x1201450B0E4B25BAull, p0, p1, p2, p3); }
    inline void    ACTIVATE_PHYSICS(Entity entity) { invoke<void>(0x0F1DF8CF8EFCEE52ull, entity); }
    inline void    BREAK_ENTITY_GLASS(Entity entity, Vector3 p1, float p4, Vector3 p5, float p8, int p9, bool p10) { invoke<void>(0x091CF70CD19B72E9ull, entity, p1, p4, p5, p8, p9, p10); }
    inline Vector3 GET_CGOFFSET(Entity entity) { return invoke<Vector3>(0x585CC9ED7DEB5B4Aull, entity); }
    inline void    SET_DISABLE_BREAKING(Object object, bool toggle) { invoke<void>(0x9DF182A4A313E57Bull, object, toggle); }
    inline void    SET_DISABLE_FRAG_DAMAGE(Object object, bool toggle) { invoke<void>(0xDE3E9304FE45C512ull, object, toggle); }
}

namespace PLAYER
{
    inline void    _ADD_AMBIENT_BLOCKING_SPHERE(Vector3 p0, float p1) { invoke<void>(0xB3396977EDBC959Eull, p0, p1); }
    inline bool    _ADD_ENTITY_TO_WORLD_TRIGGER(Entity p0, int group) { return invoke<bool>(0x9280FD4026166EFAull, p0, group); }
    inline void    _ADD_INTERACTION_CONTEXT(int p0, Hash p1) { invoke<void>(0x916477ADD9DAFE41ull, p0, p1); }
    inline bool    _ADD_INTERACTION_ENTITY_CONTEXT(Entity p0, Hash p1) { return invoke<bool>(0x0B4FE790A3F92FF0ull, p0, p1); }
    inline void    _ADD_INTERACTION_ENTITY_MODEL(Any model) { invoke<void>(0x029900C58121D059ull, model); }
    inline void    _ADD_INTERACTION_GROUP_FLAG(int group, Hash flag) { invoke<void>(0xCD4EDA6803090AFBull, group, flag); }
    inline int     _ADD_INTERACTION_OPTION(int group, Hash verb) { return invoke<int>(0xA484B343073ABC02ull, group, verb); }
    inline void    _ADD_INTERACTION_OPTION_FLAG(int option, int flag) { invoke<void>(0x48226A6B6C29437Cull, option, flag); }
    inline void    _ADD_NON_TARGETABLE_ENTITY(Entity p0) { invoke<void>(0x664F7B66A047DC8Cull, p0); }
    inline void    _ADD_PLAYER_DISCOVERABLE_SUPPRESSION(Any player, Any key, Any value) { invoke<void>(0xB18B4F1089F9F7DDull, player, key, value); }
    inline void    _ADD_PLAYER_INTERACTIVE_FOCUS_AREA_AT_COORDS(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7, Any p8, Any p9, Any p10, Any p11) { invoke<void>(0xB7A6FCE3C95BF442ull, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11); }
    inline void    _ADD_PLAYER_INTERACTIVE_FOCUS_AREA_ON_ENTITY(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7, Any p8, Any p9, Any p10, Any p11, Any p12, Any p13, Any p14) { invoke<void>(0x53B7109E57A7520Aull, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14); }
    inline void    _ADD_PLAYER_INTERACTIVE_FOCUS_PRESET_AT_COORDS(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7, Any p8, Any p9, Any p10, Any p11) { invoke<void>(0x1F402CF6851761F3ull, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11); }
    inline void    _ADD_PLAYER_INTERACTIVE_FOCUS_PRESET_ON_ENTITY(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7, Any p8, Any p9, Any p10, Any p11, Any p12, Any p13, Any p14) { invoke<void>(0x1C4C804DE367770Cull, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14); }
    inline void    _ADD_PLAYER_INTERACTIVE_FOCUS_TARGET_AT_COORDS(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7, Any p8, Any p9) { invoke<void>(0xB2320252A44A6C95ull, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9); }
    inline void    _ADD_PLAYER_INTERACTIVE_FOCUS_TARGET_ON_ENTITY(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7, Any p8) { invoke<void>(0x1D5E427E8092F3F2ull, p0, p1, p2, p3, p4, p5, p6, p7, p8); }
    inline void    _ADD_RELATIONSHIP_EVENT(Hash p0) { invoke<void>(0x7242767019B55A14ull, p0); }
    inline void    _ADD_RELATIONSHIP_SCRIPT_EVENT(Hash p0, Hash p1) { invoke<void>(0x47843B2F01E68D8Cull, p0, p1); }
    inline void    _ADD_STORY_CHARACTER_TEMPERAMENT_DELTA(int player, int amount, float extra) { invoke<void>(0x4049F64BD9922282ull, player, amount, extra); }
    inline void    _ADD_STORY_CHARACTER_TEMPERAMENT_EVENT(Any p0, Any p1, Any p2, Any p3) { invoke<void>(0x708516B9C4A33070ull, p0, p1, p2, p3); }
    inline void    _ADD_TO_PLAYER_ALT_LIST(Any player, Any key, Any value) { invoke<void>(0xF7C6A5E3507AB2ACull, player, key, value); }
    inline void    _ALTER_PLAYER_ACTION_CLEAR_ALL_FLAGS(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5) { invoke<void>(0xB15D6906AA057EBDull, p0, p1, p2, p3, p4, p5); }
    inline void    _ALTER_PLAYER_ACTION_CLEAR_ALL_OVERRIDES(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5) { invoke<void>(0xAE27153E35C785F7ull, p0, p1, p2, p3, p4, p5); }
    inline void    _ALTER_PLAYER_ACTION_CLEAR_FLAG(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6) { invoke<void>(0x00E281C3F67257A4ull, p0, p1, p2, p3, p4, p5, p6); }
    inline void    _ALTER_PLAYER_ACTION_CLEAR_LABEL(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5) { invoke<void>(0x9CC36EC490BF8052ull, p0, p1, p2, p3, p4, p5); }
    inline void    _ALTER_PLAYER_ACTION_CLEAR_LINKED_ENTITY(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5) { invoke<void>(0xBFA8DF38322848BEull, p0, p1, p2, p3, p4, p5); }
    inline void    _ALTER_PLAYER_ACTION_SET_CONTEXT(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7) { invoke<void>(0x68F80E1C8592CDC2ull, p0, p1, p2, p3, p4, p5, p6, p7); }
    inline void    _ALTER_PLAYER_ACTION_SET_COORDS(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7) { invoke<void>(0x1371DE4D38730410ull, p0, p1, p2, p3, p4, p5, p6, p7); }
    inline void    _ALTER_PLAYER_ACTION_SET_FLAG(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7) { invoke<void>(0x8E837F46F857E020ull, p0, p1, p2, p3, p4, p5, p6, p7); }
    inline void    _ALTER_PLAYER_ACTION_SET_HELP_TEXT(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6) { invoke<void>(0xA752236B2DB6B400ull, p0, p1, p2, p3, p4, p5, p6); }
    inline void    _ALTER_PLAYER_ACTION_SET_LABEL(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6) { invoke<void>(0x4A38EC146ADCB8B0ull, p0, p1, p2, p3, p4, p5, p6); }
    inline void    _ALTER_PLAYER_ACTION_SET_LINKED_ENTITY(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7, Any p8, Any p9, Any p10, Any p11, Any p12, Any p13) { invoke<void>(0x88DEDACFB3A4908Cull, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13); }
    inline bool    _ARE_ANY_PEDS_SUSPICIOUS_OF_PLAYER(Player p0) { return invoke<bool>(0xCE3B788D5B3C6F40ull, p0); }
    inline void    _BLOCK_PLAYER_ACTIVITY_FLAGS(int p0) { invoke<void>(0xCB97AF87361838B0ull, p0); }
    inline void    _CHANGE_PED_SPECIAL_ABILITY_METER(Ped p0, int p1, float p2, bool p3, bool p4) { invoke<void>(0x8C63A2329E25363Cull, p0, p1, p2, p3, p4); }
    inline Any     _CHANGE_PLAYER_PERSCHAR_ASYNC(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5) { return invoke<Any>(0xA0A1CFBB9A79C349ull, p0, p1, p2, p3, p4, p5); }
    inline bool    _CHANGE_PLAYER_TO_PED(Player player, Ped ped, bool p2, bool p3, bool p4) { return invoke<bool>(0x0AB768C90340657Cull, player, ped, p2, p3, p4); }
    inline void    _CLEAR_ALLOW_PLAYER_ACTION_VERB(Hash p0) { invoke<void>(0x110A18B434463D0Dull, p0); }
    inline void    _CLEAR_INTERACTION_FLAG(int p0) { invoke<void>(0x485EF7B40D5F9D9Cull, p0); }
    inline void    _CLEAR_PLAYER_ACTION_COUNTER() { invoke<void>(0xEE562930C77C6B6Dull); }
    inline void    _CLEAR_PLAYER_ACTION_FLAGS() { invoke<void>(0xFCD4AB663A57F260ull); }
    inline void    _CLEAR_PLAYER_ACTION_ICON(int p0) { invoke<void>(0xB9A521A73F697B8Full, p0); }
    inline void    _CLEAR_PLAYER_ACTION_LABEL_FOR_HASH(int p0) { invoke<void>(0xEB7B262E17C63AEDull, p0); }
    inline void    _CLEAR_PLAYER_ACTION_POINT_APPEARANCE(int p0) { invoke<void>(0xF93FE5615A3D1926ull, p0); }
    inline void    _CLEAR_PLAYER_ACTION_POINT_CHARACTER_VOICE(int p0) { invoke<void>(0x6AF9F7BD3763C8DEull, p0); }
    inline void    _CLEAR_PLAYER_ACTION_POINT_DIALOGUE_CONTEXT(int p0) { invoke<void>(0xD918A29DFF970F1Cull, p0); }
    inline void    _CLEAR_PLAYER_ACTION_PROMPT_KEY_COUNT(int p0) { invoke<void>(0xE395CAB147DE2867ull, p0); }
    inline void    _CLEAR_PLAYER_ACTION_PROMPT_KIND_BLOCKED(int flagIndex) { invoke<void>(0xFD4934121AAD0D2Cull, flagIndex); }
    inline void    _CLEAR_PLAYER_ACTION_PROMPT_LABEL(int p0) { invoke<void>(0xBF64780B15DB456Bull, p0); }
    inline void    _CLEAR_PLAYER_ACTION_PROMPT_LABEL_TEXT(int p0) { invoke<void>(0x9D88EF5E0845B08Cull, p0); }
    inline void    _CLEAR_PLAYER_ACTION_TARGET_AT_COORDS(Any p0, Any p1, Any p2) { invoke<void>(0x9DBF793AA7A8D112ull, p0, p1, p2); }
    inline void    _CLEAR_PLAYER_ACTION_TARGET_ON_ENTITY(Any p0, Any p1, Any p2) { invoke<void>(0xA3F8F2105652CAD0ull, p0, p1, p2); }
    inline void    _CLEAR_PLAYER_BEHAVIOUR_OVERRIDE_CAMERA() { invoke<void>(0xCC6B9B7C4603EBF7ull); }
    inline void    _CLEAR_PLAYER_BEHAVIOUR_OVERRIDE_CONTROL() { invoke<void>(0x2B3D885A120B181Cull); }
    inline void    _CLEAR_PLAYER_CHARACTER_STATE_REQUEST(int character, int slot, Hash reason) { invoke<void>(0xCCFB5B184D9361EAull, character, slot, reason); }
    inline void    _CLEAR_PLAYER_CHARACTER_STATE_REQUEST_FOR_ALL(int p0, Hash p1) { invoke<void>(0x7BAA80094083D246ull, p0, p1); }
    inline void    _CLEAR_PLAYER_INTERACTIVE_FOCUS(Player p0) { invoke<void>(0x39D4C7A1A4BE6172ull, p0); }
    inline void    _CLEAR_PLAYER_MULTIPLIER_OVERRIDE(Player player) { invoke<void>(0x8362737567DEB4D1ull, player); }
    inline void    _CLEAR_PLAYER_POSITION_OFFSET_FROM_VEHICLE(Player player) { invoke<void>(0xA0AE833CB17398C0ull, player); }
    inline void    _CLEAR_PLAYER_WALK_AND_TALK_TARGET(Player player) { invoke<void>(0x7AB3709D6F72B48Dull, player); }
    inline void    _CLEAR_RELATIONSHIP_VALUE_LOWER_BOUND() { invoke<void>(0x415CCE4D7FD22084ull); }
    inline void    _CLEAR_RELATIONSHIP_VALUE_UPPER_BOUND() { invoke<void>(0x1801667A89FC9FD1ull); }
    inline void    _DISABLE_FIGHT_ACTION_FLAGS(int p0) { invoke<void>(0xEF835089D65467A5ull, p0); }
    inline void    _DISABLE_PLAYER_ACTION_CATEGORIES(int mask) { invoke<void>(0xC42B2DC782D405C1ull, mask); }
    inline void    _DISABLE_PLAYER_INTERACTIVE_FOCUS_PRESET(Player player, Hash name) { invoke<void>(0xBDA0EE0E3985B6EFull, player, name); }
    inline bool    _DOES_LOCAL_PLAYER_HAVE_RECENT_EVENT_A() { return invoke<bool>(0x2C9322C3CB89E22Bull); }
    inline bool    _DOES_LOCAL_PLAYER_HAVE_RECENT_EVENT_B() { return invoke<bool>(0xCDF221B2A7A3610Bull); }
    inline void    _ENABLE_FIGHT_ACTION_FLAGS(int p0) { invoke<void>(0x20C9AE54C0C7B553ull, p0); }
    inline int     _GET_CHARACTER_STAT_VALUE(Hash p0, int p1) { return invoke<int>(0x5BEA2E0B99571F5Aull, p0, p1); }
    inline Hash    _GET_CONSTRUCTED_DISCOVERED_CHARACTER_NAME(Hash p0, int model, Hash outfit) { return invoke<Hash>(0xDC3E99DC717BEE65ull, p0, model, outfit); }
    inline int     _GET_CURRENT_PLAYER_ID() { return invoke<int>(0x726FFB7950D1EB82ull); }
    inline bool    _GET_CURRENT_PLAYER_SCRIPT_AREA_OF_TYPE(Any* p0, int p1) { return invoke<bool>(0x4C4D76F1366EEE3Aull, p0, p1); }
    inline int     _GET_DISCOVERABLE_LINKED_NAME_HASH(int nameHash) { return invoke<int>(0xB649EB465F68C63Dull, nameHash); }
    inline Any     _GET_DISCOVERABLE_NAME_HASH_FOR_MODEL(Any p0) { return invoke<Any>(0xDA2DD28D9463378Aull, p0); }
    inline Any     _GET_DISCOVERABLE_NAME_STRING_FOR_ENTITY(Any p0, Any p1, Any p2) { return invoke<Any>(0x08B4C7DCDAD55422ull, p0, p1, p2); }
    inline int     _GET_ENTITY_PROMPT_TARGET_HASH() { return invoke<int>(0x181FBBDEB92ED425ull); }
    inline bool    _GET_HAS_INTERACTION_BEEN_COMPLETED(int p0) { return invoke<bool>(0xBBCAC00C33D6CC3Cull, p0); }
    inline bool    _GET_HAS_PLAYER_DISCOVERED_CHARACTER_NAME_SP(Player player, int p1, Hash discoveryHash) { return invoke<bool>(0x84F88E65F88D0782ull, player, p1, discoveryHash); }
    inline bool    _GET_IS_BLOCKED_ENTITY_FOR_PLAYER_INTERACTION(Player player, Entity p1) { return invoke<bool>(0xD77E69A98E3441C5ull, player, p1); }
    inline bool    _GET_IS_BLOCKED_ENTITY_FOR_PLAYER_TARGETING(Player player, Entity p1) { return invoke<bool>(0x17E941E849DD4541ull, player, p1); }
    inline Any     _GET_IS_BLOCKED_VEHICLE_FOR_PLAYER_TARGETING(Any p0, Any p1, Any p2) { return invoke<Any>(0x5592CCAF054A92DAull, p0, p1, p2); }
    inline bool    _GET_IS_DISCOVERED_CHARACTER_NAME_KNOWN(Player p0, int p1, int p2) { return invoke<bool>(0xA76AA64F6CC38FB0ull, p0, p1, p2); }
    inline int     _GET_LOCAL_PLAYER_AIM_ASSIST_MODE() { return invoke<int>(0xECFE09382F8125E7ull); }
    inline int     _GET_LOCAL_PLAYER_AIM_ASSIST_TYPE() { return invoke<int>(0x9914C97A3B571487ull); }
    inline float   _GET_LOCAL_PLAYER_HOLD_INTERACTION_PROGRESS(int p0) { return invoke<float>(0x78981250A8645F75ull, p0); }
    inline int     _GET_LOCAL_PLAYER_INPUT_FOR_INTERACTION(int p0) { return invoke<int>(0x53D9A003883D029Eull, p0); }
    inline bool    _GET_LOCAL_PLAYER_INTERACTION_ACTIVE(Hash p0) { return invoke<bool>(0xDFE5F354C7FB0E05ull, p0); }
    inline bool    _GET_LOCAL_PLAYER_INTERACTION_TYPE_IN_MASK(int p0) { return invoke<bool>(0xAD3F87AD7F34AACBull, p0); }
    inline bool    _GET_LOCAL_PLAYER_INTERACTIVE_FOCUS_EXISTS(int p0) { return invoke<bool>(0xC1E644041A135A95ull, p0); }
    inline bool    _GET_LOCAL_PLAYER_TARGET_OF_ITEM_INTERACTION(Player p0, Any* p1) { return invoke<bool>(0xBD8101C828AA9FE6ull, p0, p1); }
    inline double  _GET_LOOK_DIRECTION() { return invoke<double>(0x3531BD2E5850AD1Full); }
    inline float   _GET_MINIGAME_INTERACTION_PROGRESS(int p0) { return invoke<float>(0x1B7E4CAC5E23FB0Full, p0); }
    inline float   _GET_MODIFIER_FOR_AI_WEAPON_DAMAGE() { return invoke<float>(0x5EB85DCA9490F214ull); }
    inline int     _GET_NET_RELATIONSHIP_SCORE() { return invoke<int>(0xCE7040474F13BC24ull); }
    inline Any     _GET_PARTNER_PED() { return invoke<Any>(0xDA47D31E9BE29968ull); }
    inline int     _GET_PARTNER_PLAYER_CHARACTER_HASH() { return invoke<int>(0xD619914E19AA62DDull); }
    inline int     _GET_PLAYER_CHARACTER_HASH(Player p0) { return invoke<int>(0x6BB683FC651CCE47ull, p0); }
    inline bool    _GET_PLAYER_CHARACTER_SWAP_ACTIVE() { return invoke<bool>(0xDDDB538E4C474272ull); }
    inline Any     _GET_PLAYER_CURRENT_FOCUS_ENTITY(Any p0, Any p1) { return invoke<Any>(0xC60B3730990C83E4ull, p0, p1); }
    inline bool    _GET_PLAYER_CURRENT_FOCUS_INFO(Player player, Any* outInfo) { return invoke<bool>(0xB845C964C7984C2Eull, player, outInfo); }
    inline int     _GET_PLAYER_DEATH_TYPE() { return invoke<int>(0x16DB948F087643BEull); }
    inline Any     _GET_PLAYER_FITNESS_LEVEL_ENTRY(Any p0, Any p1, Any p2, Any p3) { return invoke<Any>(0x55413AD8FBD994C2ull, p0, p1, p2, p3); }
    inline int     _GET_PLAYER_FITNESS_LEVEL_VALUE(int p0, int p1) { return invoke<int>(0x5E40D52A15D002D1ull, p0, p1); }
    inline Any     _GET_PLAYER_FITNESS_SETTINGS(Any p0) { return invoke<Any>(0xA55825FFCF7E16EFull, p0); }
    inline Any     _GET_PLAYER_FITNESS_TABLE_ENTRY_BY_ID(Any p0, Any p1, Any p2) { return invoke<Any>(0x27BFC989DE9F7B5Bull, p0, p1, p2); }
    inline Any     _GET_PLAYER_FITNESS_TABLE_ENTRY_BY_LEVELS(Any p0, Any p1, Any p2, Any p3) { return invoke<Any>(0x2F989D7004B07C3Full, p0, p1, p2, p3); }
    inline bool    _GET_PLAYER_FREE_AIM_CLOSEST_ENTITY(Player p0, Any* p1) { return invoke<bool>(0x13EB5E998516C3BAull, p0, p1); }
    inline int     _GET_PLAYER_GROUP_NUM_ACTIONS(int p0) { return invoke<int>(0x446DD3A2601305CFull, p0); }
    inline int     _GET_PLAYER_GROUP_OPTION_BY_NAME(int group, Hash name) { return invoke<int>(0xE6BEECFBD2FD1986ull, group, name); }
    inline int     _GET_PLAYER_GROUP_OPTION_BY_VERB(int group, Hash verb) { return invoke<int>(0xBBCCC7479BF59946ull, group, verb); }
    inline int     _GET_PLAYER_GROUP_OPTION_FROM_INDEX(int group, int index) { return invoke<int>(0xCA41C9B9C49CCCF3ull, group, index); }
    inline float   _GET_PLAYER_HOLD_INPUT_PROGRESS(int p0) { return invoke<float>(0xADD262B0CC2E22FEull, p0); }
    inline float   _GET_PLAYER_HOLD_NAMED_INPUT_PROGRESS(int p0, int p1) { return invoke<float>(0xEDC25D1410AB9091ull, p0, p1); }
    inline float   _GET_PLAYER_HOLD_PROGRESS(int action) { return invoke<float>(0xBF38FE57EEE3BFBEull, action); }
    inline int     _GET_PLAYER_ID_FROM_PED(Ped p0) { return invoke<int>(0x2169896E21509C68ull, p0); }
    inline int     _GET_PLAYER_ID_FROM_PLAYER_CHARACTER_HASH(int p0) { return invoke<int>(0x0CDE8ACB5D22736Dull, p0); }
    inline bool    _GET_PLAYER_IDEAL_AIM_TARGET_BONE(Player p0, Any* p1) { return invoke<bool>(0x71A21D7AE3FF7F6Cull, p0, p1); }
    inline float   _GET_PLAYER_SPECIAL_ABILITY_METER(Ped p0, int p1) { return invoke<float>(0xCB46515410D66217ull, p0, p1); }
    inline Any     _GET_PROMPT_TARGET_ENTITY() { return invoke<Any>(0x23E1FA79050558B9ull); }
    inline Vehicle _GET_PROSPECTIVE_ENTRY_VEHICLE(bool p0, bool p1) { return invoke<Vehicle>(0x3F087225A764EE54ull, p0, p1); }
    inline bool    _GET_READY_STATE_OF_LOCAL_PLAYER() { return invoke<bool>(0xE8EB16D7A1645CA2ull); }
    inline int     _GET_RELATIONSHIP_STAT_INT(Hash p0) { return invoke<int>(0x3BD829C2732F126Aull, p0); }
    inline int     _GET_RELATIONSHIP_STATE() { return invoke<int>(0x079CC8ACD422F8FDull); }
    inline int     _GET_RELATIONSHIP_TIER() { return invoke<int>(0x1042FF45EADB37E1ull); }
    inline float   _GET_RELATIONSHIP_VALUE() { return invoke<float>(0x90E741FD01D39097ull); }
    inline void    _GET_SCRIPT_AREAS_PLAYER_IS_IN(Hash p0, Any* p1) { invoke<void>(0x5E217FC139B197E3ull, p0, p1); }
    inline int     _GET_SCRIPTED_INTERACTION_COOLDOWN_STATE(int interaction) { return invoke<int>(0xDAE6089FC1D93D22ull, interaction); }
    inline float   _GET_SPOT_LIGHT_INNER_ANGLE(int p0) { return invoke<float>(0x31E7474CF5A25DACull, p0); }
    inline float   _GET_SPOT_LIGHT_OUTER_ANGLE(int p0) { return invoke<float>(0xFCF65A8A1F781AF0ull, p0); }
    inline Any     _GET_STANDALONE_INTERACTION_ENTITY() { return invoke<Any>(0x5C2CB31B3FF34ADBull); }
    inline Any     _GET_STANDARD_NAME_HASH_FOR_PED_MODEL(Any p0, Any p1, Any p2) { return invoke<Any>(0xCE0179A02562841Dull, p0, p1, p2); }
    inline Any     _GET_STORED_INTERACTION_ENTITY() { return invoke<Any>(0xD17899AA468EB30Full); }
    inline int     _GET_STORY_CHARACTER_TEMPERAMENT_CONDITION(int character) { return invoke<int>(0x8E7E5529D775CC9Full, character); }
    inline int     _GET_STORY_CHARACTER_TEMPERAMENT_LEVEL(int character) { return invoke<int>(0x6FD083FFCF8D1155ull, character); }
    inline float   _GET_STORY_CHARACTER_TEMPERAMENT_VALUE(int p0) { return invoke<float>(0xDBC5FD94E329B1B7ull, p0); }
    inline float   _GET_SUSPICION_LEVEL_OF_PED(Entity p0) { return invoke<float>(0x54EB353FB695866Dull, p0); }
    inline Any     _GET_TIME_SINCE_PLAYER_RAN_RED_LIGHT(Any p0) { return invoke<Any>(0x1AD78A0216DC5A93ull, p0); }
    inline void    _GLOBALLY_BLOCK_INTERACTION_BY_NAME(Hash p0) { invoke<void>(0xBB8CF52675D3F118ull, p0); }
    inline void    _GRANT_INTERACTION(int interaction) { invoke<void>(0x1E2183CFA8476A5Bull, interaction); }
    inline void    _GRANT_INTERACTION_GROUP(int interactionGroup) { invoke<void>(0x2BE0C75F0255927Cull, interactionGroup); }
    inline void    _HALT_INTERACTION(int interaction) { invoke<void>(0xE269CCAD7058F5EEull, interaction); }
    inline void    _HALT_INTERACTION_GROUP(int interactionGroup) { invoke<void>(0xEE180F2C60D99935ull, interactionGroup); }
    inline bool    _HAS_ACTIVE_GLOBAL_INTERACTION() { return invoke<bool>(0xF1249BCCAA424A1Eull); }
    inline bool    _HAS_INTERACTION_TASK_STARTED(int p0) { return invoke<bool>(0x28C9D763666638E0ull, p0); }
    inline bool    _HAS_PLAYER_STORED_CURRENT_VEHICLE(bool p0) { return invoke<bool>(0x822CE9FAF9E9B7DEull, p0); }
    inline void    _HOLD_INTERACTION(int p0) { invoke<void>(0x5CFF2D77BF7C43F5ull, p0); }
    inline void    _HOLD_INTERACTION_CLEAR(int p0) { invoke<void>(0xD54B365970D5FA20ull, p0); }
    inline void    _IMPOSE_PLAYER_DOUBLE_RANGE_THIS_FRAME(Player p0) { invoke<void>(0xAE493F570ABD521Bull, p0); }
    inline void    _INCLUDE_INTERACTION(int interaction) { invoke<void>(0x9D6986B2C94D16FDull, interaction); }
    inline void    _INCLUDE_INTERACTION_GROUP(int interactionGroup) { invoke<void>(0xD3A9B7AF2AB611C6ull, interactionGroup); }
    inline void    _INHIBIT_INTERACTION(int interaction) { invoke<void>(0x5960D85E51D7D4E1ull, interaction); }
    inline void    _INHIBIT_INTERACTION_GROUP(int interactionGroup) { invoke<void>(0xE8BB5A4A12A329E1ull, interactionGroup); }
    inline void    _INSERT_PLAYER_CONTENT_HOLD(int p0) { invoke<void>(0x4541F51EECC19AE1ull, p0); }
    inline bool    _IS_CUSTOM_LOCOMOTION_STATE_ACTIVE() { return invoke<bool>(0x379D9C2ABBEBA368ull); }
    inline bool    _IS_GAME_MODE_STATE_ACTIVE() { return invoke<bool>(0x81CF99FFBB51FFFDull); }
    inline bool    _IS_GAMEPLAY_VEHICLE_LOCOMOTION_STATE_ACTIVE() { return invoke<bool>(0xC7F3EAEFAB7558EDull); }
    inline bool    _IS_IN_USE_STORY_CHARACTER(int p0) { return invoke<bool>(0xBEBA30120A24985Eull, p0); }
    inline bool    _IS_INCLUDED_IN_PED_INTERACTIVE_FOCUS(Ped p0) { return invoke<bool>(0xFB7F68BFFB948678ull, p0); }
    inline bool    _IS_INTERACTION_DISABLED(int interaction) { return invoke<bool>(0x8BA5CC8DCA89ED52ull, interaction); }
    inline bool    _IS_INTERACTION_GROUP_VALID(int p0) { return invoke<bool>(0x930F936E10AE013Eull, p0); }
    inline bool    _IS_INTERACTION_INACTIVE(int p0) { return invoke<bool>(0x3960C73EA0A64600ull, p0); }
    inline bool    _IS_INTERACTION_READY(int p0, bool p1) { return invoke<bool>(0x127634E91716C1A1ull, p0, p1); }
    inline bool    _IS_PLAYER_AIMING_AT_PED(Ped p0, Player player) { return invoke<bool>(0x6261B91049114534ull, p0, player); }
    inline bool    _IS_PLAYER_FREE_FOCUSING(Player player) { return invoke<bool>(0xF8F71B7DE5AE4019ull, player); }
    inline bool    _IS_PLAYER_IN_VEHICLE_TASK(Player p0) { return invoke<bool>(0x07A98578D6B1A671ull, p0); }
    inline bool    _IS_PLAYER_IN_VEHICLE_USING_AUTO_DRIVE() { return invoke<bool>(0xBD224F14ACBC17C1ull); }
    inline bool    _IS_PLAYER_SPAWNED() { return invoke<bool>(0x46FD9602CCD0A14Eull); }
    inline bool    _IS_PLAYER_THIRD_PERSON_AIMING() { return invoke<bool>(0xFC9DAA97C5BAA3B1ull); }
    inline bool    _IS_PLAYER_TRANSIENT_FLAG_SET(Player player, int flag) { return invoke<bool>(0x61A08CBC8E835091ull, player, flag); }
    inline bool    _IS_PLAYER_VEHICLE_AUTO_DRIVE_ALLOWED() { return invoke<bool>(0xEC17F3A2877D9F8Full); }
    inline bool    _IS_PROTAGONIST_PED_READY_FOR_SWITCH(Ped p0) { return invoke<bool>(0x317FC19343F91A7Bull, p0); }
    inline bool    _IS_PROTAGONIST_RELATIONSHIP_BELOW_GOOD() { return invoke<bool>(0xBFAB5EA7388E1A98ull); }
    inline bool    _IS_PROTAGONIST_RELATIONSHIP_GOOD_OR_BETTER() { return invoke<bool>(0x40077D8A2516D4DCull); }
    inline bool    _IS_PROTAGONIST_RELATIONSHIP_HIGH() { return invoke<bool>(0x618C23260BB535A9ull); }
    inline bool    _IS_PROTAGONIST_RELATIONSHIP_LEVEL_LOCKED() { return invoke<bool>(0x7FDE211BF54D8DD8ull); }
    inline bool    _IS_PROTAGONIST_RELATIONSHIP_LEVEL_LOW() { return invoke<bool>(0x760409C0C75079C0ull); }
    inline bool    _IS_PROTAGONIST_RELATIONSHIP_LEVEL_MAX() { return invoke<bool>(0x0250A25D02FF11ACull); }
    inline bool    _IS_PROTAGONIST_RELATIONSHIP_LEVEL_MEDIUM() { return invoke<bool>(0x2B97DF47AF6EA711ull); }
    inline bool    _IS_PROTAGONIST_RELATIONSHIP_LEVEL_MIN() { return invoke<bool>(0xA4C7A256FEF781EDull); }
    inline bool    _IS_PROTAGONIST_RELATIONSHIP_LEVEL_SUPPRESSED() { return invoke<bool>(0xD91F18C8268DCF73ull); }
    inline bool    _IS_PROTAGONIST_RELATIONSHIP_VALUE_MAXED() { return invoke<bool>(0x66290311F0CBB909ull); }
    inline bool    _IS_SPECIAL_ABILITY_ACTIVE(Ped p0, Player player) { return invoke<bool>(0x82569A0F4E9DDC34ull, p0, player); }
    inline bool    _IS_SPECIAL_ABILITY_ENABLED(Ped p0, Player player) { return invoke<bool>(0xA062B76B21937A68ull, p0, player); }
    inline bool    _IS_STORY_CHARACTER_TEMPERAMENT_HIGH(Hash p0) { return invoke<bool>(0x80DAB6C990766F75ull, p0); }
    inline bool    _IS_STORY_CHARACTER_TEMPERAMENT_LOW(int p0) { return invoke<bool>(0x4C95611645602345ull, p0); }
    inline bool    _IS_STORY_CHARACTER_TEMPERAMENT_MEDIUM(int p0) { return invoke<bool>(0x6CCA5195C8F61FA8ull, p0); }
    inline bool    _IS_STORY_CHARACTER_UNLOCKED(int player) { return invoke<bool>(0xCEB79E5C9BB2370Aull, player); }
    inline bool    _IS_STORY_PARTNER_PENDING() { return invoke<bool>(0xAAA541CDE20D92EEull); }
    inline bool    _IS_SWITCH_PARTNER_ACTIVE() { return invoke<bool>(0x11826210DD9800F0ull); }
    inline bool    _IS_WANTED_LEVEL_DISABLED(Ped p0) { return invoke<bool>(0x607BEC74A4846816ull, p0); }
    inline void    _LOCK_PROTAGONIST_RELATIONSHIP_LEVEL() { invoke<void>(0x792FBBF0DA35D0F9ull); }
    inline void    _MARK_DISCOVERABLE_DISCOVERED(Player p0, int p1, int p2) { invoke<void>(0x99F1DCCA3222B48Bull, p0, p1, p2); }
    inline void    _MARK_DISCOVERABLE_KNOWN(Player player, int type, int nameHash) { invoke<void>(0xC4ED6B529523720Eull, player, type, nameHash); }
    inline void    _MODIFY_INFINITE_TRAIL_VISION(Ped p0, Player player, bool toggle) { invoke<void>(0x4FA3C27CD75EC409ull, p0, player, toggle); }
    inline void    _MODIFY_PLAYER_UI_PROMPT(Player player, int promptType, int promptMode, bool disabled) { invoke<void>(0x0F91BE31F8AE2B9Eull, player, promptType, promptMode, disabled); }
    inline void    _MODIFY_PLAYER_UI_PROMPT_FOR_PED(Player player, Ped ped, int promptType, int promptMode, bool enabled) { invoke<void>(0x0658B9CA5C24C812ull, player, ped, promptType, promptMode, enabled); }
    inline void    _NOTIFY_LOCAL_PLAYER_OF_COORDS_AND_HEADING(Vector3 p0, bool p1, float p2, int p3) { invoke<void>(0xC8CDC967C4EE1412ull, p0, p1, p2, p3); }
    inline void    _NOTIFY_PLAYER_ARRESTED() { invoke<void>(0x37C2A57BF1776B43ull); }
    inline void    _NOTIFY_PLAYER_DIED() { invoke<void>(0x6E1B592683AFCE7Dull); }
    inline void    _NOTIFY_PLAYER_OF_SCRIPT_AREA(Player p0, int p1) { invoke<void>(0xEE600F22A0657B1Full, p0, p1); }
    inline void    _OVERRIDE_FOCUS_MODE(bool p0, int p1) { invoke<void>(0x0CF3C62C507E765Aull, p0, p1); }
    inline void    _OVERRIDE_INTERACTION_MODE(bool p0, int p1) { invoke<void>(0x924B1FEF0B26A913ull, p0, p1); }
    inline void    _OVERRIDE_PLAYER_STATE_HASH(Player player, Hash stateHash) { invoke<void>(0xFB9613A8A15AECAFull, player, stateHash); }
    inline void    _OVERRIDE_SPECIAL_FOCUS_TYPE_FOR_PED(Ped p0, int p1) { invoke<void>(0xD552A25ECFC8B5DDull, p0, p1); }
    inline void    _PERMANENTLY_SUPPRESS_PROTAGONIST_RELATIONSHIP() { invoke<void>(0x5D4685E6C5EFEE4Full); }
    inline void    _PLAYER_GET_ITEM_EFFECTS(int item, Any* outEffects) { invoke<void>(0x5A61BC091BDB0458ull, item, outEffects); }
    inline void    _PLAYER_PED_SET_FLAG_ENABLED(Any p0, Any p1) { invoke<void>(0x33C12DA87A6E1196ull, p0, p1); }
    inline void    _PLAYER_SET_BREATH_PERCENT_REMAINING(Player player, float percent) { invoke<void>(0x16CA1E254AE061BDull, player, percent); }
    inline void    _PLAYER_SET_INFINITE_BREATH(Player p0, bool p1) { invoke<void>(0xF646A4510EBC893Full, p0, p1); }
    inline void    _REENABLE_PLAYER_ACTION_CATEGORIES() { invoke<void>(0xB448D91A495F1B5Full); }
    inline int     _REGISTER_ENTITY_FOCUS_TARGET(Any* p0) { return invoke<int>(0x11FC6C41BCF22916ull, p0); }
    inline int     _REGISTER_ENTITY_INTERACTION(Any* p0, Any* p1) { return invoke<int>(0x43248C3614268FBDull, p0, p1); }
    inline int     _REGISTER_ENTITY_INTERACTIVE_FOCUS(Entity p0) { return invoke<int>(0xB25C555AF7717B77ull, p0); }
    inline Any     _REGISTER_GENERIC_INTERACTIVE_FOCUS(Any data) { return invoke<Any>(0x2C9D74213EE6EBC6ull, data); }
    inline void    _REGISTER_GENERIC_MODEL_ACTIVE(Any p0) { invoke<void>(0xCE0D593AE3BF0383ull, p0); }
    inline bool    _REGISTER_GENERIC_TARGET_FOR_PLAYER(Player player, Entity p1) { return invoke<bool>(0x45CF7A3B32D3D988ull, player, p1); }
    inline void    _REGISTER_INTERACTION_CANCELLED_CALLBACK(Any interaction, Any callback) { invoke<void>(0x8A98AA610C184525ull, interaction, callback); }
    inline void    _REGISTER_INTERACTION_COMPLETION_CALLBACK(Any interaction, Any callback) { invoke<void>(0x3E19E6E89A725429ull, interaction, callback); }
    inline void    _REGISTER_INTERACTION_DISPLAY_TARGET(Any p0, int p1) { invoke<void>(0xFFE8FBF09FF2555Dull, p0, p1); }
    inline void    _REGISTER_INTERACTION_END_CALLBACK(Any p0, Any p1) { invoke<void>(0x40CFD84F380A3AC0ull, p0, p1); }
    inline Any     _REGISTER_INTERACTION_GROUP(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7, Any p8, Any p9, Any p10, Any p11) { return invoke<Any>(0x4C941FA2C85614FEull, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11); }
    inline int     _REGISTER_INTERACTION_GROUP_FROM_STRUCT(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7, Any p8, Any p9, Any p10, Any p11, Any p12, Any p13, Any p14, Any p15, Any p16, Any p17) { return invoke<int>(0xD3CF049D2B06083Dull, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14, p15, p16, p17); }
    inline void    _REGISTER_INTERACTION_ON_TRIGGERED(Any p0, Any p1) { invoke<void>(0x19FD7C058006B8CDull, p0, p1); }
    inline void    _REGISTER_INTERACTION_ON_USE_BEGIN(Any interaction, Any callback) { invoke<void>(0x9F9B421BBF06A4A4ull, interaction, callback); }
    inline void    _REGISTER_INTERACTION_ON_USE_CHANGED(Any interaction, Any callback) { invoke<void>(0x738CECCD5D3E098Cull, interaction, callback); }
    inline void    _REGISTER_INTERACTION_ON_USE_ENDED(Any p0, Any p1) { invoke<void>(0x5223E33416987939ull, p0, p1); }
    inline Any     _REGISTER_STANDALONE_INTERACTION(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7, Any p8, Any p9, Any p10) { return invoke<Any>(0x80354D9FD1E3C19Full, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10); }
    inline Any     _REGISTER_STANDALONE_INTERACTION_FROM_STRUCT(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7, Any p8, Any p9, Any p10, Any p11, Any p12, Any p13, Any p14, Any p15, Any p16, Any p17, Any p18, Any p19, Any p20, Any p21) { return invoke<Any>(0x2B0F9CBA8D1367CDull, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14, p15, p16, p17, p18, p19, p20, p21); }
    inline int     _REGISTER_WORLD_TRIGGER_FROM_STRUCT(Any* p0) { return invoke<int>(0x0E602F844822A017ull, p0); }
    inline void    _RELAY_TRACKED_STATE_CHANGE(Any p0) { invoke<void>(0x52BAA7CC38F38D5Bull, p0); }
    inline void    _REMOVE_ALL_AMBIENT_BLOCKING_SPHERES() { invoke<void>(0xC450180DA3DD9F1Full); }
    inline void    _REMOVE_ALL_AMBIENT_NEARBY_BLOCKING_SPHERES(Vector3 coords, float radius) { invoke<void>(0x0BEF45D465F8523Full, coords, radius); }
    inline bool    _REMOVE_ENTITY_FROM_WORLD_TRIGGER(Entity p0, int p1) { return invoke<bool>(0xEA6D46237CA963C7ull, p0, p1); }
    inline void    _REMOVE_LOCAL_PLAYER_CONTROL_OVERRIDE(Any player) { invoke<void>(0x9C50EA5369F459D8ull, player); }
    inline void    _REMOVE_PLAYER_DISCOVERABLE_OVERRIDE(Any player, Any key, Any value) { invoke<void>(0x985271180EE35A67ull, player, key, value); }
    inline void    _REMOVE_PLAYER_DISCOVERABLE_SUPPRESSION(Any player, Any key, Any value) { invoke<void>(0xEEDC4C8A4BC07989ull, player, key, value); }
    inline void    _REMOVE_PLAYER_INTERACTION_CONTEXT(int p0, Hash p1) { invoke<void>(0x19029EC4DFC9512Dull, p0, p1); }
    inline void    _REQUEST_INTERACTION_ENTITY_MODEL_RELEASE(Any p0) { invoke<void>(0xE41ABC868C0EEA17ull, p0); }
    inline void    _REQUEST_INTERACTION_GROUP_REMOVE_OPTION(int group, Hash option) { invoke<void>(0x3F46B351D9994B21ull, group, option); }
    inline void    _REQUEST_INTERACTION_GROUP_SETTING(int group, Hash setting) { invoke<void>(0xF0A78BF97A818BD1ull, group, setting); }
    inline void    _REQUEST_INTERACTION_PRIORITY(int p0, Hash p1) { invoke<void>(0xCFA33217B89C90E4ull, p0, p1); }
    inline void    _REQUEST_SCRIPT_TAG_ENTRY(int p0, int p1, int p2, bool p3, bool p4) { invoke<void>(0x27E79D1ED3E8D4CBull, p0, p1, p2, p3, p4); }
    inline void    _RESET_PED_UI_PROMPTS_FOR_PLAYER(Player player, Entity p1) { invoke<void>(0xA99AE56F6F8C13ABull, player, p1); }
    inline void    _RESET_PLAYER_ACTIVE_CHARACTER_STATE(int player) { invoke<void>(0xCBF2E7041A83E514ull, player); }
    inline void    _RESET_PLAYER_AUTO_DEPLOY_HEIGHT(Player player) { invoke<void>(0x05A8BB5E53B65B80ull, player); }
    inline void    _RESET_PLAYER_BEHAVIOUR_OVERRIDE_FLAGS() { invoke<void>(0xEB7F0F5F5731E5B8ull); }
    inline void    _RESET_PLAYER_HEALTH_RECHARGE(Player player) { invoke<void>(0xB7B70316C9EB9659ull, player); }
    inline void    _RESET_PLAYER_SPECIAL_ABILITY(Ped p0, int slot) { invoke<void>(0x5C6F8422C801AE63ull, p0, slot); }
    inline void    _RESET_PLAYER_SPECIAL_ABILITY_PART(Ped p0, int slot, int part) { invoke<void>(0xFBAEC2554BC03245ull, p0, slot, part); }
    inline void    _RESET_SCRIPTED_PLAYER_MOVE_SPEED_MULTIPLIER() { invoke<void>(0x4670BDA1B8A2937Bull); }
    inline void    _RESET_SNEAK_NOISE_MULTIPLIERS(Player p0) { invoke<void>(0xEE166C178BAE6C3Full, p0); }
    inline void    _RESET_SNEAK_NOISE_RADIUS(Player p0) { invoke<void>(0xE5D63792B56C6889ull, p0); }
    inline void    _RESET_SNEAK_PROXIMITY_MIN_DISTANCE() { invoke<void>(0xA124491FF5466661ull); }
    inline void    _RESET_VEHICLE_TYPES_SUPPRESSED() { invoke<void>(0x5F097CD78E049BE2ull); }
    inline void    _RESTORE_PLAYER_STATE_HASH(Player p0) { invoke<void>(0xDAAF288E4A0E2383ull, p0); }
    inline void    _REVOKE_PLAYER_CONTENT_HOLD(Hash p0) { invoke<void>(0x1F8E421B2B0BE4E2ull, p0); }
    inline void    _REVOKE_SCRIPT_TAG_ENTRY(int p0, int p1) { invoke<void>(0xC29F49177ABF643Aull, p0, p1); }
    inline Any     _SAVE_GET_PLAYER_RESPAWN_COORDS() { return invoke<Any>(0x96B4308CDB2AFE46ull); }
    inline void    _SET_AI_PLAYER_DEFENSE_MODIFIER_AGAINST_AI(Player player, float modifier) { invoke<void>(0x6C50D96D6EBF8E00ull, player, modifier); }
    inline void    _SET_ALLOW_PLAYER_MODE_BIT_2(Any p0, Any p1) { invoke<void>(0xE6402D985973A366ull, p0, p1); }
    inline void    _SET_ALLOW_PLAYER_MODE_BIT_3(Any p0, Any p1) { invoke<void>(0x1F25C3E7BBDD3228ull, p0, p1); }
    inline void    _SET_ALLOW_PLAYER_MODE_BIT_4(Any p0, Any p1) { invoke<void>(0x9E147BC5472B7FB4ull, p0, p1); }
    inline void    _SET_ALLOW_PLAYER_MODE_FLAG_1(Any p0, Any p1) { invoke<void>(0xC77B034AD5AFFB48ull, p0, p1); }
    inline void    _SET_ALLOWED_PLAYER_ACTION_VERB(Hash p0) { invoke<void>(0xF4450B5400C2BB2Dull, p0); }
    inline void    _SET_AMBIENT_REACTION_DURATION(Ped p0, float p1) { invoke<void>(0xFB6FD02E5B5417EDull, p0, p1); }
    inline void    _SET_BLOCK_ENTITY_FOR_PLAYER_INTERACTION(Player player, Entity p1, bool toggle) { invoke<void>(0xB75562FC1AFDD722ull, player, p1, toggle); }
    inline void    _SET_BLOCK_ENTITY_FOR_PLAYER_TARGETING(Player player, Entity p1, bool toggle) { invoke<void>(0x4FBF328F0E1881D9ull, player, p1, toggle); }
    inline void    _SET_CHARACTER_STAT_VALUE(int p0, int p1, int p2) { invoke<void>(0xC9441974E6FA0BD7ull, p0, p1, p2); }
    inline void    _SET_DISABLE_PLAYER_WANTED_LEVEL(Ped playerPed, bool disable) { invoke<void>(0xC6E004E4798B2EC7ull, playerPed, disable); }
    inline void    _SET_EXPLOSIVE_AMMO_CHEAT(Player p0, bool p1) { invoke<void>(0xFC2FB742A0E6A6F3ull, p0, p1); }
    inline void    _SET_FLOW_STEALTH_LEVEL(Any p0) { invoke<void>(0xA0F0F71565FF603Eull, p0); }
    inline void    _SET_FORCE_PLAYER_CHEAT_FLAG(Player p0, bool p1) { invoke<void>(0x080FFE81EDA3499Eull, p0, p1); }
    inline void    _SET_GAMEPLAY_DEATH_ARREST_REASON(int p0) { invoke<void>(0xDDB8A43E03C55389ull, p0); }
    inline void    _SET_GAMEPLAY_RESTRICTED_MODE(Player p0, bool p1) { invoke<void>(0x8157FC4FAB4EF884ull, p0, p1); }
    inline void    _SET_IDENTITY_DISCOVERY_BLOCKED(bool p0) { invoke<void>(0xE51744387071BD00ull, p0); }
    inline void    _SET_IDENTITY_DISCOVERY_FEED_ENABLED(bool p0) { invoke<void>(0xA9E47CBABF8E33DDull, p0); }
    inline void    _SET_INTERACTION_AREA_ACTIVE(int p0, bool p1) { invoke<void>(0x8D5494F147225499ull, p0, p1); }
    inline void    _SET_INTERACTION_FLAG(int interaction) { invoke<void>(0xEDDAD55304277265ull, interaction); }
    inline void    _SET_IS_ACTION_MODE_FORCED_FOR_PLAYER(bool p0) { invoke<void>(0x34F56E76DC3AA7C8ull, p0); }
    inline void    _SET_IS_SWITCH_PARTNER_ACTIVE(bool p0) { invoke<void>(0x9A6A856B3A41D3ABull, p0); }
    inline void    _SET_ITEM_EFFECT_METER_ACTIVE(int p0, bool p1, bool p2) { invoke<void>(0x76399274BA3EB397ull, p0, p1, p2); }
    inline void    _SET_LOCAL_PLAYER_CONTROL_OVERRIDE(Any player, Any toggle) { invoke<void>(0x6C70E4773327B89Aull, player, toggle); }
    inline void    _SET_LOCAL_PLAYER_STATE_FLAGS(Any player, Any mask, Any toggle) { invoke<void>(0xE0550C30FFE276C6ull, player, mask, toggle); }
    inline void    _SET_MAX_WANTED_LEVEL_2(int maxWantedLevel) { invoke<void>(0xEA51341D15921F32ull, maxWantedLevel); }
    inline void    _SET_MODIFIER_FOR_AI_WEAPON_DAMAGE(float modifier) { invoke<void>(0x78EDA3613BACC1C1ull, modifier); }
    inline void    _SET_PARACHUTE_AUTO_DEPLOY_HEIGHT_FOR_PLAYER(Any p0, Any p1) { invoke<void>(0xBFECBD7BB26944AAull, p0, p1); }
    inline void    _SET_PARTIAL_LOCKON_ENTITY(Player p0, Entity p1) { invoke<void>(0x4D5F7DEC800379F1ull, p0, p1); }
    inline void    _SET_PARTNER_PLAYER_CHARACTER_HASH(int p0) { invoke<void>(0xABFD1F427D5D3214ull, p0); }
    inline void    _SET_PARTNER_PLAYER_PED(Ped p0) { invoke<void>(0x105DBD64EA6217F7ull, p0); }
    inline void    _SET_PED_PLAYER_CHANGE_LOCK(bool p0) { invoke<void>(0xACD35AD2F75B0765ull, p0); }
    inline void    _SET_PED_SWAP_ACTIVE(bool p0) { invoke<void>(0xA57D0A7C46C570F5ull, p0); }
    inline void    _SET_PLAYER_ACTION_DISPLAY_INDEX(int interaction, int index) { invoke<void>(0xE7AB508CEB716DB9ull, interaction, index); }
    inline void    _SET_PLAYER_ACTION_ICON(int p0, Hash p1) { invoke<void>(0xD05CADA973CF184Dull, p0, p1); }
    inline void    _SET_PLAYER_ACTION_LABEL_FOR_HASH(Any p0, Any p1, Any p2, Any p3) { invoke<void>(0x1932244C80CF42D2ull, p0, p1, p2, p3); }
    inline void    _SET_PLAYER_ACTION_NO_LONGER_NEEDED(int p0) { invoke<void>(0xF4E59044312A85F6ull, p0); }
    inline void    _SET_PLAYER_ACTION_PAUSED(int p0, bool p1) { invoke<void>(0x15233839FD942F2Full, p0, p1); }
    inline void    _SET_PLAYER_ACTION_POINT_APPEARANCE(int p0, Hash p1) { invoke<void>(0x476D759F624BD885ull, p0, p1); }
    inline void    _SET_PLAYER_ACTION_POINT_CHARACTER_VOICE(int p0, Hash p1) { invoke<void>(0xA8EB713BC9EADFD5ull, p0, p1); }
    inline void    _SET_PLAYER_ACTION_POINT_CONTEXT_NAME(Any p0, Any p1) { invoke<void>(0x9D082B7562BFD308ull, p0, p1); }
    inline void    _SET_PLAYER_ACTION_POINT_DIALOGUE_CONTEXT(int p0, Hash p1) { invoke<void>(0x095E71ED26659C90ull, p0, p1); }
    inline void    _SET_PLAYER_ACTION_PROMPT_HOLD_TIMING(int p0, int p1, int p2) { invoke<void>(0x500B1E24F3ADC6D1ull, p0, p1, p2); }
    inline void    _SET_PLAYER_ACTION_PROMPT_INPUT_TIMING(int p0, int p1, int p2) { invoke<void>(0x5A42A88C8E7AD8BBull, p0, p1, p2); }
    inline void    _SET_PLAYER_ACTION_PROMPT_INPUT_WINDOW(int p0, int p1) { invoke<void>(0xF634C00BC3BB6355ull, p0, p1); }
    inline void    _SET_PLAYER_ACTION_PROMPT_INTERACT_DISTANCE(int p0, float p1) { invoke<void>(0xFFF1E79D2F051FFCull, p0, p1); }
    inline void    _SET_PLAYER_ACTION_PROMPT_KEY_COUNT(int p0, int p1) { invoke<void>(0x5A8ADE4B0F7A70F5ull, p0, p1); }
    inline void    _SET_PLAYER_ACTION_PROMPT_KEY_MASH_PARAMS(int p0, int p1, float p2, float p3, int p4, float p5) { invoke<void>(0xD5BE0FA996E3E704ull, p0, p1, p2, p3, p4, p5); }
    inline void    _SET_PLAYER_ACTION_PROMPT_KEY_RHYTHM_PARAMS(int p0, int p1, float p2, float p3) { invoke<void>(0x8858FA4DABAF01CFull, p0, p1, p2, p3); }
    inline void    _SET_PLAYER_ACTION_PROMPT_KIND_BLOCKED(int p0) { invoke<void>(0x35C0E668B47569B5ull, p0); }
    inline void    _SET_PLAYER_ACTION_PROMPT_LABEL(int action, int label) { invoke<void>(0x6377BDA09140EF83ull, action, label); }
    inline void    _SET_PLAYER_ACTION_PROMPT_LABEL_TEXT(Any action, Any text) { invoke<void>(0xDA932CAEE92F54FBull, action, text); }
    inline void    _SET_PLAYER_ACTION_PROMPT_ORDER(int p0, int p1) { invoke<void>(0xD4F9C2B334B25C21ull, p0, p1); }
    inline void    _SET_PLAYER_ACTION_PROMPT_PROCESS_HASH(int p0, int p1) { invoke<void>(0x0F8559501E73048Aull, p0, p1); }
    inline void    _SET_PLAYER_ACTION_PROMPT_PROFILE(Any p0, Any p1) { invoke<void>(0xD27A4E61E75152D3ull, p0, p1); }
    inline void    _SET_PLAYER_ACTION_PROMPT_PROGRESS(int action, float progress) { invoke<void>(0x45D685814FA02FECull, action, progress); }
    inline void    _SET_PLAYER_ACTION_PROMPT_RADIAL_PROGRESS(int action, bool enable, float value, bool show, float progress) { invoke<void>(0x6835F9ADE2D4DF71ull, action, enable, value, show, progress); }
    inline void    _SET_PLAYER_ACTION_PROMPT_SCALE(int p0, float p1) { invoke<void>(0x9716FF6D86EA6F24ull, p0, p1); }
    inline void    _SET_PLAYER_ACTION_PROMPT_SLOT_HASH(int p0, int p1, int p2) { invoke<void>(0x948B0AEE2B0AB789ull, p0, p1, p2); }
    inline void    _SET_PLAYER_ACTION_TARGET_AT_COORDS(Any p0, Any p1, Any p2, Any p3) { invoke<void>(0x6176263D9ADFEB38ull, p0, p1, p2, p3); }
    inline void    _SET_PLAYER_ACTION_TARGET_ENTITY(Any p0, Any p1, Any p2, Any p3) { invoke<void>(0x6462C1BE6BD5B700ull, p0, p1, p2, p3); }
    inline void    _SET_PLAYER_AUTOPILOT_DISABLED(bool p0, bool p1) { invoke<void>(0xDE8BEF85898FC871ull, p0, p1); }
    inline void    _SET_PLAYER_BEHAVIOUR_OVERRIDE_CAMERA() { invoke<void>(0x6BE770A989A03770ull); }
    inline void    _SET_PLAYER_BEHAVIOUR_OVERRIDE_FLAGS(int p0, bool p1) { invoke<void>(0x54A7A9BEF9C3D1B2ull, p0, p1); }
    inline void    _SET_PLAYER_CAN_PICKUP_HAT(Player player, bool enable) { invoke<void>(0x109F8E3B535BA223ull, player, enable); }
    inline void    _SET_PLAYER_COOPERATE_PROMPT_THIS_FRAME(Player p0, Vector3 p1, bool p2, bool p3) { invoke<void>(0x255C369E30953857ull, p0, p1, p2, p3); }
    inline void    _SET_PLAYER_DEAD_EYE_AURA_BY_HASH(Ped p0, Player player, Hash auraHash) { invoke<void>(0xD7A5B49889717E51ull, p0, player, auraHash); }
    inline void    _SET_PLAYER_DEFENSE_TYPE_MODIFIER(Player player, int type, float defenseModifier) { invoke<void>(0x1AC032FA6C0B6635ull, player, type, defenseModifier); }
    inline void    _SET_PLAYER_HAS_DISCOVERED_CHARACTER_NAME_SP(Player player, int p1, Hash discoveryHash, bool p3, bool p4) { invoke<void>(0x920468BD6B92B932ull, player, p1, discoveryHash, p3, p4); }
    inline void    _SET_PLAYER_HEALTH_BOOST_ACTIVE(Ped p0, bool toggle, bool silent) { invoke<void>(0xB47AFE1F79A7F3ABull, p0, toggle, silent); }
    inline void    _SET_PLAYER_LEAD_AND_CONVERSE_TARGET(Any p0, Any p1, Any p2, Any p3) { invoke<void>(0xAC416AA38CE5CC87ull, p0, p1, p2, p3); }
    inline void    _SET_PLAYER_LOCAL_ACCURACY_FLOOR_MODIFIER(Player player, float accuracy) { invoke<void>(0x04319582B1596E77ull, player, accuracy); }
    inline Any     _SET_PLAYER_POSITION_OFFSET_FROM_VEHICLE(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6) { return invoke<Any>(0x653DF80E741CFB2Eull, p0, p1, p2, p3, p4, p5, p6); }
    inline void    _SET_PLAYER_SPECIAL_ABILITY_BOOST_ACTIVE(Ped p0, bool toggle, bool silent) { invoke<void>(0x21568C7116B0B85Bull, p0, toggle, silent); }
    inline void    _SET_PLAYER_SPECIAL_ABILITY_METER(Ped p0, int p1, float p2) { invoke<void>(0x74C5D2DAF356C98Eull, p0, p1, p2); }
    inline void    _SET_PLAYER_SPECIAL_ABILITY_PARAMS(Ped p0, int slot, Any* params) { invoke<void>(0xF6D6BFE6D03EA251ull, p0, slot, params); }
    inline void    _SET_PLAYER_STAMINA_BOOST_ACTIVE(Ped p0, bool toggle, bool silent) { invoke<void>(0x5C7300FDB87C96D6ull, p0, toggle, silent); }
    inline void    _SET_PLAYER_STATE_ARRESTED() { invoke<void>(0x2901BF954B911492ull); }
    inline void    _SET_PLAYER_STATE_DEAD() { invoke<void>(0x307EF1D689D879F5ull); }
    inline void    _SET_PLAYER_STATE_PLAYING() { invoke<void>(0x9D9CD2CF2AE9AF0Eull); }
    inline void    _SET_PLAYER_STATUS_TIMER(Player p0, int p1, int p2) { invoke<void>(0x6880512C68E877A4ull, p0, p1, p2); }
    inline void    _SET_PLAYER_TARGETABILITY_OF_ENTITY(Entity p0, int mode) { invoke<void>(0xE62D59D72E80E65Eull, p0, mode); }
    inline void    _SET_PLAYER_WALK_AND_TALK_TARGET(Any p0, Any p1, Any p2, Any p3) { invoke<void>(0xAE02983B35A67F71ull, p0, p1, p2, p3); }
    inline void    _SET_PLAYER_WORLD_TRIGGER_TARGET(Any p0, Any p1) { invoke<void>(0xDE0658B8A0336CC0ull, p0, p1); }
    inline void    _SET_RELATIONSHIP_STATE(int p0) { invoke<void>(0x3F29BC097139E9E0ull, p0); }
    inline void    _SET_RELATIONSHIP_VALUE(int level, int reason) { invoke<void>(0xE511D254B392363Dull, level, reason); }
    inline void    _SET_RELATIONSHIP_VALUE_LOWER_BOUND(int p0) { invoke<void>(0x2A5FB5EBF1CD7145ull, p0); }
    inline void    _SET_RELATIONSHIP_VALUE_UPPER_BOUND(int p0) { invoke<void>(0xB73A05ABFF4ED420ull, p0); }
    inline void    _SET_SCRIPTED_PLAYER_MOVE_SPEED_MULTIPLIER(float p0, bool p1) { invoke<void>(0x80F03F9F84F9BF26ull, p0, p1); }
    inline void    _SET_SHOW_INFO_CARD(Player player, bool showingInfoCard) { invoke<void>(0x4C0C8FDC23977D64ull, player, showingInfoCard); }
    inline void    _SET_SNEAK_NOISE_MULTIPLIERS(Player p0, float p1, float p2) { invoke<void>(0xF876C0378780331Full, p0, p1, p2); }
    inline void    _SET_SNEAK_NOISE_RADIUS(Player p0, float p1) { invoke<void>(0x3AF152C8B50EC629ull, p0, p1); }
    inline void    _SET_SNEAK_PROXIMITY_MIN_DISTANCE(float p0) { invoke<void>(0x7CFBFA5CE1F132D0ull, p0); }
    inline void    _SET_SPECIAL_ABILITY_TYPE(Ped p0, Player player, int type) { invoke<void>(0x5FA523DCFF45CCC2ull, p0, player, type); }
    inline void    _SET_SPOT_LIGHT_ACTIVE_INDEX(int p0) { invoke<void>(0x52D6F505B13A14A4ull, p0); }
    inline void    _SET_SPOT_LIGHT_INNER_ANGLE(int player, float angle) { invoke<void>(0x58ED5B3D7759DB80ull, player, angle); }
    inline void    _SET_SPOT_LIGHT_OUTER_ANGLE(int player, float angle) { invoke<void>(0x7F915646B0FA53CAull, player, angle); }
    inline void    _SET_STORY_CHARACTER_TEMPERAMENT_CONDITION(int p0, int p1) { invoke<void>(0xB99BA0E3611EFFBBull, p0, p1); }
    inline void    _SET_STORY_CHARACTER_TEMPERAMENT_STATE(Hash character, int state) { invoke<void>(0x87AEEACD9CD27646ull, character, state); }
    inline void    _SET_STORY_CHARACTER_TEMPERAMENT_SUPPRESSED(int character, bool toggle) { invoke<void>(0x7EC277E8679C958Full, character, toggle); }
    inline void    _SET_STORY_CHARACTER_TEMPERAMENT_VALUE(int p0, float p1) { invoke<void>(0x4FA3A918D3A62600ull, p0, p1); }
    inline void    _SET_TENSION_OVERRIDE(Entity p0, float p1, bool p2) { invoke<void>(0x57B35A271FB52BD2ull, p0, p1, p2); }
    inline void    _SET_TENSION_RANGE(Entity p0, float p1, float p2) { invoke<void>(0x30E8571B2AD85E6Aull, p0, p1, p2); }
    inline void    _SET_THREAT_SYSTEM_ENABLED(bool p0) { invoke<void>(0xB99A6A1A02BBBC84ull, p0); }
    inline void    _SET_TIME_OF_LAST_ARREST_OR_DEATH(bool p0) { invoke<void>(0x5B05B42C8B16249Bull, p0); }
    inline void    _SET_VEHICLE_RESPONDS_TO_PLAYER(Entity p0, bool p1) { invoke<void>(0xDB92BB9C153F1B6Bull, p0, p1); }
    inline void    _SET_VEHICLE_TYPES_SUPPRESSED(Any vehicleTypes) { invoke<void>(0x6A9862855B3B2CB4ull, vehicleTypes); }
    inline void    _SET_WANTED_LEVEL_FOR_PED(Ped p0, int p1) { invoke<void>(0x88C97E5E37D82C5Full, p0, p1); }
    inline void    _SETUP_INTERACTION_PARAMETERS(int p0, Any* p1) { invoke<void>(0xF48DDC9DEA4ABEAAull, p0, p1); }
    inline void    _SPECIAL_ABILITY_SET_ACTIVATE(Ped p0, Player player) { invoke<void>(0xD4EA5753445EBFF9ull, p0, player); }
    inline void    _SPECIAL_ABILITY_SET_DISABLED(Ped p0, Player player, bool disabled) { invoke<void>(0x10FE878A519C8447ull, p0, player, disabled); }
    inline bool    _START_PLAYER_SWITCH_SCENE(Any* p0) { return invoke<bool>(0x0C6D702E1CFE82CEull, p0); }
    inline void    _SUBSCRIBE_PED_TO_INTERACTIVE_FOCUS(Ped p0, bool p1) { invoke<void>(0x1FA587E85DE97A2Aull, p0, p1); }
    inline void    _SWITCH_STORY_PARTNER_STATE(int p0) { invoke<void>(0xC6BE24CDE9C138D4ull, p0); }
    inline void    _TOGGLE_GAME_MODE_STATE(bool p0) { invoke<void>(0x644F42ECD6C19481ull, p0); }
    inline bool    _TRIGGER_PLAYER_STORED_VEHICLE_REQUEST(Any* p0) { return invoke<bool>(0x16C336425232BA14ull, p0); }
    inline void    _UI_PROMPT_SET_PLAYER_PED_MODE(int p0, bool p1) { invoke<void>(0xFBF3B1BC86379A34ull, p0, p1); }
    inline void    _UNLINK_ENTITY_FOCUS_TARGET(int p0) { invoke<void>(0xD5763288B2950DA6ull, p0); }
    inline void    _UNLINK_INTERACTIVE_FOCUS(Any p0) { invoke<void>(0x0F47A25C1177B3F4ull, p0); }
    inline void    _UNLINK_WORLD_TRIGGER(int p0) { invoke<void>(0x4A921D6297615511ull, p0); }
    inline void    _UNLOCK_PLAYER_ACTIVITY_FLAGS(int p0) { invoke<void>(0xC0A47B91D6754971ull, p0); }
    inline void    _UNMARK_ACTIVE_MODEL(Any p0) { invoke<void>(0x5FA7F3EA1E9AB816ull, p0); }
    inline bool    _UNMARK_ENTITY_AS_PLAYER_TARGET(Player p0, Entity p1) { return invoke<bool>(0x68BFF247DAC48441ull, p0, p1); }
    inline void    _UNREGISTER_INTERACTION_CANCEL_CALLBACK(Any interaction, Any callback) { invoke<void>(0xC0AA44A215CB8933ull, interaction, callback); }
    inline bool    _UNREGISTER_INTERACTION_CANDIDATE_ENTITY(Entity p0) { return invoke<bool>(0x4940038CC22DA48Cull, p0); }
    inline void    _UNREGISTER_INTERACTION_COMPLETION_CALLBACK(Any p0, Any p1) { invoke<void>(0x1398B9B9FEC0649Dull, p0, p1); }
    inline void    _UNREGISTER_INTERACTION_DISPLAY_TARGET(int p0) { invoke<void>(0xA39FA4DD3F91F338ull, p0); }
    inline void    _UNREGISTER_INTERACTION_GROUP(int group) { invoke<void>(0xD00BBC05BA38C563ull, group); }
    inline void    _UNREGISTER_INTERACTION_ON_TRIGGERED(Any p0, Any p1) { invoke<void>(0x9AFBCFD872BA77ECull, p0, p1); }
    inline void    _UNREGISTER_INTERACTION_ON_USE_BEGIN(Any interaction, Any callback) { invoke<void>(0x9CC6DDA5C7E2C82Eull, interaction, callback); }
    inline void    _UNREGISTER_INTERACTION_ON_USE_COMPLETED(Any interaction, Any callback) { invoke<void>(0x85D46A373AFC11FCull, interaction, callback); }
    inline void    _UNREGISTER_INTERACTION_ON_USE_END(Any p0, Any p1) { invoke<void>(0x49C4F0018C4927CCull, p0, p1); }
    inline void    _UNREGISTER_STANDALONE_INTERACTION(int p0) { invoke<void>(0x00F6E2618E1D85F7ull, p0); }
    inline void    _UNSUBSCRIBE_PED_FROM_INTERACTIVE_FOCUS(Ped p0) { invoke<void>(0xF707E2C0E9A5A84Bull, p0); }
    inline void    _UPDATE_PLAYER_INTERACTIVE_FOCUS_PRESET(Player player, Vector3 coords, Entity p2, int presetHash) { invoke<void>(0xB4C04754C63F26C5ull, player, coords, p2, presetHash); }
    inline void    _UPDATE_PLAYER_INTERACTIVE_FOCUS_PRESET_WITH_HEADING(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7, Any p8, Any p9) { invoke<void>(0x1347937AA833A71Aull, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9); }
    inline int     _WAS_PLAYER_SPEAKING(Any p0) { return invoke<int>(0x0550D1281090D5CAull, p0); }
    inline void    CHANGE_PLAYER_PED(int p0, Entity p1, bool p2, bool p3) { invoke<void>(0xF4F8302A9720DDC6ull, p0, p1, p2, p3); }
    inline void    CLEAR_PLAYER_WANTED_LEVEL(Ped playerPed) { invoke<void>(0x6D738559B1B46693ull, playerPed); }
    inline void    DISABLE_PLAYER_FIRING(Player player, bool toggle) { invoke<void>(0x2A060376D68F6D60ull, player, toggle); }
    inline int     GET_DEADEYE_ABILITY_DEPLETION_DELAY() { return invoke<int>(0x97A994169AF43049ull); }
    inline Hash    GET_DISCOVERABLE_NAME_HASH_AND_TYPE_FOR_ENTITY(Entity entity, Hash* type) { return invoke<Hash>(0xC4007492FEC69C85ull, entity, type); }
    inline bool    GET_ENTITY_PLAYER_IS_FREE_AIMING_AT(Player player, Entity* entity) { return invoke<bool>(0xF47CF152597E83EEull, player, entity); }
    inline int     GET_LOCAL_PLAYER_AIM_STATE() { return invoke<int>(0x9021C1961FBF4B10ull); }
    inline int     GET_LOCAL_PLAYER_GAMEPAD_AIM_STATE() { return invoke<int>(0x7B0EB0FC814EBD45ull); }
    inline int     GET_MAX_WANTED_LEVEL() { return invoke<int>(0x1D4867B52FB3052Eull); }
    inline int     GET_PLAYER_GROUP(int p0) { return invoke<int>(0xCF9B81F4F8A39054ull, p0); }
    inline Player  GET_PLAYER_INDEX() { return invoke<Player>(0x26A8372BB81C7A4Full); }
    inline bool    GET_PLAYER_INTERACTION_TARGET_ENTITY(Player player, Entity* outEntity, bool p2, bool p3) { return invoke<bool>(0x3CD0DB1EC11E0857ull, player, outEntity, p2, p3); }
    inline Ped     GET_PLAYER_PED(Player player) { return invoke<Ped>(0x2DFE46C8D8A0DAA1ull, player); }
    inline bool    GET_PLAYER_TARGET_ENTITY(Player player, Entity* entity) { return invoke<bool>(0x6637598F5199C222ull, player, entity); }
    inline int     GET_PLAYER_WANTED_LEVEL(Ped playerPed) { return invoke<int>(0xF6740262543ACD06ull, playerPed); }
    inline Vehicle GET_PLAYERS_LAST_VEHICLE() { return invoke<Vehicle>(0xF4F4E615D069188Dull); }
    inline int     GET_TIME_SINCE_LAST_DEATH() { return invoke<int>(0xC8DE3428BE5FEAE4ull); }
    inline Any     GET_TIME_SINCE_LAST_NEAR_MISS(Any p0) { return invoke<Any>(0x2914A92283CD0C67ull, p0); }
    inline int     GET_TIME_SINCE_PLAYER_DROVE_AGAINST_TRAFFIC(Player p0) { return invoke<int>(0x7BEA0023BBB4007Cull, p0); }
    inline int     GET_TIME_SINCE_PLAYER_DROVE_ON_PAVEMENT(Player p0) { return invoke<int>(0x67F00F0822E9711Aull, p0); }
    inline int     GET_TIME_SINCE_PLAYER_HIT_PED(Player p0) { return invoke<int>(0xA165B007F6008060ull, p0); }
    inline int     GET_TIME_SINCE_PLAYER_HIT_VEHICLE(Player p0) { return invoke<int>(0x344BA8917949F47Full, p0); }
    inline float   GET_WANTED_LEVEL_RADIUS(Player p0) { return invoke<float>(0x3D2CC1941DB023F0ull, p0); }
    inline int     GET_WANTED_LEVEL_THRESHOLD(int wantedLevel) { return invoke<int>(0x708270F8E4E5C4CAull, wantedLevel); }
    inline bool    IS_PLAYER_BEING_ARRESTED(Ped playerPed, bool atArresting) { return invoke<bool>(0x9C3A7C8B37E7C516ull, playerPed, atArresting); }
    inline bool    IS_PLAYER_CONTROL_ON(int p0) { return invoke<bool>(0xBF3072E0CFFAE89Eull, p0); }
    inline bool    IS_PLAYER_DEAD(Player player) { return invoke<bool>(0x98670C68D163C034ull, player); }
    inline bool    IS_PLAYER_FREE_AIMING(Player player) { return invoke<bool>(0xB41E31626C906982ull, player); }
    inline bool    IS_PLAYER_FREE_AIMING_AT_ENTITY(Player player, Entity entity) { return invoke<bool>(0x978EC2DA73983EE3ull, player, entity); }
    inline Any     IS_PLAYER_FREE_FOR_AMBIENT_TASK(Any p0) { return invoke<Any>(0xA490FD69BDBE9F54ull, p0); }
    inline bool    IS_PLAYER_PLAYING(Player player) { return invoke<bool>(0x93551A734004CA67ull, player); }
    inline bool    IS_PLAYER_TARGETTING_ANYTHING(Player player) { return invoke<bool>(0xF06CA07CB9FA3991ull, player); }
    inline bool    IS_PLAYER_TARGETTING_ENTITY(Player player, Entity entity, bool p2) { return invoke<bool>(0xE9977585D8076023ull, player, entity, p2); }
    inline bool    IS_PLAYER_TELEPORT_ACTIVE() { return invoke<bool>(0x787C014AF7A11514ull); }
    inline bool    IS_PLAYER_WANTED_LEVEL_GREATER(Ped playerPed, int wantedLevel) { return invoke<bool>(0xDBCDB3C91E3F52B3ull, playerPed, wantedLevel); }
    inline Any     PLAYER_ID() { return invoke<Any>(0xBE0F39BFDF49C015ull); }
    inline Ped     PLAYER_PED_ID() { return invoke<Ped>(0x6471F11FF69D8A77ull); }
    inline void    REPORT_POLICE_SPOTTED_PLAYER(Ped p0, Player player) { invoke<void>(0x05963394343308C0ull, p0, player); }
    inline void    RESET_PLAYER_ARREST_STATE(Ped playerPed) { invoke<void>(0x3CE0E8AFED6E86CEull, playerPed); }
    inline void    RESET_PLAYER_INPUT_GAIT(Player player) { invoke<void>(0x4D8B7D649E5D1135ull, player); }
    inline void    RESET_WANTED_LEVEL_DIFFICULTY(Ped playerPed) { invoke<void>(0x7174F351F9D2EB0Eull, playerPed); }
    inline void    SET_AIR_DRAG_MULTIPLIER_FOR_PLAYERS_VEHICLE(Player player, float multiplier) { invoke<void>(0x17B625E9A259AFF0ull, player, multiplier); }
    inline void    SET_ALL_NEUTRAL_RANDOM_PEDS_FLEE_THIS_FRAME(Ped playerPed) { invoke<void>(0x8192C08DE98AD255ull, playerPed); }
    inline void    SET_ALL_RANDOM_PEDS_FLEE_THIS_FRAME(Ped playerPed) { invoke<void>(0xD0E214F52A3E6759ull, playerPed); }
    inline void    SET_DISPATCH_COPS_FOR_PLAYER(int p0, bool p1) { invoke<void>(0x7042B9CCAD69C9ECull, p0, p1); }
    inline void    SET_EVERYONE_IGNORE_PLAYER(Ped playerPed, bool toggle) { invoke<void>(0x76DA47ADCB9CF589ull, playerPed, toggle); }
    inline void    SET_MAX_WANTED_LEVEL(int maxWantedLevel) { invoke<void>(0x11DC91E6D75B42D3ull, maxWantedLevel); }
    inline void    SET_PLAYER_CAN_LEAVE_PARACHUTE_SMOKE_TRAIL(Player p0, bool p1) { invoke<void>(0x7C0C547C04BDE545ull, p0, p1); }
    inline void    SET_PLAYER_CONTROL(int p0, int p1, Hash p2) { invoke<void>(0xD9EE36D7A7D55161ull, p0, p1, p2); }
    inline void    SET_PLAYER_FORCED_AIM(Player player, bool toggle, Ped ped, int p3, bool p4, bool p5) { invoke<void>(0x514D02F02A033E99ull, player, toggle, ped, p3, p4, p5); }
    inline void    SET_PLAYER_FORCED_ZOOM(Player p0, bool p1) { invoke<void>(0xA029F63007796864ull, p0, p1); }
    inline void    SET_PLAYER_HEALTH_RECHARGE_MULTIPLIER(Player player, float regenRate) { invoke<void>(0x14308F2177663DBBull, player, regenRate); }
    inline void    SET_PLAYER_INVINCIBLE(Player p0, bool p1) { invoke<void>(0x7FB384F8DD8F14DFull, p0, p1); }
    inline void    SET_PLAYER_MODEL(Player player, Hash modelHash, bool p2) { invoke<void>(0x895CEAF912BFC7FFull, player, modelHash, p2); }
    inline void    SET_PLAYER_NOISE_MULTIPLIER(Player p0, float p1) { invoke<void>(0x77F2547ADB18F370ull, p0, p1); }
    inline void    SET_PLAYER_PARACHUTE_SMOKE_TRAIL_COLOR(Player p0, int p1, int p2, int p3) { invoke<void>(0x2DF725BF818561D3ull, p0, p1, p2, p3); }
    inline void    SET_PLAYER_SIMULATE_AIMING(Player player, bool toggle) { invoke<void>(0x7E33202D1FBB8210ull, player, toggle); }
    inline void    SET_PLAYER_TARGETING_MODE(int targetMode, bool p1) { invoke<void>(0xBFE18CFD29956BE0ull, targetMode, p1); }
    inline void    SET_PLAYER_VEHICLE_DEFENSE_MODIFIER(Any p0, Any p1) { invoke<void>(0x3D243633C505CAE3ull, p0, p1); }
    inline void    SET_POLICE_IGNORE_PLAYER(Ped p0, bool p1) { invoke<void>(0x3CDC5451252F7504ull, p0, p1); }
    inline void    SET_WANTED_LEVEL_DIFFICULTY(Player p0, float p1) { invoke<void>(0xB916583434FD0762ull, p0, p1); }
    inline void    SIMULATE_PLAYER_INPUT_GAIT(Player player, float speed, int duration, float heading, bool p4, bool p5) { invoke<void>(0xBDD3BCAA05F3F9C3ull, player, speed, duration, heading, p4, p5); }
    inline void    START_PLAYER_TELEPORT(Player player, Vector3 pos, float heading, bool p5, bool p6, bool p7, bool p8, bool p0, Any p1) { invoke<void>(0xA12259A42077DD3Aull, player, pos, heading, p5, p6, p7, p8, p0, p1); }
    inline void    STOP_PLAYER_TELEPORT() { invoke<void>(0xB99FE417F7A7479Eull); }
    inline bool    UPDATE_PLAYER_TELEPORT(Player player, Any p1) { return invoke<bool>(0x8D34043E3C6231B9ull, player, p1); }
}

namespace POPULATION
{
    inline void _ADD_AMBIENT_AVOIDANCE_RESTRICTION(Volume volume, int includeFlags, int excludeFlags, Hash p3, Hash p4, Hash p5, int p6, Any p7) { invoke<void>(0x6B1BD1794A92BE59ull, volume, includeFlags, excludeFlags, p3, p4, p5, p6, p7); }
    inline void _CLEAR_ALL_AMBIENT_POPULATION_OF_TYPE(int p0) { invoke<void>(0x7AF79158288C46A1ull, p0); }
    inline void _CLEAR_ALL_AMBIENT_SPAWN_GROUPS() { invoke<void>(0xF4FB321CE3D5FBE7ull); }
    inline void _CLEAR_ALL_POPULATION_SET_EXCLUSIONS() { invoke<void>(0x9C98EADF5915924Aull); }
    inline void _CLEAR_ALL_POPULATION_SUPPRESSION() { invoke<void>(0x1AA6FC204BED798Cull); }
    inline void _CLEAR_AMBIENT_ROAD_POPULATION() { invoke<void>(0xAA022C2DAAC91D0Eull); }
    inline void _CLEAR_AMBIENT_SPAWN_GROUP(int group) { invoke<void>(0x8C2CE1A84EECE381ull, group); }
    inline void _CLEAR_AMBIENT_SPAWN_GROUP_AT_COORDS(Any p0, Any p1) { invoke<void>(0x1C8DAE92414C774Eull, p0, p1); }
    inline void _CLEAR_AMBIENT_SPAWN_GROUP_DENSITY(int p0) { invoke<void>(0xE79FE3E332369F3Bull, p0); }
    inline void _CLEAR_AMBIENT_SPAWN_GROUP_ENTRY(int p0, int p1, int p2) { invoke<void>(0x9873BFAF9451F639ull, p0, p1, p2); }
    inline void _CLEAR_AMBIENT_SPAWN_GROUP_ITEM(int group, int item) { invoke<void>(0xD4FAA52DC6CF1944ull, group, item); }
    inline void _CLEAR_GENERATED_POPULATION_IN_SCRIPT_AREA(int p0, bool p1) { invoke<void>(0xFD5D0406E0A81C8Aull, p0, p1); }
    inline void _CLEAR_GENERATED_POPULATION_IN_VOLUME(int p0, bool p1, Any p2) { invoke<void>(0x0FA73EDF06E56BE5ull, p0, p1, p2); }
    inline void _CLEAR_GENERATED_POPULATION_LINK_AREA(int p0, int p1) { invoke<void>(0x96C6E47F52783B96ull, p0, p1); }
    inline void _ENABLE_AMBIENT_POPULATION_TYPE(bool toggle, int type) { invoke<void>(0xBEF170AE2373F20Aull, toggle, type); }
    inline void _ENABLE_POPULATION_SPAWN_POINT_AT_COORDS(Vector3 p0, bool p1) { invoke<void>(0x340CF0692023033Aull, p0, p1); }
    inline int  _FIND_AMBIENT_SPAWN_GROUP_AT_COORDS(Vector3 coords, bool flag) { return invoke<int>(0xE8A7CD184204D724ull, coords, flag); }
    inline Any  _FIND_AMBIENT_SPAWN_GROUP_ENTRY_AT_COORDS(Any p0, Any p1, Any p2, Any p3) { return invoke<Any>(0xA329CEFA3BB3FA7Bull, p0, p1, p2, p3); }
    inline int  _FIND_AMBIENT_SPAWN_GROUP_ITEM_AT_COORDS(Vector3 coords, int group) { return invoke<int>(0xA3C873D702F76FFDull, coords, group); }
    inline bool _FIND_AMBIENT_SPAWN_GROUP_OF_VEHICLE(Entity p0, Any* p1) { return invoke<bool>(0xEAF13A1328424614ull, p0, p1); }
    inline int  _FIND_CLOSEST_AMBIENT_SPAWN_GROUP(Vector3 coords, float radius, bool skipFlagged) { return invoke<int>(0x521CC3260FDCB250ull, coords, radius, skipFlagged); }
    inline void _FORCE_POPULATION_REFRESH(int flags) { invoke<void>(0x8E7C399BC0AADA18ull, flags); }
    inline void _FORCE_POPULATION_REFRESH_AT_COORDS(Vector3 coords, int flags) { invoke<void>(0x8935AEE02C9B7EE4ull, coords, flags); }
    inline Any  _FORCE_POPULATION_REFRESH_AT_COORDS_TASK(Any p0, Any p1, Any p2, Any p3, Any p4) { return invoke<Any>(0x8D383C0A47FA2ECCull, p0, p1, p2, p3, p4); }
    inline Any  _FORCE_POPULATION_REFRESH_TASK(Any flags, Any cancellationToken, Any typeHandle) { return invoke<Any>(0xAACEC5D9D51B3526ull, flags, cancellationToken, typeHandle); }
    inline bool _GET_CLEAR_TO_RESERVE_SCRIPT_ENTITY() { return invoke<bool>(0x1F6B8D1CC1523151ull); }
    inline Any  _GET_COORDS_OF_AMBIENT_SPAWN_GROUP_ENTRY(Any p0, Any p1, Any p2) { return invoke<Any>(0x86E980AF00D63A34ull, p0, p1, p2); }
    inline Any  _GET_COORDS_OF_AMBIENT_SPAWN_GROUP_FORWARD_VECTOR(Any group, Any item, Any entry) { return invoke<Any>(0xFDE11307F8943145ull, group, item, entry); }
    inline bool _GET_IS_ROOM_IN_PED_POOLS(int p0, int p1) { return invoke<bool>(0xA7C0B864E78AE16Bull, p0, p1); }
    inline int  _GET_POPULATION_SET_MODEL_AT_INDEX(Hash p0, int p1) { return invoke<int>(0x57CE93EFA49B9295ull, p0, p1); }
    inline bool _IS_DIRECTION_REVERSED_FOR_AMBIENT_SPAWN_GROUP_ENTRY(int p0, int p1) { return invoke<bool>(0x98DD4F2C716723DDull, p0, p1); }
    inline bool _IS_IN_AMBIENT_SPAWN_GROUP_AREA(Vector3 coords, bool p1) { return invoke<bool>(0xE05F82BA56E21D23ull, coords, p1); }
    inline bool _IS_STORY_VEHICLE_IN_ACTIVE_SPAWN_GROUP(Entity p0) { return invoke<bool>(0x4C2A12F35187DD87ull, p0); }
    inline bool _IS_STORY_VEHICLE_IN_SPAWN_GROUP(Entity p0) { return invoke<bool>(0xF7EA3C00D74A1F86ull, p0); }
    inline Any  _PLAYABLE_CHARACTER_GET_LAST_COORDS(Any p0) { return invoke<Any>(0x42FA75E5B4CCD887ull, p0); }
    inline Any  _PLAYABLE_CHARACTER_GET_SAVED_COORDS(Any p0) { return invoke<Any>(0x09A6B5209290F4AFull, p0); }
    inline void _POPULATION_CLEAR_PLACED_PERSCHARS() { invoke<void>(0x5CC0CC02DE7DCDBBull); }
    inline Any  _POPULATION_GET_PLACED_PERSCHAR_COORDS(Any p0) { return invoke<Any>(0xD067A1AF27B1112Full, p0); }
    inline Any  _POPULATION_GET_PLACED_PERSCHAR_PED() { return invoke<Any>(0x1BA2B3436D1E15B6ull); }
    inline int  _POPULATION_GET_PLACED_PERSCHAR_STATE() { return invoke<int>(0x3C60D2EF44883225ull); }
    inline bool _POPULATION_IS_PERSCHAR_PLACED() { return invoke<bool>(0x5079DD0EC2ECD28Bull); }
    inline bool _POPULATION_IS_PERSCHAR_PLACEMENT_ACTIVE() { return invoke<bool>(0x856018E0E00F1318ull); }
    inline Any  _POPULATION_PLACE_PERSCHAR_AT_COORDS(Any p0, Any p1) { return invoke<Any>(0x37CC393D1535153Cull, p0, p1); }
    inline bool _POPULATION_PLACE_PERSCHAR_AT_COORDS_FACING(Any* p0) { return invoke<bool>(0xBAC8226ED3D4F272ull, p0); }
    inline void _POPULATION_RESET_PERSCHAR_DENSITY() { invoke<void>(0xC5F52DB2A1AC9E26ull); }
    inline void _POPULATION_SET_PERSCHAR_DENSITY(float p0) { invoke<void>(0x710D79102609B4E2ull, p0); }
    inline bool _POPULATION_UPDATE_PERSCHAR_FACING_PLACEMENT() { return invoke<bool>(0x306AFA331466B2DBull); }
    inline bool _POPULATION_UPDATE_PERSCHAR_PLACEMENT() { return invoke<bool>(0xCD6103EB2469194Bull); }
    inline void _REMOVE_ALL_AMBIENT_RESTRICTIONS_OF_TYPE_IN_SPHERE(int type, Vector3 coords, float radius) { invoke<void>(0x58ECF63BF0556EC8ull, type, coords, radius); }
    inline void _REMOVE_AMBIENT_AREA_SPAWN_RESTRICTION(int p0) { invoke<void>(0x33E6427C2AD626D6ull, p0); }
    inline void _REMOVE_AMBIENT_AVOIDANCE_RESTRICTION(Volume volume) { invoke<void>(0xF4D6BEFD8B3D4C23ull, volume); }
    inline void _REMOVE_AMBIENT_PED_FILTER() { invoke<void>(0xCEB595D07A05F84Full); }
    inline void _REMOVE_AMBIENT_PEDS_IN_VOLUME(Hash flags, int p1, int model, int p3, int p4, int volume) { invoke<void>(0x9CDD08BFDE9ED873ull, flags, p1, model, p3, p4, volume); }
    inline void _REMOVE_GENERATED_POPULATION_CLEAR_SCRIPT_AREA(int p0) { invoke<void>(0x8C39ACC2F779164Dull, p0); }
    inline void _REMOVE_GENERATED_POPULATION_CLEAR_VOLUME(int p0) { invoke<void>(0xBA589ECC2CCB87A6ull, p0); }
    inline void _REMOVE_POPULATION_REQUEST(int id) { invoke<void>(0xB7E47CDFD0425CF1ull, id); }
    inline void _REQUEST_POPULATE_AMBIENT_SPAWN_GROUP(int group) { invoke<void>(0xD19125F05C349A7Dull, group); }
    inline void _RESET_POPULATION_SUPPRESSION_TIMER() { invoke<void>(0x39409F8B32EAC52Dull); }
    inline void _RESET_POPULATION_SUPPRESSION_ZONE() { invoke<void>(0x96291E167A78F88Cull); }
    inline void _RESET_SCRIPT_AVOIDANCE_RESTRICTIONS() { invoke<void>(0x5BAF165C48306867ull); }
    inline void _SET_AMBIENT_PED_FILTER(int p0, int p1, int p2, int p3, int p4, int p5) { invoke<void>(0xFF04DAC2F12D72B5ull, p0, p1, p2, p3, p4, p5); }
    inline void _SET_AMBIENT_POPULATION_SUBTYPES_ENABLED(bool toggle, int mask) { invoke<void>(0xC1414CDE12049AEDull, toggle, mask); }
    inline void _SET_AMBIENT_SPAWN_GROUP_ACTIVE(int group, bool toggle) { invoke<void>(0xC049EED3DA515380ull, group, toggle); }
    inline void _SET_AMBIENT_SPAWN_GROUP_DENSITY(int group, float density) { invoke<void>(0x3EE8264B24D69DA8ull, group, density); }
    inline void _SET_AMBIENT_SPAWN_GROUP_ENTRY_ENABLED(int group, int entry, bool toggle) { invoke<void>(0x9A558B3E4F762C70ull, group, entry, toggle); }
    inline void _SET_AMBIENT_SPAWN_GROUP_ENTRY_IN_AREA_ENABLED(Vector3 coords, float radius, bool toggle) { invoke<void>(0x9BC489587F2FAA6Aull, coords, radius, toggle); }
    inline void _SET_DENSITY_SCALE_1(float p0) { invoke<void>(0xF9FD66AF8509B6C3ull, p0); }
    inline void _SET_DENSITY_SCALE_2(float p0) { invoke<void>(0x4B7555797DC86C67ull, p0); }
    inline void _SET_DENSITY_SCALE_3(float p0) { invoke<void>(0x281F2AEA2300C516ull, p0); }
    inline void _SET_DENSITY_SCALE_4(float p0) { invoke<void>(0x2FA6155207FE6D2Eull, p0); }
    inline void _SET_DENSITY_SCALE_5(float p0) { invoke<void>(0x68EF9B06B8871B09ull, p0); }
    inline void _SET_DENSITY_SCALE_6(float p0) { invoke<void>(0x99493085D9FE3483ull, p0); }
    inline void _SET_MAX_AMBIENT_PED_DENSITY_MULTIPLIER(float p0) { invoke<void>(0x370CEFE995818886ull, p0); }
    inline void _SET_OUTCOME_COOLDOWN_FOR_AREA(int p0, int p1) { invoke<void>(0xC38B72A5450365B5ull, p0, p1); }
    inline void _SET_OUTCOME_COOLDOWN_FOR_INSTANCE(Any* p0) { invoke<void>(0x23B6603D00ED49ECull, p0); }
    inline void _SET_PED_SHOULD_IGNORE_AVOIDANCE_VOLUMES(Ped ped, int p1) { invoke<void>(0xBFE6D77B08B1ECB0ull, ped, p1); }
    inline void _SET_USE_GENERATED_POPULATION_CLEARS(bool p0) { invoke<void>(0x37108DFD10146EFAull, p0); }
    inline void ADD_AMBIENT_SPAWN_RESTRICTION(int p0, int p1, int p2, Hash p3, int p4, int p5, int p6) { invoke<void>(0x041DB127F268CA75ull, p0, p1, p2, p3, p4, p5, p6); }
    inline void DISABLE_AMBIENT_ROAD_POPULATION(bool unk, bool p1) { invoke<void>(0x577DA37A39233D5Cull, unk, p1); }
    inline void ENABLE_AMBIENT_ROAD_POPULATION() { invoke<void>(0x1ADD715E436F420Bull); }
    inline int  GET_NUM_MODELS_IN_POPULATION_SET(Hash popSetHash) { return invoke<int>(0x2F1B8A9B5E1CE8E1ull, popSetHash); }
    inline Hash GET_PED_MODEL_NAME_IN_POPULATION_SET(Hash popSetHash, int index) { return invoke<Hash>(0xCC48EC61C1505E3Aull, popSetHash, index); }
}

namespace PROPSET
{
    inline void _ADD_PROP_SET_FOR_VEHICLE(Vehicle vehicle, Hash propset) { invoke<void>(0x65D1A91527F0506Eull, vehicle, propset); }
    inline bool _ARE_VEHICLE_PROP_SETS_LOADED(Entity p0) { return invoke<bool>(0xBEC8F63383D6598Dull, p0); }
    inline void _DELETE_PROP_SET(Any p0, Any p1, Any p2, Any p3) { invoke<void>(0xAA26284BA753E8C5ull, p0, p1, p2, p3); }
    inline Any  _GET_ENTITIES_FROM_PROP_SET(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5) { return invoke<Any>(0x9F01F96A8C7D8E49ull, p0, p1, p2, p3, p4, p5); }
    inline int  _GET_NUM_VEHICLE_PROP_SETS(Entity p0) { return invoke<int>(0xA95B3C2418E398C3ull, p0); }
    inline Any  _GET_VEHICLE_PROP_SET(Any p0, Any p1, Any p2) { return invoke<Any>(0x9FD7FC1A31D53290ull, p0, p1, p2); }
    inline bool _HAS_PROP_SET_LOADED_2(Hash hash) { return invoke<bool>(0xB29582692F6F5410ull, hash); }
    inline void _MODIFY_OBJECTS_IN_PROP_SET(int p0) { invoke<void>(0x91076E7ED67819C1ull, p0); }
    inline bool _REQUEST_PROP_SET_2(Hash hash) { return invoke<bool>(0xA70C535418D0A6E6ull, hash); }
}

namespace SCRIPT
{
    inline void     _ACKNOWLEDGE_GLOBAL_SAVE_DATA_REGISTERED() { invoke<void>(0x4D57816AC4DF0CF7ull); }
    inline void     _ACKNOWLEDGE_SAVE_DATA_REGISTERED() { invoke<void>(0x503AFB4257B7612Aull); }
    inline bool     _ACKNOWLEDGE_SAVE_DATA_REGISTRATION_COMPLETE() { return invoke<bool>(0x29C54BAFD6B2D9CCull); }
    inline void     _ADD_REF_TO_TRACKED_CALLBACK(int p0) { invoke<void>(0x93E73E756813D1D1ull, p0); }
    inline int      _CACHE_EVENTS_IN_GROUP(int eventGroup) { return invoke<int>(0x4566E7F729CA9638ull, eventGroup); }
    inline void     _CLEAR_FORCED_EVENT_SITE_STATE(int p0) { invoke<void>(0x060375BA5678B755ull, p0); }
    inline void     _CLEAR_SCRIPT_SIGNAL(Hash p0, int p1) { invoke<void>(0x967A55034874451Cull, p0, p1); }
    inline Any      _CREATE_ENTITY_OBSERVER() { return invoke<Any>(0x077C944C9453210Eull); }
    inline Any      _CREATE_SCRIPT_ARGUMENT_PACKET(Any args, Any flag, Any program_hash) { return invoke<Any>(0x584E70EE794A16F5ull, args, flag, program_hash); }
    inline Any      _CREATE_SCRIPT_DATA_MANAGER() { return invoke<Any>(0x48850716AEC19525ull); }
    inline Any      _CREATE_SCRIPT_PED_GROUP() { return invoke<Any>(0x973D9118C2C1C3D6ull); }
    inline bool     _DEQUEUE_EVENTS_IN_GROUP(int p0, Any* p1, Entity p2) { return invoke<bool>(0x5C5835CC943D0D9Bull, p0, p1, p2); }
    inline Any      _DEQUEUE_SCRIPT_SIGNAL(Any p0, Any p1) { return invoke<Any>(0x3669B73C80DCFA53ull, p0, p1); }
    inline void     _DESTROY_SCRIPT_INSTANCE(int p0) { invoke<void>(0x527947B6825C609Aull, p0); }
    inline bool     _DOES_TRACKED_CALLBACK_HAVE_REFS(int p0) { return invoke<bool>(0x9552894B7CC68A7Full, p0); }
    inline void     _ENABLE_GAMEMODE_ACTIVE_FLAG(bool p0) { invoke<void>(0x6674573ADCBC327Aull, p0); }
    inline int      _FIND_SCRIPT_HANDLER(int p0, Any* p1) { return invoke<int>(0xCF43114C7FD28FEBull, p0, p1); }
    inline int      _FIND_SCRIPT_HANDLER_THREAD(int handlerId) { return invoke<int>(0x8EF2A9CC2B86553Bull, handlerId); }
    inline void     _FIND_SCRIPT_HANDLER_THREADS(int p0, int p1, Entity p2, Any* p3) { invoke<void>(0xDC6C6D4CFDF3DA2Cull, p0, p1, p2, p3); }
    inline Any      _FIND_SCRIPT_HANDLER_WITH_CALLBACK(Any p0, Any p1, Any p2) { return invoke<Any>(0xD833EE07CA6271BAull, p0, p1, p2); }
    inline void     _FORCE_RESET_ROBBERY_SITE(Hash p0, bool p1, bool p2, bool p3) { invoke<void>(0xEF59D745E01C1081ull, p0, p1, p2, p3); }
    inline void     _GET_ENTITY_FIXTURE_CONTENTS(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5) { invoke<void>(0x9F6BE602193BA61Bull, p0, p1, p2, p3, p4, p5); }
    inline Any      _GET_ENTITY_FIXTURE_TRANSFORM(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5) { return invoke<Any>(0x969E32AABA75C352ull, p0, p1, p2, p3, p4, p5); }
    inline int      _GET_ENTITY_FIXTURE_TYPE_COUNT(Hash site, int kind) { return invoke<int>(0x6A1E5D2F30F2398Bull, site, kind); }
    inline Any      _GET_ENTITY_ROBBERY_INFO(Any p0, Any p1, Any p2) { return invoke<Any>(0x42781B0042461BADull, p0, p1, p2); }
    inline Any      _GET_FIXTURE_ROBBERY_INFO(Any site, Any index, Any outInfo) { return invoke<Any>(0xE4F7CE1717B715B2ull, site, index, outInfo); }
    inline Hash     _GET_HASH_OF_THREAD(int threadId) { return invoke<Hash>(0xCA4D7C2F8DB34762ull, threadId); }//pretty sure u need this to spawn vehicles/peds and such, look into me later
    inline int      _GET_LOADED_ROBBERY_SITE_COUNT() { return invoke<int>(0x5E5F5D677AF55278ull); }
    inline Any      _GET_LOADED_ROBBERY_SITE_INFO(Any p0, Any p1) { return invoke<Any>(0x28615A54F6695440ull, p0, p1); }
    inline Any      _GET_NAME_HASH_OF_GUID(Any p0, Any p1) { return invoke<Any>(0xFDE509DAE3D96C66ull, p0, p1); }
    inline Any      _GET_NAMED_ROBBERY_SITE_INFO(Any p0, Any p1) { return invoke<Any>(0x31A680B23ADA811Aull, p0, p1); }
    inline Any      _GET_NAMED_ROBBERY_SITE_LOCATION(Any p0, Any p1, Any p2, Any p3, Any p4) { return invoke<Any>(0xCE1480EC0FB9D9B8ull, p0, p1, p2, p3, p4); }
    inline int      _GET_NEAREST_ROBBERY_SITE(Vector3 p0, float p1, bool p2, bool p3) { return invoke<int>(0x9CC1940246AC4957ull, p0, p1, p2, p3); }
    inline bool     _GET_OPEN_ROBBERY_SITE_FLAG(int p0, int p1) { return invoke<bool>(0x46C772BF4E1AA13Full, p0, p1); }
    inline int      _GET_SCRIPT_AREA_PED_IS_IN(Ped p0, bool p1) { return invoke<int>(0x916768C5DC5526ADull, p0, p1); }
    inline Any      _GET_SCRIPT_THREAD_GUID(Any p0) { return invoke<Any>(0x6FBAC3921B05138Full, p0); }
    inline Any      _GET_SCRIPT_TYPE_FROM_ID(Any p0) { return invoke<Any>(0x030D885829952274ull, p0); }
    inline Any      _GET_TRANSFORM_POSITION_FROM_GUID(Any p0, Any p1) { return invoke<Any>(0x80FEFC7717285E68ull, p0, p1); }
    inline int      _GET_WRAPPER_SCRIPT_HASH(int p0) { return invoke<int>(0xB26F723EC6E0F618ull, p0); }
    inline bool     _HAS_FORCED_EVENT_PED(int p0, Ped p1) { return invoke<bool>(0xAF22F749C8DEC91Cull, p0, p1); }
    inline Any      _HAS_LOCKS_FOR_GUID(Any p0, Any p1) { return invoke<Any>(0xDE48D6CE4243AB4Eull, p0, p1); }
    inline bool     _HAS_PED_ROBBERY_SITE_FLAG(Ped p0, int p1, int p2) { return invoke<bool>(0x3666A6F0D1E16AE4ull, p0, p1, p2); }
    inline bool     _HAS_PED_ROBBERY_SITE_ROLE_FLAG(Ped p0, int p1, int p2) { return invoke<bool>(0xAE5032B6D67DF055ull, p0, p1, p2); }
    inline bool     _HAS_PED_ROBBERY_SITE_ROLE_FLAG_ANY_SITE(Ped p0, int flagMask) { return invoke<bool>(0x6935E212F470F8EEull, p0, flagMask); }
    inline bool     _HAS_SCRIPT_SIGNAL(Hash p0, int p1) { return invoke<bool>(0x53DA7F430ADB8710ull, p0, p1); }
    inline void     _INVOKE_SCRIPT_INTERRUPT_REQUEST(Hash p0) { invoke<void>(0x0B8F0D65765931F0ull, p0); }
    inline void     _INVOKE_SCRIPT_STATE_REQUEST(Hash scriptHash) { invoke<void>(0x72B00F2F7F2ACB0Bull, scriptHash); }
    inline Any      _INVOKE_SCRIPT_THREAD_METHOD(Any p0, Any p1, Any p2) { return invoke<Any>(0x57CD9BE02CC675FCull, p0, p1, p2); }
    inline bool     _IS_INSTANCE_VALID(int handle) { return invoke<bool>(0x7C9005E835A5EA6Dull, handle); }
    inline bool     _IS_MEMBER_OF_ROBBERY_SITE(Ped p0, int p1, bool p2) { return invoke<bool>(0x7DE5578A4424564Eull, p0, p1, p2); }
    inline int      _IS_SCRIPT_INSTANCE_UNAVAILABLE(int p0) { return invoke<int>(0xBF689561B112C108ull, p0); }
    inline void     _LINK_ENTITIES_TO_ROBBERY_SITE(Any p0, Any p1, Any p2) { invoke<void>(0x03ED278E087DC09Full, p0, p1, p2); }
    inline Any      _LOAD_SCRIPT_MODULE_ASYNC(Any p0, Any typeHandle) { return invoke<Any>(0x9F27CDC3B3F9CCBFull, p0, typeHandle); }
    inline void     _NOTIFY_SCRIPT_STATE_EVENT() { invoke<void>(0x5778DF968A72F823ull); }
    inline void     _OVERRIDE_EXECUTING_SCRIPT_STATE(int p0) { invoke<void>(0x6DE2136BE44ECB8Cull, p0); }
    inline void     _PAUSE_SCRIPT_TIMER(int p0) { invoke<void>(0x22659BE4BEDD26A1ull, p0); }
    inline Any      _PEEK_SCRIPT_SIGNAL(Any p0, Any p1) { return invoke<Any>(0x14854FAF0156CE5Full, p0, p1); }
    inline void     _POST_SCRIPT_SIGNAL(Any p0, Any p1, Any p2) { invoke<void>(0x1E5CB67576A79F57ull, p0, p1, p2); }
    inline void     _READ_SCRIPT_COMPONENT_OF_TYPE(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6) { invoke<void>(0x9ED8C3C3883D9C74ull, p0, p1, p2, p3, p4, p5, p6); }
    inline void     _RECORD_INSTANCE_OUTCOME_BY_GUID(Any p0, Any p1, Any p2) { invoke<void>(0x0E0890576740DC77ull, p0, p1, p2); }
    inline void     _RECORD_SCRIPT_INSTANCE_OUTCOME(int p0, int p1) { invoke<void>(0xB485741871C710D6ull, p0, p1); }
    inline void     _REFRESH_SCRIPT_INSTANCE_TIMER(int p0, bool p1) { invoke<void>(0xC602C2023F669712ull, p0, p1); }
    inline void     _REGISTER_GAMEMODE_CALLBACK(Any callback) { invoke<void>(0x34A1259D3B92244Bull, callback); }
    inline void     _REGISTER_GLOBAL_SAVE_DATA(Any p0, Any p1, Any p2) { invoke<void>(0x23C6CA4EAF1F38F6ull, p0, p1, p2); }
    inline void     _REGISTER_HASH_CALLBACK(Any p0, Any p1) { invoke<void>(0xBAEC6F3F2E276FB6ull, p0, p1); }
    inline void     _REGISTER_SAVE_DATA_CALLBACK(Any p0, Any p1) { invoke<void>(0x06553FFF8EA70F66ull, p0, p1); }
    inline void     _REGISTER_SAVE_DATA_STRUCT(Any p0, Any p1, Any p2, Any p3) { invoke<void>(0x10440F8E0FE74B32ull, p0, p1, p2, p3); }
    inline void     _REGISTER_SAVE_DATA_WRAPPED(Any p0, Any p1, Any p2, Any p3) { invoke<void>(0x4EA87858C27B335Aull, p0, p1, p2, p3); }
    inline void     _REGISTER_SCRIPT_EVENT_HANDLER(Any p0) { invoke<void>(0x50F5DDF10038C824ull, p0); }
    inline Any      _REGISTER_SCRIPT_TIMER(Any p0, Any p1, Any p2, Any p3) { return invoke<Any>(0x7F60561B4C0BEB25ull, p0, p1, p2, p3); }
    inline void     _REGISTER_TRACKED_CALLBACK(Any p0, Any p1, Any p2) { invoke<void>(0x1B4FFB599E891ED5ull, p0, p1, p2); }
    inline Any      _REGISTER_TRACKED_CLIENT() { return invoke<Any>(0xAA91E3E128F036AAull); }
    inline void     _REGISTER_TRACKED_SUBSCRIPTION(int p0, int p1) { invoke<void>(0xEE97F74570FB187Bull, p0, p1); }
    inline void     _REQUEST_LISTENER_RELEASE(int p0) { invoke<void>(0x43DE909335093488ull, p0); }
    inline Any      _REQUEST_SCRIPT_WITH_NAME_HASH_ASYNC(Any p0, Any p1, Any p2) { return invoke<Any>(0xC1D326E309B1F532ull, p0, p1, p2); }
    inline void     _REQUEST_THREAD_EXIT(int threadId) { invoke<void>(0xA8529B93821B9BCEull, threadId); }
    inline void     _RESET_GLOBAL_SAVE_DATA_REGISTRATIONS() { invoke<void>(0x27700F1680C9B2A3ull); }
    inline void     _RESET_SAVE_DATA_REGISTRATIONS() { invoke<void>(0x85A10BF3EBDBDE7Aull); }
    inline void     _RESTART_SCRIPT_TIMER(int p0) { invoke<void>(0x5DC1B8E8C7FA6938ull, p0); }
    inline void     _REVOKE_SCRIPT_INTERRUPT_REQUEST(Hash p0) { invoke<void>(0x0A7E1E76CA3769B7ull, p0); }
    inline void     _REVOKE_SCRIPT_STATE_REQUEST(Hash p0) { invoke<void>(0xB715BE854CEFEE53ull, p0); }
    inline bool     _SAVEGAME_IS_AUTOSAVE_ENABLED() { return invoke<bool>(0x3CFB9100DA269303ull); }
    inline bool     _SAVEGAME_IS_LOAD_PENDING() { return invoke<bool>(0x91C7DC428878E14Full); }
    inline Any      _SAVEGAME_IS_RESTORE_PENDING(Any p0, Any p1) { return invoke<Any>(0x32F9620FEFF5CD24ull, p0, p1); }
    inline Any      _SERIALIZE_SCRIPT_OBJECT(Any p0) { return invoke<Any>(0xDF8574FFC713A109ull, p0); }
    inline Any      _SET_CURRENT_ACTIVITY_STATE(Any p0, Any p1, Any p2) { return invoke<Any>(0xE75D1448FD3B5770ull, p0, p1, p2); }
    inline void     _SET_DONT_INTERRUPT_THIS_SCRIPT(bool toggle) { invoke<void>(0x4B9F42360C260690ull, toggle); }
    inline Any      _SET_ENTITY_ROBBERY_INFO(Any p0, Any p1, Any p2) { return invoke<Any>(0xD987FDDB1BFED843ull, p0, p1, p2); }
    inline Any      _SET_FIXTURE_ROBBERY_INFO(Any p0, Any p1, Any p2) { return invoke<Any>(0x2E10519A07E5E22Bull, p0, p1, p2); }
    inline void     _SET_GAME_MODE_UI_STATE(Any p0, Any p1) { invoke<void>(0xA8A34E5AC8A36D95ull, p0, p1); }
    inline void     _SET_MODIFIER_PRESET_FOR_SCRIPT(Hash p0) { invoke<void>(0xBC6E96708F707FD3ull, p0); }
    inline void     _SET_PED_ROBBERY_ITEM_TASK(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6) { invoke<void>(0x9666E63C9AF239FBull, p0, p1, p2, p3, p4, p5, p6); }
    inline void     _SET_PROGRAM_GUID_FOR_THREAD(Any p0, Any p1, Any p2, Any p3) { invoke<void>(0x2387008DF9672C78ull, p0, p1, p2, p3); }
    inline void     _SET_ROBBERY_CONFIG_OVERRIDES(Any p0, Any p1) { invoke<void>(0xA7FDE5C56C8ECF4Aull, p0, p1); }
    inline void     _SET_ROBBERY_FLAGS(Any site, Any flags) { invoke<void>(0xABADDE9E489FCD2Aull, site, flags); }
    inline void     _SET_ROBBERY_PED_RESPONSE(Any p0, Any p1, Any p2) { invoke<void>(0xD5E67457C2683A11ull, p0, p1, p2); }
    inline bool     _SET_ROBBERY_SAFE_STATE(Entity p0, Hash p1) { return invoke<bool>(0xCC83D880123F409Dull, p0, p1); }
    inline void     _SET_ROBBERY_SITE_STATE(Hash p0, int p1) { invoke<void>(0x4BE4B4294A8DD724ull, p0, p1); }
    inline void     _SET_RUNNING_SCRIPT_CALLBACK(Any callback) { invoke<void>(0x0A448C7BE12A8065ull, callback); }
    inline void     _SET_SCRIPT_OBJECT_SERIALIZED_DATA(Any p0) { invoke<void>(0xA639BE0BAF3CDDB1ull, p0); }
    inline void     _SET_SCRIPT_THREAD_PRIORITY(int threadId, int value) { invoke<void>(0x8CABC09D884F1D98ull, threadId, value); }
    inline void     _SET_TARGET_SCRIPT_HASH(int p0) { invoke<void>(0x05FF605F3F8037ECull, p0); }
    inline void     _SETUP_SCRIPT_THREAD_GUID_ACTIVE(int zone, bool toggle) { invoke<void>(0x16D61BD21189FA24ull, zone, toggle); }
    inline void     _SETUP_SCRIPT_THREAD_TAG_SCOPE(int p0, Hash p1) { invoke<void>(0x1739EA0648CE27FDull, p0, p1); }
    inline void     _SIGNAL_PLAYER_SPAWNED() { invoke<void>(0x098B4FCD5AC5BBC7ull); }
    inline void     _SIGNAL_SCRIPT_SHUTDOWN_COMPLETE() { invoke<void>(0xBD005E57FD17BD69ull); }
    inline Any      _START_SCRIPT_TIMER(Any p0, Any p1, Any p2, Any p3) { return invoke<Any>(0x61AFCD525911DC6Cull, p0, p1, p2, p3); }
    inline void     _START_WATCHING_SCRIPT_ITEM(int type, int key) { invoke<void>(0xC148E39994ED217Eull, type, key); }
    inline void     _STOP_SCRIPT_TIMER(Any p0) { invoke<void>(0x6E17E8E6D54EB2D2ull, p0); }
    inline void     _STOP_WATCHING_SCRIPT_ITEM(int type, int key) { invoke<void>(0x36A8BA7B778D681Dull, type, key); }
    inline void     _SUBMIT_SCRIPT_EVENT(Any p0, Any p1, Any p2) { invoke<void>(0xE220C2324E227F3Cull, p0, p1, p2); }
    inline void     _SUBMIT_SCRIPT_EVENT_TO_THREAD(Any p0, Any p1, Any p2) { invoke<void>(0x9B712EB409038D31ull, p0, p1, p2); }
    inline Any      _SYNC_GET_DATA_AS_OBJECT_OF_TYPE(Any tag, Any type, Any out_data) { return invoke<Any>(0xE39FA1BCB7FD8F66ull, tag, type, out_data); }
    inline Any      _SYNC_GET_DATA_LIST(Any p0, Any p1, Any p2, Any p3) { return invoke<Any>(0xED88418E78E0E0C3ull, p0, p1, p2, p3); }
    inline bool     _SYNC_GET_PROPERTY_COORDS(int p0, Any* p1) { return invoke<bool>(0x0BBFCA70F8D303A0ull, p0, p1); }
    inline bool     _SYNC_GET_SCRIPT_INSTANCE_ID(Any* p0) { return invoke<bool>(0x573D03D9781CE434ull, p0); }
    inline void     _SYNC_STOP_MODELS_LOADED_CALLBACK(Any p0) { invoke<void>(0x5D7F2C20F8505C79ull, p0); }
    inline Any      _TAG_ACQUIRE_PED_ASYNC(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7) { return invoke<Any>(0xDE519674CF96B70Dull, p0, p1, p2, p3, p4, p5, p6, p7); }
    inline Any      _TAG_ACQUIRE_VEHICLE_ASYNC(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7) { return invoke<Any>(0xBAE974AEF471004Cull, p0, p1, p2, p3, p4, p5, p6, p7); }
    inline void     _TAG_ACTIVATE_SCOPE(int p0, int p1) { invoke<void>(0x75549F1970AC6ACDull, p0, p1); }
    inline void     _TAG_ACTIVATE_SCOPE_WITH_FILTER(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5) { invoke<void>(0xF65641B2394B19A1ull, p0, p1, p2, p3, p4, p5); }
    inline bool     _TAG_ARE_LIST_REQUESTS_COMPLETE(Hash p0, Hash p1, bool p2) { return invoke<bool>(0x7C576EEA9CAD3220ull, p0, p1, p2); }
    inline bool     _TAG_ARE_SCOPE_REQUESTS_COMPLETE(int scope, bool p1) { return invoke<bool>(0xCF9EA4775A01F6EFull, scope, p1); }
    inline void     _TAG_ASSIGN_SCOPE_LOADED_CALLBACK(Any callback) { invoke<void>(0x272F4B91CAB1B055ull, callback); }
    inline void     _TAG_ASSIGN_SCOPE_SPAWNED_CALLBACK(Any callback) { invoke<void>(0x925DAE1ED40BB5A1ull, callback); }
    inline void     _TAG_CANCEL(int tag) { invoke<void>(0x31D7A1B3F5B2A613ull, tag); }
    inline void     _TAG_CLEANUP_ALL_SCOPES(bool force) { invoke<void>(0xE90EF8B5663D5759ull, force); }
    inline void     _TAG_CLEANUP_SCOPE_ENTITIES(int scope, int flags) { invoke<void>(0x83B0DF0FFCBE9C28ull, scope, flags); }
    inline void     _TAG_CLEANUP_SCOPE_ENTITIES_WITH_FILTER(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5) { invoke<void>(0x8AA8F2901B2AADECull, p0, p1, p2, p3, p4, p5); }
    inline void     _TAG_CLEANUP_SCOPE_LIST(Hash list, Hash scope, int flags) { invoke<void>(0x61E8027667A9FFC6ull, list, scope, flags); }
    inline void     _TAG_CLEANUP_SCOPE_LIST_WITH_FILTER(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6) { invoke<void>(0xB8EC41AD9BE24AB8ull, p0, p1, p2, p3, p4, p5, p6); }
    inline void     _TAG_CLEANUP_SCOPE_OBJECTS(int scope) { invoke<void>(0x77ED75D81388E968ull, scope); }
    inline void     _TAG_CLEANUP_SCOPE_REQUEST(Hash scope, int flags) { invoke<void>(0x5DC95A285DF53D4Dull, scope, flags); }
    inline void     _TAG_CLEANUP_SCOPE_REQUEST_WITH_FILTER(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5) { invoke<void>(0x3DB3E6ECD04CD1B6ull, p0, p1, p2, p3, p4, p5); }
    inline void     _TAG_CLEANUP_SCOPE_STREAMING(int scope) { invoke<void>(0xD5CD19991353BE92ull, scope); }
    inline void     _TAG_CLEANUP_SCOPE_STREAMING_WITH_FILTER(Any p0, Any p1, Any p2, Any p3, Any p4) { invoke<void>(0xDC8F68C62E75DBC2ull, p0, p1, p2, p3, p4); }
    inline void     _TAG_DEACTIVATE_ALL_SCOPES(bool p0, bool p1) { invoke<void>(0xF94AB967EDC72EF0ull, p0, p1); }
    inline void     _TAG_DEACTIVATE_SCOPE(Hash p0, bool p1, bool p2) { invoke<void>(0x30A139CBBDC97C89ull, p0, p1, p2); }
    inline void     _TAG_DELETE(int tag) { invoke<void>(0xC181F49F6446A4A6ull, tag); }
    inline void     _TAG_DELETE_GROUP(int list, Hash scope) { invoke<void>(0x245E17293069B62Full, list, scope); }
    inline void     _TAG_FLUSH_DEACTIVATED_SCOPES(bool p0) { invoke<void>(0xD061D7EC020433E7ull, p0); }
    inline bool     _TAG_GET_ACTOR_DATA(Hash p0, Hash p1, Any* p2) { return invoke<bool>(0xEEDDBDF1A91D70A6ull, p0, p1, p2); }
    inline bool     _TAG_GET_AI_COMBAT_GROUP_DATA(Hash tag, int scope, Any* outData) { return invoke<bool>(0x046647A0E676706Eull, tag, scope, outData); }
    inline Any      _TAG_GET_ALL_OF_TYPE_WITH_FILTER(Any p0, Any p1, Any p2, Any p3, Any p4) { return invoke<Any>(0xDC541B712B2C9D03ull, p0, p1, p2, p3, p4); }
    inline bool     _TAG_GET_ANY_ENTITY_DATA(Hash tag, Hash scope, Any* outData) { return invoke<bool>(0x52E4BD2C3639D638ull, tag, scope, outData); }
    inline Any      _TAG_GET_ANY_IN_LIST_WITH_FILTER(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5) { return invoke<Any>(0x61DE3301D84733A6ull, p0, p1, p2, p3, p4, p5); }
    inline int      _TAG_GET_AREA(int p0) { return invoke<int>(0x2C024B662D58A645ull, p0); }
    inline int      _TAG_GET_COUNT_OF_PEDS_IN_LIST(Hash p0, int p1, bool p2) { return invoke<int>(0xBCC17A4FCD6A1581ull, p0, p1, p2); }
    inline bool     _TAG_GET_EACH_PED_IN_LIST_ALIVE(Hash p0, int p1, bool p2) { return invoke<bool>(0xC7B5F53167C01BB2ull, p0, p1, p2); }
    inline int      _TAG_GET_ENTRIES_COUNT_OF_LIST_IN_SCOPE(int p0, int p1) { return invoke<int>(0x3BDA92CAF145DB56ull, p0, p1); }
    inline Any      _TAG_GET_ENTRIES_OF_LIST_IN_SCOPE(Any p0, Any p1) { return invoke<Any>(0x7A7272897F7E8A4Bull, p0, p1); }
    inline Any      _TAG_GET_ENTRIES_OF_LIST_IN_SCOPE_WITH_LABEL(Any label, Any list, Any scope) { return invoke<Any>(0x31CF9DDB420738ABull, label, list, scope); }
    inline Any      _TAG_GET_HASHES_OF_LIST_IN_SCOPE(Any p0, Any p1) { return invoke<Any>(0xE9E2F6F6EAE70607ull, p0, p1); }
    inline Any      _TAG_GET_HASHES_OF_LIST_IN_SCOPE_WITH_FILTER(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5) { return invoke<Any>(0xE24247AF5B247C26ull, p0, p1, p2, p3, p4, p5); }
    inline int      _TAG_GET_HOLDING_LIST(int tag) { return invoke<int>(0x0556C8FC52328DC2ull, tag); }
    inline int      _TAG_GET_HURT_OR_DEAD_PED_COUNT_IN_LIST(Hash p0, int p1, bool p2) { return invoke<int>(0x0EECA5B3CCE76195ull, p0, p1, p2); }
    inline bool     _TAG_GET_IF_ANY_PED_IN_LIST_ALIVE(Hash list, int flags, bool p2) { return invoke<bool>(0x6E372E2F4153D4BBull, list, flags, p2); }
    inline int      _TAG_GET_INCAPACITATED_PED_COUNT_IN_LIST(Hash list, int flags) { return invoke<int>(0x101DC030D715D333ull, list, flags); }
    inline Any      _TAG_GET_ITEM(Any tag) { return invoke<Any>(0x6F91CCCA2BDFBA5Full, tag); }
    inline int      _TAG_GET_LIST_COUNT(Hash p0) { return invoke<int>(0xD7871DF8F0309F1Aull, p0); }
    inline Any      _TAG_GET_LIST_ENTRIES(Any p0) { return invoke<Any>(0x38FC5EA0A8D3624Dull, p0); }
    inline Any      _TAG_GET_LIST_HASHES(Any p0) { return invoke<Any>(0x131BB29DFA1DB33Cull, p0); }
    inline int      _TAG_GET_LIST_ITEM(Hash p0, int p1) { return invoke<int>(0xA74F3E653F07CF97ull, p0, p1); }
    inline int      _TAG_GET_NAME_OF_ENTITY(Entity p0) { return invoke<int>(0xF6C8012824E056C7ull, p0); }
    inline Any      _TAG_GET_NODE_DATA(Any p0, Any p1, Any p2) { return invoke<Any>(0xA84D8DCE8C50DBB3ull, p0, p1, p2); }
    inline int      _TAG_GET_NON_ENTITY_RESOURCE(int p0) { return invoke<int>(0x9490C558468C28BDull, p0); }
    inline bool     _TAG_GET_OR_ADD_ANIMAL(Hash tag, Hash scope) { return invoke<bool>(0x93A628ADC1909628ull, tag, scope); }
    inline bool     _TAG_GET_OR_ADD_GROUP(int tag, int group) { return invoke<bool>(0x3810B937A8A573E0ull, tag, group); }
    inline bool     _TAG_GET_OR_ADD_ITEM(Hash tag, Hash scope, int flags) { return invoke<bool>(0x146B1CD1E0D9C3C3ull, tag, scope, flags); }
    inline bool     _TAG_GET_OR_ADD_LIGHT(int tag, int scope) { return invoke<bool>(0x00C44276B5567FEDull, tag, scope); }
    inline bool     _TAG_GET_OR_ADD_LOCATION(int tag, Hash scope) { return invoke<bool>(0xE0A3C79332FCC599ull, tag, scope); }
    inline bool     _TAG_GET_OR_ADD_PED(int tag, Hash scope, int flags) { return invoke<bool>(0x71F7D7BC499601A7ull, tag, scope, flags); }
    inline bool     _TAG_GET_OR_ADD_PERSCHAR(Hash p0, int p1, int p2) { return invoke<bool>(0xC7A809F88942CC76ull, p0, p1, p2); }
    inline bool     _TAG_GET_OR_ADD_PICKUP(Hash p0, int p1, int p2) { return invoke<bool>(0x10EBE15121CAB32Aull, p0, p1, p2); }
    inline bool     _TAG_GET_OR_ADD_PLANE(Hash tag, Hash scope) { return invoke<bool>(0x5716968D2FBDBE38ull, tag, scope); }
    inline bool     _TAG_GET_OR_ADD_PROP(Hash p0, Hash p1, int p2) { return invoke<bool>(0x9ED008F5E359FFF8ull, p0, p1, p2); }
    inline bool     _TAG_GET_OR_ADD_SCENARIO_POINT(int p0, int p1) { return invoke<bool>(0xFA02F38E107861D7ull, p0, p1); }
    inline bool     _TAG_GET_OR_ADD_TRAIN(Hash p0, int p1, int p2) { return invoke<bool>(0x1970F7D08DCC69ECull, p0, p1, p2); }
    inline bool     _TAG_GET_OR_ADD_VEHICLE(int p0, Hash p1, int p2) { return invoke<bool>(0x50309267421BFAA2ull, p0, p1, p2); }
    inline bool     _TAG_GET_OR_ADD_VOLUME(Hash p0, Hash p1) { return invoke<bool>(0x75E00FA63758A428ull, p0, p1); }
    inline bool     _TAG_GET_OR_ADD_WEAPON_PICKUP(Hash p0, Hash p1, int p2) { return invoke<bool>(0x82C436D9CF2D9600ull, p0, p1, p2); }
    inline Any      _TAG_GET_OWNED_GROUPS() { return invoke<Any>(0xA6519DD076800888ull); }
    inline Any      _TAG_GET_OWNED_SCOPES() { return invoke<Any>(0xA7C8BB82E66EA20Dull); }
    inline Any      _TAG_GET_PED(Any p0) { return invoke<Any>(0x35AC71F2B30D834Bull, p0); }
    inline bool     _TAG_GET_PED_DATA(int p0, Hash p1, Any* p2) { return invoke<bool>(0x347FA2EDFFEA438Bull, p0, p1, p2); }
    inline PersChar _TAG_GET_PERSCHAR_INDEX(Hash p0) { return invoke<PersChar>(0x29BD103B42C45009ull, p0); }
    inline Any      _TAG_GET_PERSCHAR_PED(Any p0) { return invoke<Any>(0x3A50DE2EA1CAA9DDull, p0); }
    inline Any      _TAG_GET_PICKUP(Any p0) { return invoke<Any>(0xDBBC3614D6BAB0FAull, p0); }
    inline bool     _TAG_GET_PICKUP_DATA(int p0, int p1, Any* p2) { return invoke<bool>(0x084EA65F90B3C606ull, p0, p1, p2); }
    inline Any      _TAG_GET_PLACED_ENTITY(Any tag) { return invoke<Any>(0x3E87DBFD88373C07ull, tag); }
    inline Any      _TAG_GET_PROP(Any p0) { return invoke<Any>(0x50B831D1E99F53A5ull, p0); }
    inline bool     _TAG_GET_PROP_DATA(Hash p0, Hash p1, Any* p2) { return invoke<bool>(0xD8EC7AB144E0E2FCull, p0, p1, p2); }
    inline int      _TAG_GET_REQUEST_STATE(int p0) { return invoke<int>(0xFD77B05549D19534ull, p0); }
    inline Any      _TAG_GET_SCENARIO_POINT(Any p0) { return invoke<Any>(0x0C201D841C5F1050ull, p0); }
    inline bool     _TAG_GET_SCENARIO_POINT_DATA(Hash p0, Hash p1, Any* p2) { return invoke<bool>(0x03E9775F2B4218A4ull, p0, p1, p2); }
    inline Any      _TAG_GET_SCOPE_HASHES_WITH_FILTER(Any scope, Any filter0, Any filter1, Any filter2, Any filter3) { return invoke<Any>(0x99933F39324E25B7ull, scope, filter0, filter1, filter2, filter3); }
    inline int      _TAG_GET_SCOPE_INDEX(Hash p0) { return invoke<int>(0xF79AD226796B2023ull, p0); }
    inline int      _TAG_GET_STATE(int p0, int p1) { return invoke<int>(0x5F456E2725862BDDull, p0, p1); }
    inline Any      _TAG_GET_TAG_HASHES(Any tag, Any scope) { return invoke<Any>(0x30C707A4C482EF90ull, tag, scope); }
    inline Any      _TAG_GET_TAG_HASHES_OF_ENTITY(Any p0, Any p1, Any p2) { return invoke<Any>(0x02ABA24F57D5672Dull, p0, p1, p2); }
    inline Any      _TAG_GET_TRAIN(Any p0) { return invoke<Any>(0x5A9ADD7EA74AAD19ull, p0); }
    inline Any      _TAG_GET_TRANSFORM(Any p0, Any p1, Any p2, Any p3) { return invoke<Any>(0x530F84B8F3334ACCull, p0, p1, p2, p3); }
    inline Any      _TAG_GET_VEHICLE(Any p0) { return invoke<Any>(0xEB4FCC8E8A932C82ull, p0); }
    inline bool     _TAG_GET_VEHICLE_DATA(int p0, int p1, Any* p2) { return invoke<bool>(0x6D35B9EE98B2FDA3ull, p0, p1, p2); }
    inline int      _TAG_GET_VOLUME(int p0) { return invoke<int>(0x56681708268EE031ull, p0); }
    inline bool     _TAG_GET_VOLUME_DATA(int p0, Hash p1, Any* p2) { return invoke<bool>(0x92CC222DF2B386FCull, p0, p1, p2); }
    inline Any      _TAG_GET_WEAPON_PICKUP(Any p0) { return invoke<Any>(0x478CCB452B238A2Bull, p0); }
    inline bool     _TAG_GET_WEAPON_PICKUP_DATA(int p0, int p1, Any* p2) { return invoke<bool>(0x71F899B60AD82152ull, p0, p1, p2); }
    inline void     _TAG_INIT(Any p0) { invoke<void>(0xDC67136955DC0E13ull, p0); }
    inline bool     _TAG_IS_IN_LABEL(int p0, Hash p1) { return invoke<bool>(0xF0F51573FDBB2B13ull, p0, p1); }
    inline bool     _TAG_IS_IN_LABEL_IN_SCOPE(int tag, int scope, Hash label) { return invoke<bool>(0xE5E82BF5CFC982B5ull, tag, scope, label); }
    inline bool     _TAG_IS_IN_LIST(Entity p0, Hash list) { return invoke<bool>(0x262848AD7AC0EF83ull, p0, list); }
    inline bool     _TAG_IS_READY(Hash handle) { return invoke<bool>(0x13EDF6655820CE6Full, handle); }
    inline bool     _TAG_IS_REGISTERED(int p0) { return invoke<bool>(0xED2B2554E328B4B2ull, p0); }
    inline bool     _TAG_IS_VALID(Hash tag, int flags, bool p2) { return invoke<bool>(0x562C7EF61621054Cull, tag, flags, p2); }
    inline Any      _TAG_REGISTER_ITEM(Any p0, Any p1, Any p2) { return invoke<Any>(0xF57E4F527589A7B8ull, p0, p1, p2); }
    inline Any      _TAG_REGISTER_PED(Any p0, Any p1, Any p2) { return invoke<Any>(0x9C8B8128C3FA0054ull, p0, p1, p2); }
    inline Any      _TAG_REGISTER_PROP(Any p0, Any p1, Any p2) { return invoke<Any>(0x81A8462CE17BB2C0ull, p0, p1, p2); }
    inline Any      _TAG_REGISTER_SCENARIO_POINT(Any p0, Any p1, Any p2) { return invoke<Any>(0xBFF72BC0132D011Full, p0, p1, p2); }
    inline Any      _TAG_REGISTER_VEHICLE(Any p0, Any p1, Any p2) { return invoke<Any>(0x926D3FF8C25A2A61ull, p0, p1, p2); }
    inline Any      _TAG_REGISTER_WEAPON_PICKUP(Any p0, Any p1, Any p2) { return invoke<Any>(0xB9CEA79AAB8FE916ull, p0, p1, p2); }
    inline void     _TAG_RELEASE(int p0) { invoke<void>(0x4709248C3D8E6098ull, p0); }
    inline void     _TAG_RELEASE_GROUP(Hash p0, Hash p1) { invoke<void>(0xC18C8131B14C7EA1ull, p0, p1); }
    inline bool     _TAG_RELEASE_SCOPE(int scope) { return invoke<bool>(0xF4BD6D25E52E1D3Eull, scope); }
    inline void     _TAG_REMOVE_SCOPE(Hash p0) { invoke<void>(0xEDEF53DAB6ED3CC8ull, p0); }
    inline void     _TAG_REQUEST_SCOPE(Hash p0, Hash p1, bool p2) { invoke<void>(0xD8B78D35D4740BA6ull, p0, p1, p2); }
    inline void     _TAG_RESET_SCOPE_PED_STATES(int scope) { invoke<void>(0xB20705DDFA4B039Aull, scope); }
    inline void     _TAG_RESET_SCOPE_PED_STATES_WITH_EXCEPTIONS(Any p0, Any p1, Any p2) { invoke<void>(0xD9E372B0B61F3C45ull, p0, p1, p2); }
    inline void     _TAG_SET_FLAG(int p0, bool p1) { invoke<void>(0x86F40BC640AB7F07ull, p0, p1); }
    inline void     _TAG_SET_LIST_PED_STATE(Hash p0, int p1) { invoke<void>(0x994D249873256FCAull, p0, p1); }
    inline void     _TAG_SET_NO_LONGER_NEEDED(int p0) { invoke<void>(0x0FEAC5B8054E4D49ull, p0); }
    inline void     _TAG_SET_SCOPE_PED_STATE(int p0, int p1) { invoke<void>(0x06FB542BB1BCCDC7ull, p0, p1); }
    inline bool     _TAG_SET_TRANSFORM(Hash tag, Hash source) { return invoke<bool>(0x0570E526EFE38435ull, tag, source); }
    inline bool     _TAG_SET_VOLUME(Hash p0, Hash p1) { return invoke<bool>(0x8FDF54E53E8E7186ull, p0, p1); }
    inline bool     _TAG_TRY_GET_TRANSFORM(int tagName, Hash scope, Any* outPosition, Any* outRotation) { return invoke<bool>(0x425D8DB2F85D0FDDull, tagName, scope, outPosition, outRotation); }
    inline void     _TAG_UNREGISTER_SCOPE_LOADED_CALLBACK() { invoke<void>(0x52BD1C5D435AEB45ull); }
    inline void     _TAG_UNREGISTER_SCOPE_SPAWNED_CALLBACK() { invoke<void>(0x2C29F2791C7BBDADull); }
    inline void     _TAG_UPDATE_SCOPE(Any p0, Any p1, Any p2) { invoke<void>(0xB3B3ABAD40F11A62ull, p0, p1, p2); }
    inline Any      _TAG_UPDATE_SCOPE_ASYNC(Any p0, Any p1, Any p2, Any p3, Any p4) { return invoke<Any>(0x8BA8C1C246006184ull, p0, p1, p2, p3, p4); }
    inline void     _TAG_UPDATE_SCOPE_ASYNC_WITH_CALLBACK(Any p0, Any p1, Any p2, Any p3) { invoke<void>(0xCA5E5AA9990D1B5Dull, p0, p1, p2, p3); }
    inline Any      _TASK_SETUP_ROBBERY_FIXTURE(Any p0, Any p1, Any p2, Any p3) { return invoke<Any>(0xC4D79D4D2E1E1788ull, p0, p1, p2, p3); }
    inline void     _TOGGLE_ROBBERY_EVENTS_FOR_SCRIPT(bool p0, Ped p1) { invoke<void>(0x3B9D8736CB06CE45ull, p0, p1); }
    inline void     _TRIGGER_ROBBERY_ALERT_PEDS(Any p0, Any p1) { invoke<void>(0x7D3B78487CB9A23Bull, p0, p1); }
    inline void     _TRIGGER_ROBBERY_CALM_PEDS(Hash p0) { invoke<void>(0xB01C41F816321FF0ull, p0); }
    inline void     _TRIGGER_ROBBERY_ITEM_EVENT(Hash p0, int p1, int p2, Ped p3, Hash p4) { invoke<void>(0x1FC70F329BB6F5B9ull, p0, p1, p2, p3, p4); }
    inline void     _TRIGGER_ROBBERY_ITEM_EVENT_WITH_ENTITY(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7) { invoke<void>(0xDE5C317E1F242342ull, p0, p1, p2, p3, p4, p5, p6, p7); }
    inline void     _TRIGGER_ROBBERY_SITE_ALARM(Hash site, Ped p1) { invoke<void>(0x458EBEB961382E0Aull, site, p1); }
    inline void     _TRIGGER_ROBBERY_SITE_PED_REACTION(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7) { invoke<void>(0x8540D7475BA32A23ull, p0, p1, p2, p3, p4, p5, p6, p7); }
    inline Any      _TRY_BEGIN_SCRIPT_INSTANCE_FOR_GUID(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5) { return invoke<Any>(0x03029916C19AE4B1ull, p0, p1, p2, p3, p4, p5); }
    inline Any      _TRY_CHECK_SCRIPT_INSTANCE_READY(Any p0, Any p1, Any p2) { return invoke<Any>(0x14DE7FE35905C6C5ull, p0, p1, p2); }
    inline Any      _TRY_GET_SCRIPT_COMPONENT_OF_TYPE(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6) { return invoke<Any>(0xECBFED88A18A9D7Full, p0, p1, p2, p3, p4, p5, p6); }
    inline void     _UNLOCK_SCRIPT_MODULE() { invoke<void>(0xEEBFB3D7E307FE5Eull); }
    inline void     _UNPAUSE_SCRIPT_TIMER(int p0) { invoke<void>(0x282F8C103DA27291ull, p0); }
    inline void     _UNREGISTER_CALLBACK_FOR_THIS_SCRIPT(Any callback) { invoke<void>(0x10793BF8FF8B4B75ull, callback); }
    inline void     _UNREGISTER_TRACKED_CALLBACK(int p0, int p1) { invoke<void>(0x3DF5AF260BEF017Bull, p0, p1); }
    inline void     _UNREGISTER_TRACKED_CLIENT(Any p0) { invoke<void>(0x49FA947272EDF6CFull, p0); }
    inline void     _UNREGISTER_TRACKED_SUBSCRIPTION(int p0, int p1) { invoke<void>(0x3CEB6BF68C309CC0ull, p0, p1); }
    inline bool     _WORLD_STATE_IS_ACTIVE(Hash group, Hash state) { return invoke<bool>(0x421665A2B8669A5Full, group, state); }
    inline bool     _WORLD_STATE_IS_VALID(Hash p0) { return invoke<bool>(0xB10C245BE06C34AAull, p0); }
    inline void     _WORLD_STATE_RELEASE_REQUEST(Hash worldState, int requesterId) { invoke<void>(0x684AEED2590D8249ull, worldState, requesterId); }
    inline bool     _WORLD_STATE_REQUEST(Hash worldState, Hash requesterId, Hash p2, Hash p3) { return invoke<bool>(0xAAFE785D7DF794DEull, worldState, requesterId, p2, p3); }
    inline bool     _WORLD_STATE_SET_ACTIVE(Hash p0, int p1) { return invoke<bool>(0x79E95F6C9DC103FCull, p0, p1); }
    inline bool     DOES_SCRIPT_EXIST(int p0) { return invoke<bool>(0xA30F4C78C1697E9Dull, p0); }
    inline bool     DOES_SCRIPT_WITH_NAME_HASH_EXIST(Hash scriptHash) { return invoke<bool>(0x609D7D7B5CB1768Bull, scriptHash); }
    inline int      GET_EVENT_DATA(int p0, int p1, Any* p2, int p3) { return invoke<int>(0xB43C52820BB931FCull, p0, p1, p2, p3); }
    inline Hash     GET_HASH_OF_THIS_SCRIPT_NAME() { return invoke<Hash>(0xA3D9B69F43D36D80ull); }
    inline int      GET_ID_OF_THIS_THREAD() { return invoke<int>(0x9410969FAAADA3CBull); }
    inline bool     HAS_SCRIPT_WITH_NAME_HASH_LOADED(Hash p0) { return invoke<bool>(0xBB37C9E0E033A2A5ull, p0); }
    inline bool     IS_THREAD_ACTIVE(int threadId, bool ignoreKilledState) { return invoke<bool>(0x27059BE8B91651C9ull, threadId, ignoreKilledState); }
    inline bool     IS_THREAD_EXIT_REQUESTED() { return invoke<bool>(0x1CF8044161B109EAull); }
    inline int      SCRIPT_THREAD_ITERATOR_GET_NEXT_THREAD_ID() { return invoke<int>(0x817C8283C31C04E9ull); }
    inline void     SCRIPT_THREAD_ITERATOR_RESET() { invoke<void>(0x232797B2C6C7D147ull); }
    inline void     SET_GLOBAL_BLOCK_CAN_BE_ACCESSED(int p0) { invoke<void>(0x052867662CC3A791ull, p0); }
    inline void     SET_NO_LOADING_SCREEN(bool toggle) { invoke<void>(0x55FC706AA347CEA9ull, toggle); }
    inline void     SET_SCRIPT_WITH_NAME_HASH_AS_NO_LONGER_NEEDED(Hash scriptHash) { invoke<void>(0x9837C9E1AF8DC5EAull, scriptHash); }
    inline void     SHUTDOWN_LOADING_SCREEN() { invoke<void>(0x7779252003E86281ull); }
    inline void     TERMINATE_THREAD(int threadId) { invoke<void>(0xBF15E5AD7812AD51ull, threadId); }
}

namespace SHAPETEST
{
    inline bool      _SET_SHAPE_TEST_TIMEOUT(int p0, int p1) { return invoke<bool>(0xBFA8E3D1FB55A635ull, p0, p1); }
    inline Any       _START_SHAPE_TEST_BOX_EXCLUDING_ENTITIES(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7, Any p8, Any p9) { return invoke<Any>(0x50842C300C43409Cull, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9); }
    inline int       GET_SHAPE_TEST_RESULT(ScrHandle shapeTestHandle, BOOL* hit, Vector3* endCoords, Vector3* surfaceNormal, Entity* entityHit, bool p5) { return invoke<int>(0xAEF704E212175383ull, shapeTestHandle, hit, endCoords, surfaceNormal, entityHit, p5); }
    inline Any       GET_SHAPE_TEST_RESULT_INCLUDING_MATERIAL(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5) { return invoke<Any>(0xCB8BC0376085ADD5ull, p0, p1, p2, p3, p4, p5); }
    inline ScrHandle START_EXPENSIVE_SYNCHRONOUS_SHAPE_TEST_LOS_PROBE(Vector3 pos1, Vector3 pos2, int flags, Entity entityToIgnore, int p8) { return invoke<ScrHandle>(0x5CE1AA79C886F927ull, pos1, pos2, flags, entityToIgnore, p8); }
    inline ScrHandle START_SHAPE_TEST_BOX(Vector3 pos, Vector3 dimensions, Vector3 rot, int rotationOrder, int flags, Entity entityToIgnore, int options) { return invoke<ScrHandle>(0x3BBFE2E701B99E9Dull, pos, dimensions, rot, rotationOrder, flags, entityToIgnore, options); }
    inline ScrHandle START_SHAPE_TEST_CAPSULE(Vector3 pos1, Vector3 pos2, float radius, int flags, Entity entityToIgnore, int p9) { return invoke<ScrHandle>(0x7075537FD7A862E4ull, pos1, pos2, radius, flags, entityToIgnore, p9); }
    inline ScrHandle START_SHAPE_TEST_LOS_PROBE(Vector3 pos1, Vector3 pos2, int flags, Entity entity, int p8) { return invoke<ScrHandle>(0xC22B06F181160A27ull, pos1, pos2, flags, entity, p8); }
    inline ScrHandle START_SHAPE_TEST_SWEPT_SPHERE(Vector3 pos1, Vector3 pos2, float radius, int flags, Entity entity, int p9) { return invoke<ScrHandle>(0xF608CDCF55A4837Cull, pos1, pos2, radius, flags, entity, p9); }
}

namespace SOCIALCLUB
{
    inline void _SC_INBOX_ADD_CATEGORY_HASHES_TO_LIST(int feed, Any* hashes) { invoke<void>(0x3A790A69AA5B1055ull, feed, hashes); }
    inline Any  _SC_INBOX_CAN_CLAIM_REWARD(Any p0, Any p1, Any p2) { return invoke<Any>(0x30B517F0D9A361B2ull, p0, p1, p2); }
    inline void _SC_INBOX_CLEAR_NEW_MESSAGES(int feed, bool p1) { invoke<void>(0xA22ED4904073E43Cull, feed, p1); }
    inline int  _SC_INBOX_GET_MESSAGES_MARKED(int p0) { return invoke<int>(0x0C0E746EFC703F7Dull, p0); }
    inline int  _SC_INBOX_GET_STATUS(int feed) { return invoke<int>(0xF136C94E1547734Eull, feed); }
    inline int  _SC_INBOX_GET_TOTAL_NUM_MESSAGES(int p0) { return invoke<int>(0x6EDBDCC629CCFFFEull, p0); }
    inline void _SC_INBOX_MARK_MESSAGES(Any feed, Any count, Any messageGuids) { invoke<void>(0xC324BB1B5ACEEFBBull, feed, count, messageGuids); }
    inline void _SC_INBOX_MAYBE_REFRESH(Hash feed) { invoke<void>(0x2C0B666F97C78603ull, feed); }
    inline Any  _SC_INBOX_MESSAGE_EXISTS(Any p0, Any p1) { return invoke<Any>(0x73F81ED2B2C0D074ull, p0, p1); }
    inline Any  _SC_INBOX_MESSAGE_GIVE_REWARD(Any p0, Any p1) { return invoke<Any>(0xA1ECCE88F4CC110Full, p0, p1); }
    inline void _SC_INBOX_MESSAGE_HANDLE_VIEWED(Any p0, Any p1, Any p2, Any p3) { invoke<void>(0x48F4E68CB83A49BFull, p0, p1, p2, p3); }
    inline Any  _SC_INBOX_MESSAGE_HAS_REWARD(Any p0, Any p1) { return invoke<Any>(0x296D6A052E6AD739ull, p0, p1); }
    inline bool _SC_INBOX_RETRIEVE_MESSAGE_AT_INDEX(int p0, int p1, Any* p2, bool p3) { return invoke<bool>(0x5A8349804CB73DEBull, p0, p1, p2, p3); }
    inline void _SC_INBOX_RETRIEVE_MESSAGE_ITEMS(Any p0, Any p1, Any p2, Any p3) { invoke<void>(0x424FA48F4E6D5D82ull, p0, p1, p2, p3); }
}

namespace STATS
{
    inline bool _CHAL_ACTIVITY_GET_STATE(int p0) { return invoke<bool>(0x2C61FA994B5D7377ull, p0); }
    inline void _CHAL_BLOCK_PROGRESS(bool p0) { invoke<void>(0x33451AC70E83BC37ull, p0); }
    inline void _CHAL_DISABLE_ALL_GOALS(bool p0) { invoke<void>(0xFF8FFA4D56ABFA09ull, p0); }
    inline void _CHAL_DISABLE_GOAL(int p0, int p1, bool p2) { invoke<void>(0x5CCA85C227C32007ull, p0, p1, p2); }
    inline bool _CHAL_IS_GOAL_COMPLETE(Hash p0, Hash p1) { return invoke<bool>(0x964F8E147088502Aull, p0, p1); }
    inline void _DELIVER_STATS_SERVICE_EVENT() { invoke<void>(0xF59D5BEF7D6BF7CBull); }
    inline void _DISABLE_STAT_TRACKING() { invoke<void>(0x3DEF4CA9E27DFDD0ull); }
    inline void _ENABLE_STAT_TRACKING() { invoke<void>(0x90A63DCA0338789Cull); }
    inline void _FACTION_COMPOUND_METRIC_COMPLETED(int p0, int p1) { invoke<void>(0xEA14A239DDF47B1Bull, p0, p1); }
    inline void _FACTION_COMPOUND_METRIC_EVENT(int p0, int p1, int p2) { invoke<void>(0x56AB15273612967Bull, p0, p1, p2); }
    inline void _FACTION_COMPOUND_METRIC_PROGRESS(int p0, int p1) { invoke<void>(0x95A9533DC8877A64ull, p0, p1); }
    inline void _FACTION_COMPOUND_METRIC_RESET(int p0, int p1) { invoke<void>(0xA1CFFEF1A3F42846ull, p0, p1); }
    inline void _FACTION_COMPOUND_METRIC_TARGET(int p0, int p1, int p2) { invoke<void>(0x84A07D673D6789C5ull, p0, p1, p2); }
    inline void _FACTION_COMPOUND_METRIC_UPDATE(int p0, int p1, int p2) { invoke<void>(0xEC879BE0CF4540DFull, p0, p1, p2); }
    inline void _FENCE_STOLEN_VEHICLES_METRIC(Any p0) { invoke<void>(0xD718021CFCC036E7ull, p0); }
    inline int  _GET_PACKED_STAT_TYPE_3_CODE(int p0, int p1) { return invoke<int>(0x2942C9D941FA1070ull, p0, p1); }
    inline bool _IS_STAT_TRACKING_ENABLED() { return invoke<bool>(0x189AD3A2FDAB671Cull); }
    inline void _PASS_STAT_EVENT() { invoke<void>(0x76FBA45596FE5776ull); }
    inline void _SET_FACTION_TELEMETRY_EVENT(int p0) { invoke<void>(0x94A74E5AE05FE832ull, p0); }
    inline void _STAT_ADD_AREA_EVENT(int value) { invoke<void>(0x096670BC462BAF50ull, value); }
    inline void _STAT_BASKETBALL_MISSED_SHOT() { invoke<void>(0xD7D9EBB90AF11F8Full); }
    inline void _STAT_BASKETBALL_SHOT_MADE(int p0, int p1, float p2) { invoke<void>(0xE5F42E6CF2823D3Full, p0, p1, p2); }
    inline void _STAT_BLOCK_PED_TRACKING(Any p0, Any p1) { invoke<void>(0xBCB8D01730405DC9ull, p0, p1); }
    inline void _STAT_CHARACTER_CONDITION_EVENT(int character, Hash condition) { invoke<void>(0x021990947F4E56D6ull, character, condition); }
    inline void _STAT_CLEAR_ELAPSED_TIME_START() { invoke<void>(0xED60569A15B2AFADull); }
    inline void _STAT_COMBAT_PED_DAMAGED_BY_WEAPON(Any p0, Any p1, Any p2) { invoke<void>(0xB69A3A0D00B0BF4Cull, p0, p1, p2); }
    inline void _STAT_COMBAT_PED_INCAPACITATED_BY_WEAPON(Any p0, Any p1, Any p2) { invoke<void>(0xF35BC47A65EE8036ull, p0, p1, p2); }
    inline void _STAT_DRONE_RACE_BEGIN(int race) { invoke<void>(0x9153EDBE7629FB58ull, race); }
    inline void _STAT_DRONE_RACE_RESULT(int race, int medal, int time, int completed) { invoke<void>(0x5EE48C3A7C3DDCE6ull, race, medal, time, completed); }
    inline void _STAT_ELAPSED_TIME_START(int p0) { invoke<void>(0x023176B41DE41F5Dull, p0); }
    inline void _STAT_EQUIPMENT_USED(int equipment, int count) { invoke<void>(0x9C0B22273BD19545ull, equipment, count); }
    inline void _STAT_FISH_CAUGHT(Any p0, Any p1, Any p2, Any p3) { invoke<void>(0x214712413F4F66B0ull, p0, p1, p2, p3); }
    inline void _STAT_FISH_WEIGHED(int species, int id, float weightLb) { invoke<void>(0xF43F1E4BF0A2108Cull, species, id, weightLb); }
    inline void _STAT_GOLF_HOLE_COMPLETE(int p0, int p1, bool p2, int p3, int p4, int p5) { invoke<void>(0x27AE1A7DF77AC763ull, p0, p1, p2, p3, p4, p5); }
    inline void _STAT_GOLF_ROUND_COMPLETE(int p0) { invoke<void>(0x488C21F73A69C576ull, p0); }
    inline void _STAT_GOLF_ROUND_ENDED(bool won, bool completed) { invoke<void>(0x0EC0B5A6047BD465ull, won, completed); }
    inline void _STAT_GOLF_ROUND_STARTED(int course, int mode) { invoke<void>(0x1EBA27D032078FA0ull, course, mode); }
    inline void _STAT_GOLF_SHOT_DISTANCE(int p0, float p1) { invoke<void>(0x2A136AFB59D3DF0Cull, p0, p1); }
    inline void _STAT_GOLF_STROKES_FOR_HOLE(int p0, int p1, bool p2, int p3, int p4) { invoke<void>(0x76FB2BE168F4C794ull, p0, p1, p2, p3, p4); }
    inline void _STAT_GYM_ENTERED(int p0) { invoke<void>(0x85681B14BD101642ull, p0); }
    inline void _STAT_GYM_EXERCISE_RESULT(int p0, int p1, int p2, bool p3) { invoke<void>(0xE5DA754A18F1D809ull, p0, p1, p2, p3); }
    inline void _STAT_GYM_EXERCISE_STARTED(int p0, int p1) { invoke<void>(0x2D863BDBD9D067A5ull, p0, p1); }
    inline void _STAT_GYM_EXITED(int p0) { invoke<void>(0x9B600506AF390D26ull, p0); }
    inline void _STAT_HUMAN_ATTRIBUTE_CHANGED(int p0, Hash p1, int p2) { invoke<void>(0xEBAF6C9480F85AE3ull, p0, p1, p2); }
    inline void _STAT_HUNTER_ITEM_SOLD(Any p0, Any p1, Any p2, Any p3, Any p4) { invoke<void>(0x64582A4F8B3D4155ull, p0, p1, p2, p3, p4); }
    inline void _STAT_HUNTER_PED_SOLD(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5) { invoke<void>(0x0D26F145E9363803ull, p0, p1, p2, p3, p4, p5); }
    inline void _STAT_HUSTLE_RESULT(Any p0, Any p1, Any p2) { invoke<void>(0x3AC50C3C66808414ull, p0, p1, p2); }
    inline bool _STAT_ID_GET_UINT64(Any* p0, Any* p1) { return invoke<bool>(0xA2198AE3A7ABEE4Bull, p0, p1); }
    inline void _STAT_ID_INCREMENT_FLOAT(Any* statId, float value) { invoke<void>(0x5C29F6C6B5B81C71ull, statId, value); }
    inline void _STAT_ID_INCREMENT_INT(Any* statId, int value) { invoke<void>(0xFB320DA195FE7B16ull, statId, value); }
    inline void _STAT_ID_SET_GREATER_INT(Any* statId, int label) { invoke<void>(0xFE12A1B36E5B0A71ull, statId, label); }
    inline void _STAT_ITEM_CONSUMED(Any p0, Any p1, Any p2, Any p3) { invoke<void>(0x75799611F6C92911ull, p0, p1, p2, p3); }
    inline void _STAT_LOG_ELAPSED_TIME(int p0) { invoke<void>(0x6A74796B707524B6ull, p0); }
    inline void _STAT_LOG_MONEY_EARNED(Any p0, Any p1) { invoke<void>(0x591D551A3AEFC4CCull, p0, p1); }
    inline void _STAT_LOG_MONEY_FROM_SALE(Any stat, Any amount) { invoke<void>(0x76964E85722C83E5ull, stat, amount); }
    inline void _STAT_LOG_SCRIPT_EVENT(int event) { invoke<void>(0xAC5A626F2003C20Aull, event); }
    inline void _STAT_MINIGAME_AWARD(Hash p0) { invoke<void>(0x82858323ADB3CCB8ull, p0); }
    inline void _STAT_MISSION_START() { invoke<void>(0xDC31B251A004317Eull); }
    inline void _STAT_MISSION_STOP() { invoke<void>(0x0A5431A08E00733Eull); }
    inline void _STAT_MODE_ACTIVATE(Hash gameMode) { invoke<void>(0xA0384CDFEE91C91Eull, gameMode); }
    inline void _STAT_MODE_DEACTIVATE(Hash gameMode) { invoke<void>(0x382F441F14BAC41Full, gameMode); }
    inline bool _STAT_MODE_IS_ACTIVE(int gameMode) { return invoke<bool>(0x964673CA0A45364Full, gameMode); }
    inline void _STAT_OBJECTIVE_PROGRESS(int p0, int p1, int p2) { invoke<void>(0xD247C0815238CA93ull, p0, p1, p2); }
    inline void _STAT_OBJECTIVE_SUCCEEDED(Hash p0) { invoke<void>(0xB3482A05B38622A2ull, p0); }
    inline void _STAT_PAID_FOR_ITEM(Any p0, Any p1, Any p2) { invoke<void>(0xC9DF3FBD9F04C379ull, p0, p1, p2); }
    inline void _STAT_PAID_IN_CASH(Any p0, Any p1) { invoke<void>(0x7DD4B79896E5E480ull, p0, p1); }
    inline void _STAT_PAID_VALUE(Any p0, Any p1) { invoke<void>(0x54A63D96614B0E50ull, p0, p1); }
    inline void _STAT_PARTNER_ACTIVITY_START() { invoke<void>(0x8391FDAE5B27208Full); }
    inline void _STAT_PLAYER_ARRESTED() { invoke<void>(0x63EE61069DF5807Aull); }
    inline void _STAT_POOL_GAME_ENDED(int p0, bool p1, bool p2, bool p3, bool p4) { invoke<void>(0xC42F5B30F87E8D0Full, p0, p1, p2, p3, p4); }
    inline void _STAT_POOL_GAME_EXIT(int p0) { invoke<void>(0x92401802BD470FEDull, p0); }
    inline void _STAT_POOL_GAME_RESET() { invoke<void>(0xFB870C704E8CBA5Dull); }
    inline void _STAT_POOL_SOLO_GAME_ENDED(int p0) { invoke<void>(0x23F90D5DC9C26249ull, p0); }
    inline void _STAT_RACE_FINISHED(int p0, int p1, int p2, int p3, float p4) { invoke<void>(0xDF17B6D96DBA3049ull, p0, p1, p2, p3, p4); }
    inline void _STAT_RECORD_VEHICLE_RACE_RESULT(Hash p0, int p1, bool p2, int p3, int p4) { invoke<void>(0xE62D59A309DD7787ull, p0, p1, p2, p3, p4); }
    inline void _STAT_RECORD_WANTED_HEAT_LOST(Hash p0) { invoke<void>(0x96EBBC979964A1E8ull, p0); }
    inline void _STAT_SET_ACTIVITY_ACTIVE(bool p0) { invoke<void>(0x9B59BE8D75811EA2ull, p0); }
    inline void _STAT_SET_GOAL_CONTEXT_ACTIVE(Any p0) { invoke<void>(0x22844F89B113115Eull, p0); }
    inline void _STATS_CHALLENGE_CANCEL() { invoke<void>(0x7EE09EF84C7AF587ull); }
    inline void _STATS_CHALLENGE_END_WITH_SCORE(int p0, int p1) { invoke<void>(0x16F835B4613DC2DAull, p0, p1); }
    inline void _STATS_CHALLENGE_END_WITH_TIME(int p0, int p1) { invoke<void>(0xF964E54E33F24502ull, p0, p1); }
    inline void _STATS_CHALLENGE_NEW_BEST(int p0, int p1, int p2) { invoke<void>(0x185C7A594EA92E29ull, p0, p1, p2); }
    inline void _STATS_CHALLENGE_START(int p0, int p1, int p2) { invoke<void>(0x98D4E85898651331ull, p0, p1, p2); }
    inline void _STATS_CHALLENGE_UNLOCKED(int p0, int p1, int p2) { invoke<void>(0x02F2A0E141F18198ull, p0, p1, p2); }
    inline void _STATS_UPDATE_COMPLETION_PERCENTAGE(int p0, float p1) { invoke<void>(0xE2A6E72E9658F6D8ull, p0, p1); }
    inline void _STATS_UPDATE_OVERALL_COMPLETION_PERCENTAGE(float p0) { invoke<void>(0x0C32ECC43A566964ull, p0); }
    inline void _STATS_UPDATE_PLAYER_CHARACTER() { invoke<void>(0xBF3069C76266230Dull); }
    inline void _STATS_UPDATE_RECORD_VEHICLE_ITEM(int vehicle_item) { invoke<void>(0x47BE20CE2B844077ull, vehicle_item); }
    inline void _STATSTRACKER_INVENTORY_ITEM_COUNT(int itemId) { invoke<void>(0xC4388B49EE7538BAull, itemId); }
    inline void _STATSTRACKER_LOG_VEHICLE(Any* p0) { invoke<void>(0x5A5DB0DB968C7379ull, p0); }
    inline void _STATSTRACKER_LOG_VEHICLE_ITEMS(Any* p0) { invoke<void>(0x201C89D2F95C87FBull, p0); }
    inline void _STATSTRACKER_SET_WANTED_LEVEL(int p0) { invoke<void>(0xA515C2FD7B30A88Full, p0); }
    inline void _STATSTRACKER_SET_WANTED_STATUS(int p0, bool p1, Any p2) { invoke<void>(0xB42B7EB3D84B4BCDull, p0, p1, p2); }
    inline void _STOP_STAT_TRACKING() { invoke<void>(0xF6859C24D3C8B80Bull); }
    inline void CHAL_ADD_GOAL_PROGRESS_FLOAT_BY_SCORE_ID(int p0, float p1) { invoke<void>(0xCE14282DFE4FBBCEull, p0, p1); }
    inline void CHAL_ADD_GOAL_PROGRESS_INT_BY_SCORE_ID(Hash p0, int p1) { invoke<void>(0xFF8B3ED722711A96ull, p0, p1); }
    inline bool CHAL_IS_GOAL_ACTIVE(Hash chalHash, Hash goalHash) { return invoke<bool>(0x68691478FB253C6Dull, chalHash, goalHash); }
    inline int  GET_PACKED_STAT_BOOL_CODE(int p0, int p1) { return invoke<int>(0x1AAAD5644BD46B02ull, p0, p1); }
    inline int  GET_PACKED_STAT_INT_CODE(int p0, int p1) { return invoke<int>(0x89E617DC04FBE9CFull, p0, p1); }
    inline bool STAT_ID_GET_BOOL(Any* statId, BOOL* value) { return invoke<bool>(0x518C0B70EE4A192Dull, statId, value); }
    inline bool STAT_ID_GET_DATE(Any* statId, Any* outValue, int numFields) { return invoke<bool>(0x870F945DF6893C47ull, statId, outValue, numFields); }
    inline bool STAT_ID_GET_FLOAT(Any* statId, float* value) { return invoke<bool>(0x63953AB228519363ull, statId, value); }
    inline bool STAT_ID_GET_INT(Any* statId, int* p1) { return invoke<bool>(0x37FD10C1898043D5ull, statId, p1); }
    inline bool STAT_ID_IS_VALID(Any* statId) { return invoke<bool>(0xE368BC003B701E68ull, statId); }
    inline bool STAT_ID_SET_BOOL(Any* statId, bool value) { return invoke<bool>(0xCD98285EC4AEF8CAull, statId, value); }
    inline bool STAT_ID_SET_FLOAT(Any* statId, float value) { return invoke<bool>(0xEF3A1097B7E42095ull, statId, value); }
    inline bool STAT_ID_SET_INT(Any* statId, int value) { return invoke<bool>(0x6A19A1115B220A20ull, statId, value); }
    inline void STAT_SET_CHEAT_IS_ACTIVE() { invoke<void>(0xFB5814D79144F589ull); }
}

namespace STREAMING
{
    inline void _ADD_PREFETCH_AREA(float x, float y, float radius) { invoke<void>(0xEB4BDA9D2F48B992ull, x, y, radius); }
    inline Any  _ADD_PREFETCH_FRUSTUM(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6) { return invoke<Any>(0x1901FB8088931194ull, p0, p1, p2, p3, p4, p5, p6); }
    inline void _ADD_PREFETCH_FRUSTUM_TIMED(Vector3 p0, Vector3 p1, float p2, float p3, float p4, float p5) { invoke<void>(0x56DA22EEE710CD38ull, p0, p1, p2, p3, p4, p5); }
    inline void _CLEAR_FAR_DRAW_VEHICLES() { invoke<void>(0x11563E280405C143ull); }
    inline void _CLEAR_HALT_AFTER_MULTI_SWITCH_LOAD() { invoke<void>(0x05E8F916B13E5B9Full); }
    inline void _CLEAR_HALT_DESCENT() { invoke<void>(0xD0C1413D14AC9171ull); }
    inline void _CLEAR_HALT_END() { invoke<void>(0x92EB55352A36EB37ull); }
    inline void _CLEAR_HALT_MULTI_FIRSTPART() { invoke<void>(0x4820097651A478B6ull); }
    inline void _CLEAR_HALT_OUTRO() { invoke<void>(0xD40E14D34DE9A5BEull); }
    inline void _CLEAR_HALT_PAN() { invoke<void>(0x444D4E68C11F28C9ull); }
    inline void _CLEAR_HALT_SWITCH_TO_MULTI_SECONDPART() { invoke<void>(0xCDF4D1D82322E8B4ull); }
    inline void _CLEAR_HANDOFF_SWITCH_STATE() { invoke<void>(0x56BA69A9C1652B41ull); }
    inline void _CLEAR_OVERRIDE_HIGH_SPEED_STREAMING() { invoke<void>(0x3DFFFD21CFF3EA1Eull); }
    inline void _CONFIGURE_PREFETCH_FRUSTUM(Any p0, Any p1) { invoke<void>(0xCA35EE86ED344EC8ull, p0, p1); }
    inline void _DELETE_FOCUS_FRUSTUM(Any* p0) { invoke<void>(0xB1F9F3E4F917063Eull, p0); }
    inline void _DELETE_FOCUS_FRUSTUM_AFTER_TIME(Any* p0, float p1) { invoke<void>(0x08E7C6BC9F842D48ull, p0, p1); }
    inline void _EVICT_IPL_HASH(Any p0) { invoke<void>(0x34C4F8991623E404ull, p0); }
    inline bool _GET_ENABLED_ASSET_GROUP_GAMEPLAY() { return invoke<bool>(0xF4F166391FF105CBull); }
    inline bool _GET_ENABLED_ASSET_GROUP_GLOBAL() { return invoke<bool>(0x6803B06A9E424E19ull); }
    inline bool _GET_ENABLED_ASSET_GROUP_GROUND() { return invoke<bool>(0xD095E8D9E0EB8FBEull); }
    inline int  _GET_EXTENDED_SWITCH_STAGE() { return invoke<int>(0x0DA33E45F301059Full); }
    inline int  _GET_INTER_CHARACTER_SWITCH_STATE() { return invoke<int>(0xCED1E23992A1AA21ull); }
    inline bool _HAS_COMPOSITE_CLIP_SET_LOADED(int p0) { return invoke<bool>(0xAA54B6477A470FBAull, p0); }
    inline bool _HAS_SCENARIO_TYPE_LOADED(Hash scenarioType, bool p1) { return invoke<bool>(0xD1BF6B5B6BD836B2ull, scenarioType, p1); }
    inline bool _IS_FOCUS_SET() { return invoke<bool>(0x81BF65AC657CD72Eull); }
    inline bool _IS_GAMEMODE_CONTENT_ACTIVE(Hash p0, Hash p1, bool p2) { return invoke<bool>(0x7A6B9C85D0AEC247ull, p0, p1, p2); }
    inline bool _IS_MODEL_AN_OBJECT(Hash model) { return invoke<bool>(0xF3059961D8B11E46ull, model); }
    inline Any  _IS_PREFETCH_FRUSTUM_VALID(Any p0) { return invoke<Any>(0x17DD3CABB194332Bull, p0); }
    inline bool _IS_SWITCH_LOADING_COMPLETE() { return invoke<bool>(0x9BBE0965B5E99A20ull); }
    inline bool _LOAD_GAMEMODE_CONTENT(Hash pack, Hash item, Hash requester) { return invoke<bool>(0x7191C011FD1040FDull, pack, item, requester); }
    inline Any  _LOAD_GUID_ASSET(Any assetGuid) { return invoke<Any>(0x739CE144D3B98AE5ull, assetGuid); }
    inline Any  _LOAD_GUID_ASSET_WITH_KEY(Any p0, Any p1) { return invoke<Any>(0x87B39BF60F47B847ull, p0, p1); }
    inline Any  _LOAD_STREAMING_GROUP_ASYNC(Any p0, Any p1, Any p2) { return invoke<Any>(0x0DD97259FFBCB442ull, p0, p1, p2); }
    inline void _PREFETCH_PLAYER_SWITCH_AREA(Any p0, Any p1) { invoke<void>(0xF9E86A6458EF1A4Bull, p0, p1); }
    inline void _PREFETCH_STREAMING_ASSETS(Any p0) { invoke<void>(0xB2880CF59A968B44ull, p0); }
    inline void _REFRESH_PREFETCH_FRUSTUM(Any p0) { invoke<void>(0x2FAD4E388F044CC2ull, p0); }
    inline void _REGISTER_MODELS_LOADED_CALLBACK(Any callback, Any models, Any flags) { invoke<void>(0x0E65466DBDACA6B2ull, callback, models, flags); }
    inline void _RELEASE_IPL_HASH(Any iplHash) { invoke<void>(0x7B6347106A32EFADull, iplHash); }
    inline bool _RELEASE_STREAMING_GROUP(int p0) { return invoke<bool>(0x4D28C916FF0C513Bull, p0); }
    inline void _REMOVE_COMPOSITE_CLIP_SET(int p0) { invoke<void>(0x8FBDCB9F60CB7219ull, p0); }
    inline void _REMOVE_LOADED_GUID_ASSET(Any* assetGuid) { invoke<void>(0xE42A08FE3A4C3E6Aull, assetGuid); }
    inline void _REMOVE_LOADED_GUID_ASSET_WITH_KEY(Any p0, Any p1) { invoke<void>(0xA60E381EC1A27E66ull, p0, p1); }
    inline void _REMOVE_PREFETCH_AREA(float p0, float p1, float p2) { invoke<void>(0xEC8FD993D6AB21EFull, p0, p1, p2); }
    inline bool _REMOVE_SCENARIO_ASSET(Hash scenarioType) { return invoke<bool>(0x35A5067AB1222616ull, scenarioType); }
    inline void _REQUEST_COMPOSITE_CLIP_SET(int p0) { invoke<void>(0x8C866061FC2240D2ull, p0); }
    inline Any  _REQUEST_MODEL_ASYNC(Any p0, Any p1, Any p2) { return invoke<Any>(0x8D3BF9249A7145EEull, p0, p1, p2); }
    inline Any  _REQUEST_NAMED_PTFX_ASSET_ASYNC(Any p0, Any p1, Any p2) { return invoke<Any>(0x7C6958A17E7DE0FAull, p0, p1, p2); }
    inline int  _REQUEST_SCENARIO_TYPE_FOR_PED(Ped p0, Hash p1, int p2, int p3) { return invoke<int>(0x1E5C6769E414BD3Cull, p0, p1, p2, p3); }
    inline void _SET_ASSET_GROUP_GAMEPLAY_ENABLED(bool p0) { invoke<void>(0x576D3C5F2CD8CAE0ull, p0); }
    inline void _SET_ASSET_GROUP_GLOBAL_ENABLED(bool p0) { invoke<void>(0xC23D59A3EE379366ull, p0); }
    inline void _SET_ASSET_GROUP_GROUND_ENABLED(bool p0) { invoke<void>(0xA53751F6BC7AAB90ull, p0); }
    inline void _SET_OVERRIDE_HIGH_SPEED_STREAMING(bool p0) { invoke<void>(0x03E1D92B25423A35ull, p0); }
    inline void _SET_SWITCH_TARGET_PED(Entity p0) { invoke<void>(0xD15286CB50E94803ull, p0); }
    inline void _SET_SWITCH_TARGET_POS_AND_HEADING(Any p0, Any p1, Any p2) { invoke<void>(0x288922A148E0F895ull, p0, p1, p2); }
    inline void _SETUP_STREAMING_FOCUS(Vector3 p0, int p1) { invoke<void>(0xF1D3C794F879B039ull, p0, p1); }
    inline void _START_PLAYER_HANDOFF_SWITCH(Any* switchParams) { invoke<void>(0x418326E5C44A0CB2ull, switchParams); }
    inline void _START_PLAYER_MULTI_SWITCH(Any* switchParams) { invoke<void>(0x0D8AD85198086247ull, switchParams); }
    inline void _START_PLAYER_SWITCH_LONG(Any* p0) { invoke<void>(0x4FE0642E29F94E2Full, p0); }
    inline void _START_SHORT_SWITCH(Any* p0) { invoke<void>(0xA88707D5ED8AB5BAull, p0); }
    inline Any  _START_UNLOADING_GUID_ASSET(Any p0, Any p1) { return invoke<Any>(0x82206BF62D26A401ull, p0, p1); }
    inline bool _STREAMING_PRESET_ARE_ASSETS_READY() { return invoke<bool>(0xD63B41849A1396D8ull); }
    inline bool _STREAMING_PRESET_DOES_EXIST(int preset) { return invoke<bool>(0xECEBA71714785DB6ull, preset); }
    inline Any  _STREAMING_PRESET_GET_CHARACTER_TEXTURE(Any p0) { return invoke<Any>(0x85F32F00ECA27047ull, p0); }
    inline bool _STREAMING_PRESET_RENDER_CHARACTER(int name, Entity p1, int flags) { return invoke<bool>(0x07F7AC553636FE1Full, name, p1, flags); }
    inline bool _STREAMING_PRESET_REQUEST(int preset) { return invoke<bool>(0x50A8836310CB8585ull, preset); }
    inline Any  _SUBMIT_GUID_REQUEST(Any p0, Any p1) { return invoke<Any>(0xD439F72934628532ull, p0, p1); }
    inline bool _UNLOAD_GAMEMODE_CONTENT(Hash pack, Hash item, Hash requester) { return invoke<bool>(0xB0584804833510A0ull, pack, item, requester); }
    inline void _UNLOAD_IPL_HASH(Any p0) { invoke<void>(0x7719EC1FF42C12B8ull, p0); }
    inline void _UPDATE_SCRIPTED_PREFETCH_FRUSTUM(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7) { invoke<void>(0xA199544B1C8095C8ull, p0, p1, p2, p3, p4, p5, p6, p7); }
    inline void _UPDATE_SCRIPTED_STREAMING_FRUSTUM(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7, Any p8) { invoke<void>(0x719237E0C685CB26ull, p0, p1, p2, p3, p4, p5, p6, p7, p8); }
    inline void CLEAR_FOCUS() { invoke<void>(0x1B6C104179335083ull); }
    inline void CLEAR_HD_AREA() { invoke<void>(0xB1AD8D7227C4DDBCull); }
    inline bool DOES_ANIM_DICT_EXIST(Hash animDict) { return invoke<bool>(0xF280EAF2AC80BB34ull, animDict); }
    inline void ENABLE_SWITCH_PAUSE_BEFORE_DESCENT() { invoke<void>(0x634900612E798E5Cull); }
    inline Any  GET_IDEAL_PLAYER_SWITCH_TYPE(Any p0, Any p1, Any p2, Any p3) { return invoke<Any>(0xD301044DAD16B74Dull, p0, p1, p2, p3); }
    inline int  GET_PLAYER_SHORT_SWITCH_STATE() { return invoke<int>(0x619D2A7C39F89B95ull); }
    inline int  GET_PLAYER_SWITCH_STATE() { return invoke<int>(0xF138ABC713B17A4Cull); }
    inline int  GET_PLAYER_SWITCH_TYPE() { return invoke<int>(0x749C90C786F9A031ull); }
    inline bool HAS_ANIM_DICT_LOADED(Hash animDict) { return invoke<bool>(0xFF64BF35D8009017ull, animDict); }
    inline bool HAS_CLIP_SET_LOADED(Hash clipSet) { return invoke<bool>(0x25E33C4DE0DC2949ull, clipSet); }
    inline bool HAS_MODEL_LOADED(Hash model) { return invoke<bool>(0x622A2E49ED7C4747ull, model); }
    inline bool HAS_NAMED_PTFX_ASSET_LOADED(Hash fxNameHash) { return invoke<bool>(0x6EC70A299A448D0Dull, fxNameHash); }
    inline bool IS_IPL_ACTIVE_HASH(Hash iplHash) { return invoke<bool>(0xEF42C48328864646ull, iplHash); }
    inline bool IS_LOAD_SCENE_ACTIVE() { return invoke<bool>(0x3888A0D530BA20AFull); }
    inline bool IS_LOAD_SCENE_LOADED() { return invoke<bool>(0xA3F8F868F6F608E4ull); }
    inline bool IS_MODEL_A_PED(Hash model) { return invoke<bool>(0x292E82253C0F6216ull, model); }
    inline bool IS_MODEL_A_VEHICLE(Hash model) { return invoke<bool>(0xD21824F5CAB09D98ull, model); }
    inline bool IS_MODEL_IN_CDIMAGE(Hash model) { return invoke<bool>(0x8E930071290C4928ull, model); }
    inline bool IS_MODEL_VALID(Hash model) { return invoke<bool>(0xF848F103C6D37271ull, model); }
    inline bool IS_PLAYER_SWITCH_IN_PROGRESS() { return invoke<bool>(0xAD6886E212DF34E0ull); }
    inline bool IS_SWITCH_READY_FOR_DESCENT() { return invoke<bool>(0x7E8A1661E70C1641ull); }
    inline bool IS_SWITCH_SKIPPING_DESCENT() { return invoke<bool>(0xA927CEBDEDC50CFBull); }
    inline bool IS_SWITCH_TO_MULTI_FIRSTPART_FINISHED() { return invoke<bool>(0x2DDE16B244EC816Full); }
    inline bool LOAD_SCENE_START(Vector3 pos, Vector3 offset, float radius, int controlFlags) { return invoke<bool>(0x1C49648FC78528B6ull, pos, offset, radius, controlFlags); }
    inline bool LOAD_SCENE_START_SPHERE(Vector3 pos, float radius, int controlFlags) { return invoke<bool>(0x40D0E830AEC0755Aull, pos, radius, controlFlags); }
    inline void LOAD_SCENE_STOP() { invoke<void>(0x63C1863CA574FEE6ull); }
    inline void NEW_LOAD_SCENE_STOP() { invoke<void>(0x0027EED4D15D9B32ull); }
    inline void OVERRIDE_LODSCALE_THIS_FRAME(float scale) { invoke<void>(0x903D65451CCA559Aull, scale); }
    inline void REMOVE_ANIM_DICT(Hash animDict) { invoke<void>(0xAC5CC2B9B89CEBAFull, animDict); }
    inline void REMOVE_CLIP_SET(Hash clipSet) { invoke<void>(0x1183290F7E805E4Eull, clipSet); }
    inline void REMOVE_IPL_HASH(Hash iplHash) { invoke<void>(0x4BFEB469A5C1A308ull, iplHash); }
    inline void REMOVE_NAMED_PTFX_ASSET(Hash fxNameHash) { invoke<void>(0x61E37E5D0DF7997Dull, fxNameHash); }
    inline void REQUEST_ADDITIONAL_COLLISION_AT_COORD(Vector3 pos) { invoke<void>(0xAF2E76B07C5728E9ull, pos); }
    inline void REQUEST_ANIM_DICT(Hash animDict) { invoke<void>(0xCDE06B4B579D5D52ull, animDict); }
    inline void REQUEST_CLIP_SET(Hash clipSet) { invoke<void>(0x857DFED91089EE4Aull, clipSet); }
    inline void REQUEST_COLLISION_AT_COORD(Vector3 pos) { invoke<void>(0x9D5FCC36F5C8DF0Eull, pos); }
    inline void REQUEST_IPL_HASH(Hash iplHash) { invoke<void>(0x85651925A68983A5ull, iplHash); }
    inline void REQUEST_MODEL(Hash model, bool p1) { invoke<void>(0x9DB903CF05D701C5ull, model, p1); }
    inline void REQUEST_NAMED_PTFX_ASSET(Hash fxNameHash) { invoke<void>(0x43F2B1700D4DCAC4ull, fxNameHash); }
    inline void SET_ALL_MAPDATA_CULLED(bool p0) { invoke<void>(0x41E264A6206A2CCBull, p0); }
    inline void SET_FAR_DRAW_VEHICLES(bool p0) { invoke<void>(0x71172154609F503Full, p0); }
    inline void SET_FOCUS_ENTITY(Entity entity) { invoke<void>(0x70B42CF66AA5122Aull, entity); }
    inline void SET_FOCUS_POS_AND_VEL(Vector3 pos, Vector3 offset) { invoke<void>(0x99BABF1DDA091077ull, pos, offset); }
    inline void SET_HD_AREA(Vector3 pos, float radius) { invoke<void>(0x05CA34B247746FA5ull, pos, radius); }
    inline void SET_MODEL_AS_NO_LONGER_NEEDED(Hash model) { invoke<void>(0xD742B065B5269106ull, model); }
    inline void SET_PLAYER_SHORT_SWITCH_STYLE(int p0) { invoke<void>(0x9F92467B100B1FDCull, p0); }
    inline void SET_PLAYER_SWITCH_ESTABLISHING_SHOT(int p0) { invoke<void>(0x072D43FA5D8F67C2ull, p0); }
    inline void SET_PLAYER_SWITCH_OUTRO(Vector3 p0, Vector3 p1, float p2, float p3, int p4) { invoke<void>(0xC13AA2AD9E8B21B2ull, p0, p1, p2, p3, p4); }
    inline void SET_STREAMING(bool p0) { invoke<void>(0xC3DA0D0CF636657Dull, p0); }
    inline void STOP_PLAYER_SWITCH() { invoke<void>(0xF96536DD12A0B022ull); }
}

namespace SYSTEM
{
    inline void SETTIMERA(Any p0) { invoke<void>(0x0DBE8AFEE93E1FA1ull, p0); }
}

namespace TASK
{
    inline void    _ADD_FLEE_TARGET_COORDS(Ped ped, Vector3 pos, float p4) { invoke<void>(0x312C8DA5170E5A4Bull, ped, pos, p4); }
    inline int     _ASSISTED_MOVEMENT_GET_ROUTE_PROGRESS(Any* p0) { return invoke<int>(0x8D79ED3867FA90ADull, p0); }
    inline bool    _ASSISTED_MOVEMENT_IS_ROUTE_ACTIVE() { return invoke<bool>(0x16D2DC408C14D10Dull); }
    inline void    _ASSISTED_MOVEMENT_RESET_SPEED_SCALE() { invoke<void>(0x438462BABCECC757ull); }
    inline void    _ASSISTED_MOVEMENT_RESET_STRENGTH() { invoke<void>(0x6E60F4ABE40C58FFull); }
    inline void    _ASSISTED_MOVEMENT_SET_ROUTE_POINT_STRENGTH(int route, float value, int pointIndex) { invoke<void>(0x4544C83986B3008Bull, route, value, pointIndex); }
    inline void    _ASSISTED_MOVEMENT_SET_SPEED_SCALE(float scale) { invoke<void>(0x99B14885FE70BBDBull, scale); }
    inline bool    _ASSISTED_MOVEMENT_SET_STRENGTH(float p0, float p1) { return invoke<bool>(0x0BA06E2224DE73DFull, p0, p1); }
    inline bool    _BREACH_DOOR(Ped p0, Hash doorHash, int giveTask) { return invoke<bool>(0x51410BD04F41FE3Cull, p0, doorHash, giveTask); }
    inline void    _CLAIM_FORCED_EVENT_PROP(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5) { invoke<void>(0xC1C7C0904B53C419ull, p0, p1, p2, p3, p4, p5); }
    inline Any     _CLEAR_HANDOFF_OBJECT_FOR_POINT(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5) { return invoke<Any>(0x36EB3900A8A0EB2Full, p0, p1, p2, p3, p4, p5); }
    inline void    _CLEAR_PED_DESIRED_MOVE_BLEND_RATIO(Ped p0) { invoke<void>(0xE0B32438927A18FFull, p0); }
    inline void    _CLEAR_PED_MOVE_TARGET(Ped p0) { invoke<void>(0xA3AE83F2BD1CAD11ull, p0); }
    inline void    _CLEAR_PED_REACTION_TASK(Entity p0) { invoke<void>(0xE4F44DDCE5829C34ull, p0); }
    inline void    _CLEAR_PED_TASKS_ADVANCED(Ped p0, bool p1, Any p2, bool p3, bool p4, bool p5) { invoke<void>(0x73B08EDD443F0130ull, p0, p1, p2, p3, p4, p5); }
    inline void    _CLEAR_SCRIPT_TASK(Ped ped, int taskNumber, bool force) { invoke<void>(0xA270090D76B26A72ull, ped, taskNumber, force); }
    inline void    _CLEAR_SPECIFIC_PED_TASK(Ped p0) { invoke<void>(0x8D9A217ED906DA86ull, p0); }
    inline void    _CLEAR_VEHICLE_TASKS(Vehicle vehicle) { invoke<void>(0x7283AAD6EBE439B3ull, vehicle); }
    inline void    _CLEAR_VEHICLE_TASKS_SECONDARY(Vehicle vehicle) { invoke<void>(0xF5A0B2E8145DF7E1ull, vehicle); }
    inline Any     _CREATE_ANIM_CLIP_NODE(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5) { return invoke<Any>(0xBEE6BB07F211EB2Aull, p0, p1, p2, p3, p4, p5); }
    inline Any     _CREATE_ANIM_CLIP_NODE_FROM_DICTIONARY(Any p0, Any p1, Any p2) { return invoke<Any>(0x2D63BC57552DFC2Eull, p0, p1, p2); }
    inline Any     _CREATE_ANIM_ITEM_NODE(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5) { return invoke<Any>(0xF4D1B81FBD5CBDE4ull, p0, p1, p2, p3, p4, p5); }
    inline Any     _CREATE_ANIM_MOTION_NODE(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7, Any p8, Any p9, Any p10, Any p11, Any p12) { return invoke<Any>(0xE977B07DE268D581ull, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12); }
    inline Any     _CREATE_ANIM_MOTION_NODE_EXTENDED(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7, Any p8, Any p9, Any p10, Any p11, Any p12, Any p13, Any p14, Any p15, Any p16, Any p17, Any p18, Any p19) { return invoke<Any>(0xE977B07BE268D581ull, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14, p15, p16, p17, p18, p19); }
    inline Any     _CREATE_ANIM_MOTION_PARAMS() { return invoke<Any>(0x6E04B883D77C49A1ull); }
    inline Any     _CREATE_ANIM_TARGET_NODE(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6) { return invoke<Any>(0x483A2F32B3F2EC02ull, p0, p1, p2, p3, p4, p5, p6); }
    inline bool    _CREATE_SCENARIO_POINT_ATTACHED_TO_ENTITY(Entity p0, Hash p1, bool p2, bool p3) { return invoke<bool>(0x50B18F26E9C848CFull, p0, p1, p2, p3); }
    inline Any     _CREATE_WAYPOINT_RECORDING_PLAYBACK(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5) { return invoke<Any>(0xCB8C91AA3CBCB939ull, p0, p1, p2, p3, p4, p5); }
    inline Any     _CREATE_WAYPOINT_RECORDING_REQUEST(Any p0) { return invoke<Any>(0xADD7AE02C8476ACDull, p0); }
    inline void    _CUFF_PED(Ped ped) { invoke<void>(0x69182E8B867EFC85ull, ped); }
    inline void    _DELETE_SCENARIO_POINT(Any p0) { invoke<void>(0xB0A5FD7C7E6B7201ull, p0); }
    inline void    _DISABLE_AMBIENT_SCENARIO_MODE() { invoke<void>(0x523FF6AA89343261ull); }
    inline bool    _DISABLE_PED_ITEM_INTERACTION(Ped p0, bool toggle) { return invoke<bool>(0x4EDCD7C29AFBD6F0ull, p0, toggle); }
    inline bool    _DOES_SCENARIO_GROUP_EXIST_HASH(Hash scenarioGroup) { return invoke<bool>(0xC965D763891674ADull, scenarioGroup); }
    inline void    _EASE_PED_OUT_OF_INTIMIDATED_TASK(Entity p0, bool p1) { invoke<void>(0xBFB78EEC4A400596ull, p0, p1); }
    inline void    _EASE_PED_OUT_OF_SCENARIO_TOWARDS_COORD(Ped p0, bool immediately, Vector3 coords) { invoke<void>(0x6F9534D741E19A55ull, p0, immediately, coords); }
    inline void    _ENABLE_AMBIENT_SCENARIO_MODE() { invoke<void>(0x1AAE83F90616AE5Eull); }
    inline void    _ENABLE_PED_CONVERSE_ALLOWED_AREAS(Any p0, Any p1, Any p2) { invoke<void>(0x7615D0A185F4B2ACull, p0, p1, p2); }
    inline void    _ENABLE_PED_CONVERSE_ALLOWED_VOLUMES(Any p0, Any p1, Any p2) { invoke<void>(0xAE525813EE9C9927ull, p0, p1, p2); }
    inline void    _ENABLE_PED_CONVERSE_BLOCKED_AREAS(Any p0, Any p1, Any p2) { invoke<void>(0x6BE8C71E50E68923ull, p0, p1, p2); }
    inline void    _ENABLE_PED_CONVERSE_BLOCKED_VOLUMES(Any p0, Any p1, Any p2) { invoke<void>(0xEDAA64445FAD9F75ull, p0, p1, p2); }
    inline Any     _EXTEND_VEHICLE_TASK_TIMEOUT(Any p0, Any p1, Any p2) { return invoke<Any>(0x424322D68CD4480Dull, p0, p1, p2); }
    inline void    _FIND_SCENARIO_POINTS_IN_SCRIPT_AREA(int p0, Any* p1, int p2, bool p3, Any p4, Any p5, bool p6) { invoke<void>(0x654F5B4D56EE660Cull, p0, p1, p2, p3, p4, p5, p6); }
    inline void    _FIND_SCENARIO_POINTS_IN_VOLUME(int p0, Any* p1, Hash p2, bool p3, Any p4, Any p5, bool p6) { invoke<void>(0xD0C86B82471DEC2Full, p0, p1, p2, p3, p4, p5, p6); }
    inline Any     _GET_ANIM_ITEM_CLIP_DATA(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6) { return invoke<Any>(0xA811ABDA63DACBFCull, p0, p1, p2, p3, p4, p5, p6); }
    inline Any     _GET_ANIM_ITEM_MOTION_CLIP(Any p0, Any p1, Any p2) { return invoke<Any>(0x80376182069907CDull, p0, p1, p2); }
    inline int     _GET_ANIM_ITEM_TYPE(int animItem) { return invoke<int>(0xC2A6ED8C4CBB1F64ull, animItem); }
    inline Any     _GET_ATTACHED_ENTITY_ID_OF_SCENARIO_POINT(Any p0, Any p1) { return invoke<Any>(0x48F99BB6E9DD9D4Dull, p0, p1); }
    inline int     _GET_AVAILABLE_ITEM_INTERACTION(Entity p0, int p1, int p2) { return invoke<int>(0x3675FB4DB9B0380Full, p0, p1, p2); }
    inline Any     _GET_CAR_AUTOPILOT_STATE(Any p0, Any p1) { return invoke<Any>(0xC6FC12853E50A12Cull, p0, p1); }
    inline int     _GET_CURRENT_ITEM_INTERACTION_VARIANT(Ped p0) { return invoke<int>(0x3CC4FD795B03AF0Aull, p0); }
    inline float   _GET_DISTANCE_TO_VEHICLE_WAYPOINT_TARGET(Entity p0) { return invoke<float>(0x3FCAEFF921DFB6A6ull, p0); }
    inline bool    _GET_FISHING_REEL_INPUT(Entity p0, Any* p1) { return invoke<bool>(0x790A5E6474E3089Full, p0, p1); }
    inline Any     _GET_HANDLE_FROM_SCENARIO_ENTITY_ID(Any p0) { return invoke<Any>(0x73F8039A431D57CBull, p0); }
    inline int     _GET_HOLD_TO_REEL_SETTING_ENABLED() { return invoke<int>(0x705AD601A6AD205Cull); }
    inline bool    _GET_HOOKED_FISH_STATE(Ped p0, Any* p1) { return invoke<bool>(0xC0DFB7B3685F237Bull, p0, p1); }
    inline bool    _GET_IS_CARRIABLE_BLOCKED_FOR_PED(Entity p0, Ped p1, bool ignoreCarriable) { return invoke<bool>(0x3822B391DCEA772Full, p0, p1, ignoreCarriable); }
    inline Entity  _GET_ITEM_INTERACTION_ENTITY_FROM_PED(Ped ped, Hash item) { return invoke<Entity>(0x58EB2497FA5FEFF1ull, ped, item); }
    inline int     _GET_ITEM_INTERACTION_ITEM_COUNT(Ped p0, bool queued) { return invoke<int>(0x8E62ADF720093A6Eull, p0, queued); }
    inline bool    _GET_ITEM_INTERACTION_TARGET_DATA(Ped p0, Any* outData) { return invoke<bool>(0x5680856F01EE7C7Full, p0, outData); }
    inline int     _GET_LOOK_AT_STATE(Ped p0) { return invoke<int>(0x7B1CA18912F391E0ull, p0); }
    inline Any     _GET_PED_ARREST_TARGET(Any p0, Any p1) { return invoke<Any>(0x20B4D7A044EE231Dull, p0, p1); }
    inline Any     _GET_PED_FLAG_FOR_ITEM_INTERACTION(Any item_interaction, Any flag) { return invoke<Any>(0xD081442414BA38CEull, item_interaction, flag); }
    inline Any     _GET_PED_USING_SCENARIO_POINT(Any p0, Any p1) { return invoke<Any>(0xAC964F1DA459A66Aull, p0, p1); }
    inline bool    _GET_POSITION_ALONG_ROUTE(int p0, float p1, Any* p2, Any* p3) { return invoke<bool>(0x996762451A138FFAull, p0, p1, p2, p3); }
    inline Volume  _GET_SCENARIO_BLOCKING_AREA_VOLUME(int p0) { return invoke<Volume>(0x4BB3B03E90B90753ull, p0); }
    inline Any     _GET_SCENARIO_OVERRIDE_HASH(Any p0, Any p1) { return invoke<Any>(0xAFE15833077E8610ull, p0, p1); }
    inline Any     _GET_SCENARIO_OVERRIDE_ROTATION(Any p0, Any p1, Any p2) { return invoke<Any>(0x19D25903B1E4B747ull, p0, p1, p2); }
    inline Any     _GET_SCENARIO_POINT_ARRAY_FROM_ENTITY(Any p0, Any p1, Any p2) { return invoke<Any>(0x100615D94FDC6AEDull, p0, p1, p2); }
    inline Any     _GET_SCENARIO_POINT_ATTACHED_MODEL_SET(Any p0, Any p1) { return invoke<Any>(0xDA0E3E5D29E9B856ull, p0, p1); }
    inline bool    _GET_SCENARIO_POINT_CAN_SIMPLE_BLENDOUT_FOR_EVENTS(Ped p0) { return invoke<bool>(0xCEB14B6206CCE4C5ull, p0); }
    inline Any     _GET_SCENARIO_POINT_COORDS(Any p0, Any p1, Any p2) { return invoke<Any>(0xDE9F8FD657BAD22Cull, p0, p1, p2); }
    inline Any     _GET_SCENARIO_POINT_ENTITY(Any p0, Any p1) { return invoke<Any>(0x1682C3978B98E9A1ull, p0, p1); }
    inline Any     _GET_SCENARIO_POINT_HEADING(Any p0, Any p1, Any p2) { return invoke<Any>(0xB4557A3C46C158E7ull, p0, p1, p2); }
    inline Any     _GET_SCENARIO_POINT_PED_IS_USING(Any p0, Any p1, Any p2) { return invoke<Any>(0x90ADCA6520866CCAull, p0, p1, p2); }
    inline Any     _GET_SCENARIO_POINT_TIME_TILL_PED_LEAVES(Any p0, Any p1) { return invoke<Any>(0x4A471F8B5A8B1353ull, p0, p1); }
    inline Any     _GET_SCENARIO_POINT_TYPE(Any p0, Any p1) { return invoke<Any>(0x5197855056DBAF4Aull, p0, p1); }
    inline int     _GET_SCENARIO_POINT_TYPE_PED_IS_USING(Ped ped) { return invoke<int>(0xAA78625DD2FA8E44ull, ped); }
    inline float   _GET_SCRIPT_TASK_ACTION_TIME(Ped ped, Hash task) { return invoke<float>(0xDA0746BD58EF23A2ull, ped, task); }
    inline int     _GET_SEQUENCE_LENGTH(int p0) { return invoke<int>(0xC76D69C0D24A8814ull, p0); }
    inline bool    _GET_TASK_COMBAT_READY_TO_SHOOT(Ped ped) { return invoke<bool>(0xE26C9985A159AA0Full, ped); }
    inline int     _GET_VEHICLE_SCRIPT_TASK_STATUS(Vehicle vehicle, int taskNumber, Any unused) { return invoke<int>(0x4A9663B789EF56CAull, vehicle, taskNumber, unused); }
    inline Any     _GET_VEHICLE_WAYPOINT_PLAYBACK_ACCELERATION(Any p0, Any p1) { return invoke<Any>(0x6BC62C6CCDC75E99ull, p0, p1); }
    inline void    _GIVE_PED_GETUP_OVERRIDE(Ped p0, int flags, int getupSet, int direction, float blendIn) { invoke<void>(0x24871E0CADE84849ull, p0, flags, getupSet, direction, blendIn); }
    inline void    _HANDOVER_ITEM_TO_PED(Any p0, Any p1, Any p2, Any p3, Any p4) { invoke<void>(0x4FC294013F87E677ull, p0, p1, p2, p3, p4); }
    inline bool    _HAS_REQUESTED_CARRIABLE_CONFIG_LOADED(Hash carriableConfig, Entity p1) { return invoke<bool>(0x7B5833A6470AD5C0ull, carriableConfig, p1); }
    inline bool    _HAS_ROUTE_LOADED(Hash routeHash) { return invoke<bool>(0x48218A70BA2B8590ull, routeHash); }
    inline bool    _HAS_SCRIPTED_TASK_FLAG(Entity p0, int flags) { return invoke<bool>(0xEBE966D91E204ECAull, p0, flags); }
    inline Any     _HAS_SOCIAL_INTERACTION_OPTION(Any p0, Any p1, Any p2, Any p3, Any p4) { return invoke<Any>(0x1D6795A831C2BBC8ull, p0, p1, p2, p3, p4); }
    inline Any     _IS_ANIM_ITEM_DEBUG_ENABLED() { return invoke<Any>(0x883D8E165F579543ull); }
    inline Any     _IS_ANIM_ITEM_DEBUG_OVERRIDE_ACTIVE() { return invoke<Any>(0x883D8E175F579543ull); }
    inline Any     _IS_DRIVE_TASK_FINISHED(Any p0, Any p1) { return invoke<Any>(0xB3B4C0C5D125F2C1ull, p0, p1); }
    inline bool    _IS_DRIVE_TASK_READY_FOR_TARGET_COORD(Entity p0) { return invoke<bool>(0xDDA4BF37298E2A5Dull, p0); }
    inline Any     _IS_DRIVE_TASK_TARGET_REACHED(Any p0, Any p1) { return invoke<Any>(0xCB6DC38CD04024A4ull, p0, p1); }
    inline Any     _IS_HANDOVER_POSSIBLE(Any p0, Any p1, Any p2, Any p3) { return invoke<Any>(0xAE3B9966F92561B0ull, p0, p1, p2, p3); }
    inline bool    _IS_IDLE_IN_FOLLOW_TASK(Ped p0) { return invoke<bool>(0x1232269F0A2039BDull, p0); }
    inline bool    _IS_IN_SCRIPTED_ACTION(Ped p0) { return invoke<bool>(0x28F0B909D4C23165ull, p0); }
    inline Any     _IS_IN_VEHICLE_ACTION_TASK(Any p0, Any p1) { return invoke<Any>(0x850F4949D168964Bull, p0, p1); }
    inline bool    _IS_INTIMIDATED_TASK_IN_STATE(Entity p0, int p1) { return invoke<bool>(0xAE84EAB9CE6D3355ull, p0, p1); }
    inline bool    _IS_LOOT_TASK_INTERRUPTIBLE(Entity p0, bool p1) { return invoke<bool>(0xE990B8F8DBC86F4Full, p0, p1); }
    inline bool    _IS_PED_ARRESTING_ANY_PED(Ped ped) { return invoke<bool>(0x2AD242DA563387A9ull, ped); }
    inline bool    _IS_PED_ITEM_INTERACTION_INTERRUPTIBLE(Ped p0) { return invoke<bool>(0xD0E93B68BF567D00ull, p0); }
    inline bool    _IS_PED_LOOKING_AT_COORD(Ped ped, Vector3 coord, float radius) { return invoke<bool>(0x1C090F3BAF70AFACull, ped, coord, radius); }
    inline bool    _IS_PED_RUNNING_ITEM_USE_TASK(Entity p0, bool p1) { return invoke<bool>(0xB5664A396CABC709ull, p0, p1); }
    inline Any     _IS_PED_WITHIN_CONVERSE_AREA(Any p0, Any p1, Any p2, Any p3) { return invoke<Any>(0xB8E5B1CB4CD9C024ull, p0, p1, p2, p3); }
    inline bool    _IS_PERFORMING_VEHICLE_DRIVE_SUBTASK(Entity p0) { return invoke<bool>(0xE78CFDF3E21262AFull, p0); }
    inline bool    _IS_SCENARIO_ASSET_VALID(int p0) { return invoke<bool>(0x96D7EF6B315A0371ull, p0); }
    inline Any     _IS_SCENARIO_INFO_FLAG_SET(Any p0, Any p1, Any p2) { return invoke<Any>(0xCAE602E79CABC8C5ull, p0, p1, p2); }
    inline Any     _IS_SCENARIO_OCCUPIED(Any p0, Any p1, Any p2) { return invoke<Any>(0x33332A5EA41F82F3ull, p0, p1, p2); }
    inline Any     _IS_SCENARIO_POINT_ACTIVE(Any p0, Any p1) { return invoke<Any>(0xA9FF9AF6F33C92BEull, p0, p1); }
    inline Any     _IS_SCENARIO_POINT_FLAG_SET(Any p0, Any p1, Any p2) { return invoke<Any>(0xD047F9AF7A963C72ull, p0, p1, p2); }
    inline Any     _IS_VEHICLE_AI_TASK_STUCK(Any p0, Any p1) { return invoke<Any>(0xB574C7AA735A086Dull, p0, p1); }
    inline Any     _IS_VEHICLE_RUNNING_MISSION_TASK(Any p0, Any p1) { return invoke<Any>(0xA6F550B006AEC831ull, p0, p1); }
    inline bool    _IS_VEHICLE_RUNNING_SCRIPT_TASK(Vehicle p0, int p1) { return invoke<bool>(0x43C713462465671Full, p0, p1); }
    inline Any     _IS_VEHICLE_TASK_STUCK(Any p0, Any p1) { return invoke<Any>(0x3A8E5347150E48E1ull, p0, p1); }
    inline bool    _IS_WORLD_ITEM_INTERACTED_BY_PED(Ped p0, Entity p1) { return invoke<bool>(0x9F46BFABE7E1C7B9ull, p0, p1); }
    inline bool    _IS_WORLD_ITEM_INTERACTION_ACTIVE(Ped p0) { return invoke<bool>(0xEBAC5302B9E1929Dull, p0); }
    inline bool    _IS_WORLD_ITEM_USED_BY_PED(Ped p0, Entity p1) { return invoke<bool>(0x5697258FFD8CB9AFull, p0, p1); }
    inline bool    _LEAD_AND_CONVERSE_GET_IS_WAITING(Ped p0) { return invoke<bool>(0x7CB0E71ADB135764ull, p0); }
    inline void    _LEAD_AND_CONVERSE_SET_PAUSED(Entity p0, bool p1) { invoke<void>(0xB6B00B5C2A0CCECAull, p0, p1); }
    inline Any     _MARK_ANIM_ITEM_USED(Any p0, Any p1, Any p2) { return invoke<Any>(0x2EBDAACF261592AAull, p0, p1, p2); }
    inline void    _OVERRIDE_PED_ITEM_INTERACTION_ITEM_AMOUNT(Ped p0, int p1) { invoke<void>(0xF121C1B254B9E9A0ull, p0, p1); }
    inline bool    _PED_IS_IN_SCENARIO_BASE(Ped ped) { return invoke<bool>(0x7648196AFD1444C6ull, ped); }
    inline void    _REFRESH_PED_DEFAULT_TASK(Any p0, Any p1) { invoke<void>(0x8A0947B3918CD635ull, p0, p1); }
    inline void    _REMOVE_TASK_CARRIABLE(Entity p0) { invoke<void>(0x754907DB6142CB6Aull, p0); }
    inline void    _REQUEST_AUTOPILOT_DRIVE_FLAG(Any p0, Any p1, Any p2) { invoke<void>(0x56E97964CDFBF2A6ull, p0, p1, p2); }
    inline void    _REQUEST_CARRIABLE_CONFIG(Hash carriableConfig, Entity p1) { invoke<void>(0xB91E61D3008BA4FCull, carriableConfig, p1); }
    inline void    _REQUEST_CARRIABLE_ENTITY_MOVE_TO_SOCKET(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6) { invoke<void>(0x7732FA1794976637ull, p0, p1, p2, p3, p4, p5, p6); }
    inline void    _REQUEST_DRIVE_TASK_REPLAN(Entity p0) { invoke<void>(0xBC9EDC58F7E8F587ull, p0); }
    inline bool    _REQUEST_TASK_INTERACTION_STATE_TRANSITION(Entity p0, Hash state, bool force) { return invoke<bool>(0x12066AC5987D965Full, p0, state, force); }
    inline bool    _REQUESTED_SCENARIOS_ARE_LOADED(int p0) { return invoke<bool>(0x24275406D0F56DF7ull, p0); }
    inline void    _RESET_SCENARIO_POINTS_IN_SPHERE(Vector3 coords, float radius) { invoke<void>(0x6BD9D020BE9E9B7Cull, coords, radius); }
    inline void    _RESET_SCENARIO_POINTS_IN_VOLUME(int volume) { invoke<void>(0x2E7A623E6370BD5Aull, volume); }
    inline Any     _SELECT_ANIM_ITEM(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7, Any p8, Any p9, Any p10, Any p11, Any p12, Any p13, Any p14, Any p15, Any p16, Any p17, Any p18, Any p19, Any p20) { return invoke<Any>(0x3CF3A8C6822394F8ull, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14, p15, p16, p17, p18, p19, p20); }
    inline void    _SET_DESIRED_ITEM_INTERACTION_MODE(Ped p0, int mode, bool p2) { invoke<void>(0x40E8B892FB88FC97ull, p0, mode, p2); }
    inline void    _SET_DRIVE_TASK_TARGET_COORD(Entity p0, Vector3 p1) { invoke<void>(0x4CA70A8B038A94FBull, p0, p1); }
    inline void    _SET_FINAL_DRIVE_DESTINATION(Any p0, Any p1, Any p2, Any p3) { invoke<void>(0xC2E08EC7A087E958ull, p0, p1, p2, p3); }
    inline void    _SET_FISHING_BAIT(Ped ped, int p1, Hash bait) { invoke<void>(0x9C1989D664F3805Full, ped, p1, bait); }
    inline bool    _SET_FISHING_PED_ANIM_RATE(Entity p0, float p1) { return invoke<bool>(0x8CFC4B146284F076ull, p0, p1); }
    inline void    _SET_ITEM_INTERACTION_HASH(Ped p0, int p1) { invoke<void>(0xF658A1A982B7210Aull, p0, p1); }
    inline void    _SET_ITEM_INTERACTION_STATE(Ped ped, Hash itemInteractionState, float p2) { invoke<void>(0xCAC66A344CAC8F2Aull, ped, itemInteractionState, p2); }
    inline void    _SET_PED_VEHICLE_CHASE_IDEAL_PURSUIT_DISTANCE(Ped p0, float p1) { invoke<void>(0xD62F05CC9AB7E9A5ull, p0, p1); }
    inline void    _SET_SCENARIO_GROUP_ENABLED_HASH(Hash scenarioGroup, bool toggle) { invoke<void>(0x9154773266DA1224ull, scenarioGroup, toggle); }
    inline void    _SET_SCENARIO_POINT_ACTIVE(Any p0, Any p1, Any p2) { invoke<void>(0xFB06C111111B7D6Cull, p0, p1, p2); }
    inline void    _SET_SCENARIO_POINT_ALLOW_ATTRACTION(Any p0, Any p1, Any p2) { invoke<void>(0x553C103F196025BFull, p0, p1, p2); }
    inline void    _SET_SCENARIO_POINT_FLAG(Any p0, Any p1, Any p2, Any p3) { invoke<void>(0x3DEEA2CBA50E6493ull, p0, p1, p2, p3); }
    inline void    _SET_SCENARIO_POINT_MISSION_CRITICAL(Any p0, Any p1, Any p2) { invoke<void>(0x43E850F1523BAFEFull, p0, p1, p2); }
    inline void    _SET_SCENARIO_POINT_PED_SPAWNING(Any p0, Any p1, Any p2) { invoke<void>(0x9AC9E12458B86049ull, p0, p1, p2); }
    inline void    _SET_SCENARIO_POINT_RADIUS(Any p0, Any p1, Any p2) { invoke<void>(0xA8D808BA0CA20D9Cull, p0, p1, p2); }
    inline void    _SET_SCRIPTED_VEHICLE_CHASE_PARAMS(Entity p0, int p1, float p2) { invoke<void>(0xA012FE5FF833DC7Full, p0, p1, p2); }
    inline void    _SET_TEMP_VEHICLE_MISSION_TASK_PARAMS(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7) { invoke<void>(0xA0B7BC9237C2D41Bull, p0, p1, p2, p3, p4, p5, p6, p7); }
    inline void    _SET_WALK_AND_TALK_STYLE(Ped p0, int p1) { invoke<void>(0xEA9D86AA43C6E811ull, p0, p1); }
    inline Any     _SHOULD_USE_ANIM_ITEM_DATABASE() { return invoke<Any>(0x883D8E185F579543ull); }
    inline bool    _START_ITEM_INTERACTION(Ped p0, Any* p1) { return invoke<bool>(0xABA16E88DDC31078ull, p0, p1); }
    inline void    _START_PED_SCENARIO_AT_POINT(Ped p0, int point_index) { invoke<void>(0x805795B80008F164ull, p0, point_index); }
    inline void    _STROLL_IN_AREA(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6) { invoke<void>(0x9610BF2F2B098A0Dull, p0, p1, p2, p3, p4, p5, p6); }
    inline void    _STROLL_WITH_PED(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5) { invoke<void>(0x71AFD7922C6D05A4ull, p0, p1, p2, p3, p4, p5); }
    inline void    _STUFF_ROBBERY_ITEM_FOR_PED(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7, Any p8, Any p9, Any p10, Any p11, Any p12) { invoke<void>(0xA7EBF496566D6210ull, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12); }
    inline void    _STUFF_ROBBERY_ITEM_FROM_OBJECT(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7, Any p8) { invoke<void>(0xD582B233A47DC5D1ull, p0, p1, p2, p3, p4, p5, p6, p7, p8); }
    inline bool    _SYNC_TAKE_PED_SCENARIO_SEARCH_RESULTS(Ped p0, Any* p1) { return invoke<bool>(0x067B9E561DF371FBull, p0, p1); }
    inline Any     _TAKE_ITEM_INTERACTION_ENTITY(Any p0, Any p1, Any p2) { return invoke<Any>(0xF7643302E64BE4F1ull, p0, p1, p2); }
    inline void    _TASK_BOARD_VEHICLE(Ped ped, Vehicle vehicle, int p2, int p3, float speed, int boardingFlags) { invoke<void>(0x7C8340831AC2E852ull, ped, vehicle, p2, p3, speed, boardingFlags); }
    inline bool    _TASK_CHECK_ITEM_INTERACTION_STATE(Ped p0, Any* criteria) { return invoke<bool>(0xFE7761FB8EF77B8Cull, p0, criteria); }
    inline Any     _TASK_CLEAR_ITEM_INTERACTION(Any p0, Any p1, Any p2, Any p3, Any p4) { return invoke<Any>(0x32E3EBB80583BA39ull, p0, p1, p2, p3, p4); }
    inline Any     _TASK_CLEAR_ITEM_INTERACTION_SECONDARY(Any p0, Any p1, Any p2, Any p3) { return invoke<Any>(0xB35C06B9018A1F95ull, p0, p1, p2, p3); }
    inline void    _TASK_CLEAR_LIST_MENU_ITEMS() { invoke<void>(0x868B9264EC2C9BAAull); }
    inline void    _TASK_DISEMBARK_VEHICLE(Ped p0, Vehicle vehicle, int p2, int p3, float p4, int p5) { invoke<void>(0x4A5BE6D558397AB4ull, p0, vehicle, p2, p3, p4, p5); }
    inline void    _TASK_DOG_CONFRONT(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7) { invoke<void>(0x204C99396C7344D9ull, p0, p1, p2, p3, p4, p5, p6, p7); }
    inline void    _TASK_DROP_ENTITY(Ped p0, Any* p1) { invoke<void>(0x3DDECB7038C26DBEull, p0, p1); }
    inline bool    _TASK_ENTER_NEAREST_VEHICLE(Any* params) { return invoke<bool>(0x9FB305D8317CB29Full, params); }
    inline Any     _TASK_ENTITY_INTERACTION(Any p0, Any p1, Any p2) { return invoke<Any>(0xCEEFB77101293046ull, p0, p1, p2); }
    inline void    _TASK_FACTION_PEDS_IN_AREA_WALK_AWAY(int scriptArea, int faction, float radius) { invoke<void>(0x109B805CBD34042Bull, scriptArea, faction, radius); }
    inline void    _TASK_FLEE_COORD_ADVANCED(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7, Any p8, Any p9) { invoke<void>(0xE66892DEEDA3D25Full, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9); }
    inline void    _TASK_FLEE_COORD_VIA_ADVANCED(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7, Any p8, Any p9, Any p10, Any p11) { invoke<void>(0x1DA56D83E2C2BCFFull, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11); }
    inline void    _TASK_FLEE_PED_ADVANCED(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7, Any p8, Any p9) { invoke<void>(0xEEA36FAE7FABEB0Aull, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9); }
    inline void    _TASK_FLEE_PED_VIA_ADVANCED(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7, Any p8, Any p9, Any p10, Any p11) { invoke<void>(0x6387B378476E7A0Aull, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11); }
    inline void    _TASK_FOLLOW_PED_AND_CONVERSE(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7, Any p8, Any p9) { invoke<void>(0x11DECFABEA00D8D0ull, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9); }
    inline void    _TASK_FORCE_FIRE_AT_ENTITY_WHILE_AIMING(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6) { invoke<void>(0xCE08AD99DBE913D0ull, p0, p1, p2, p3, p4, p5, p6); }
    inline void    _TASK_FORCE_SHOOT_AT_COORD_WHILE_AIMING(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6) { invoke<void>(0xF3B516B4BECDC0B1ull, p0, p1, p2, p3, p4, p5, p6); }
    inline void    _TASK_GO_TO_ENTITY_AND_AIM_AT_HATED_ENTITIES_NEAR_COORD(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7, Any p8, Any p9, Any p10) { invoke<void>(0x2532048ECA2A8720ull, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10); }
    inline void    _TASK_GUARD_DEFENSIVE_AREA(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7) { invoke<void>(0x89453293E0364CC6ull, p0, p1, p2, p3, p4, p5, p6, p7); }
    inline Any     _TASK_HANDOVER(Any p0, Any p1, Any p2) { return invoke<Any>(0x7446FD70077FF260ull, p0, p1, p2); }
    inline void    _TASK_HELI_GO_TO_COORD(Entity heli, Vector3 coords, float heading) { invoke<void>(0x7A6DF518FE8F00DAull, heli, coords, heading); }
    inline bool    _TASK_INTIMIDATED_2(Ped victim, Ped attacker, int p2, bool unusedParam3, bool unusedParam4, bool everyFrame, bool p6, bool p7) { return invoke<bool>(0xE88E5D776CC533E5ull, victim, attacker, p2, unusedParam3, unusedParam4, everyFrame, p6, p7); }
    inline void    _TASK_INVESTIGATION_ADVANCED(Entity p0, Any* params) { invoke<void>(0x1787362C8E3DD9D5ull, p0, params); }
    inline void    _TASK_JUMP_2(Ped ped, Vector3 pos, Entity entity) { invoke<void>(0xEC828DAB6EF7CEFCull, ped, pos, entity); }
    inline void    _TASK_KNOCKED_OUT_SET_DURATION(Ped ped, int koTimeDuration) { invoke<void>(0x1E908484004ADF5Cull, ped, koTimeDuration); }
    inline void    _TASK_KNOCKED_OUT_SET_TUNING(Ped ped, float tuning) { invoke<void>(0x3CE6C12574E0209Cull, ped, tuning); }
    inline void    _TASK_LEAD_PED(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7, Any p8, Any p9, Any p10, Any p11, Any p12, Any p13, Any p14, Any p15, Any p16, Any p17, Any p18, Any p19, Any p20, Any p21, Any p22) { invoke<void>(0xC16F576B054990ACull, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14, p15, p16, p17, p18, p19, p20, p21, p22); }
    inline void    _TASK_LEAD_PED_WITH_SPEED(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7, Any p8, Any p9, Any p10, Any p11, Any p12, Any p13, Any p14, Any p15, Any p16, Any p17, Any p18, Any p19, Any p20, Any p21, Any p22, Any p23) { invoke<void>(0x593B20376E51EA4Aull, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14, p15, p16, p17, p18, p19, p20, p21, p22, p23); }
    inline bool    _TASK_PED_REMOVE_HELMET(Ped p0, bool p1, Any p2, int p3, bool p4) { return invoke<bool>(0x03660B6150CC4169ull, p0, p1, p2, p3, p4); }
    inline void    _TASK_PERFORM_SEQUENCE_2(Any p0, Any p1, Any p2, Any p3, Any p4) { invoke<void>(0x6291CF62B03F5079ull, p0, p1, p2, p3, p4); }
    inline void    _TASK_PLANE_TAKE_OFF(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7, Any p8) { invoke<void>(0xBF6EE7295731A94Aull, p0, p1, p2, p3, p4, p5, p6, p7, p8); }
    inline void    _TASK_PLAY_EVASIVE_ANIM_FROM_COORD(Any p0, Any p1, Any p2, Any p3, Any p4) { invoke<void>(0x77F8B2C300962D33ull, p0, p1, p2, p3, p4); }
    inline void    _TASK_PLAY_JUMP_VARIANT(Any p0, Any p1) { invoke<void>(0xD55E176AFBCE32A7ull, p0, p1); }
    inline void    _TASK_PUT_PED_DIRECTLY_INTO_COVER_FROM_COORDS(Ped ped, Ped p1, Vector3 pos, Vector3 fromPos, Vector3 p8, int p9, bool p10, Any p11, Any p12, Any p13, int p14, Any p15, bool p16, Any p17) { invoke<void>(0x460656842075A7AAull, ped, p1, pos, fromPos, p8, p9, p10, p11, p12, p13, p14, p15, p16, p17); }
    inline void    _TASK_RAPPEL_DOWN_WALL(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7, Any p8) { invoke<void>(0x8F32D78F7BC2CA1Dull, p0, p1, p2, p3, p4, p5, p6, p7, p8); }
    inline void    _TASK_SHARK_ATTACK_PED(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5) { invoke<void>(0x590A808DDABEEE4Aull, p0, p1, p2, p3, p4, p5); }
    inline void    _TASK_SHARK_CIRCLE_PED(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5) { invoke<void>(0x42DF04CF8F2D2B40ull, p0, p1, p2, p3, p4, p5); }
    inline void    _TASK_START_SCENARIO_IN_PLACE_2(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7, Any p8) { invoke<void>(0xD3102DEA56E81C60ull, p0, p1, p2, p3, p4, p5, p6, p7, p8); }
    inline void    _TASK_UNALERTED(Any p0, Any p1) { invoke<void>(0x5A6D974A56FD1096ull, p0, p1); }
    inline void    _TASK_USE_NEAREST_SCENARIO_TO_COORD(Ped ped, Vector3 pos, float distance, int duration, bool p6, bool p7, bool p8, bool p9) { invoke<void>(0x9991D4F1CDD40215ull, ped, pos, distance, duration, p6, p7, p8, p9); }
    inline void    _TASK_USE_SCHEDULE(Ped p0, Hash p1, bool p2) { invoke<void>(0x71D00491649F6893ull, p0, p1, p2); }
    inline void    _TASK_USE_SCHEDULE_SET(Entity p0, Hash p1) { invoke<void>(0x7BB997E1B75ED3F8ull, p0, p1); }
    inline void    _TASK_VEHICLE_ADD_NEXT_DESTINATION(Any p0, Any p1, Any p2, Any p3) { invoke<void>(0x143AE814E2EDA7EBull, p0, p1, p2, p3); }
    inline void    _TASK_VEHICLE_AUTOPILOT_MISSION_COORS_TARGET(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7) { invoke<void>(0x49303FCBD8C84B2Cull, p0, p1, p2, p3, p4, p5, p6, p7); }
    inline void    _TASK_VEHICLE_AUTOPILOT_MISSION_PED_TARGET(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7) { invoke<void>(0xA295A3E7493C5D63ull, p0, p1, p2, p3, p4, p5, p6, p7); }
    inline void    _TASK_VEHICLE_AUTOPILOT_TO_COORD(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6) { invoke<void>(0xB79C24D385DE0363ull, p0, p1, p2, p3, p4, p5, p6); }
    inline Any     _TASK_VEHICLE_CRUISE(Any p0, Any p1, Any p2, Any p3, Any p4) { return invoke<Any>(0xCA3844AB49934A59ull, p0, p1, p2, p3, p4); }
    inline Any     _TASK_VEHICLE_DOOR_INTERACT(Any p0, Any p1, Any p2, Any p3, Any p4) { return invoke<Any>(0x36B0DA5231CFE40Bull, p0, p1, p2, p3, p4); }
    inline void    _TASK_VEHICLE_DRIVE_TO_COORD_2(Ped ped, Vector3 p1, float p2, int p3, int p4, float p5, float p6) { invoke<void>(0x04EFA25D0FEF70FEull, ped, p1, p2, p3, p4, p5, p6); }
    inline void    _TASK_VEHICLE_DRIVE_TO_DESTINATION_2(Vehicle vehicle, Vector3 pos, float speed, int drivingFlags, int p6, float stoppingRange1, float stoppingRange2) { invoke<void>(0x2C331D45C6EF8C46ull, vehicle, pos, speed, drivingFlags, p6, stoppingRange1, stoppingRange2); }
    inline void    _TASK_VEHICLE_DRIVE_TO_POINT_2(Vehicle vehicle, Vector3 pos, float p4, float p5, Hash p6) { invoke<void>(0xE17418369ADB5767ull, vehicle, pos, p4, p5, p6); }
    inline bool    _TASK_VEHICLE_ENTRY_INTERACT(Ped p0, Any* p1, int p2, bool p3) { return invoke<bool>(0xF0472BBAAAD07D6Dull, p0, p1, p2, p3); }
    inline void    _TASK_VEHICLE_FOLLOW_WAYPOINT_RECORDING_ADVANCED(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7, Any p8, Any p9, Any p10, Any p11, Any p12, Any p13, Any p14, Any p15) { invoke<void>(0x34E64E76400AF82Eull, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14, p15); }
    inline void    _TASK_VEHICLE_FOLLOW_WAYPOINT_RECORDING_NO_DRIVER(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7, Any p8, Any p9, Any p10, Any p11, Any p12, Any p13, Any p14, Any p15, Any p16, Any p17, Any p18, Any p19, Any p20, Any p21, Any p22) { invoke<void>(0x1DDE51CFFBE2E856ull, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14, p15, p16, p17, p18, p19, p20, p21, p22); }
    inline void    _TASK_VEHICLE_GO_TO_ENTITY(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7, Any p8) { invoke<void>(0x6031E80E0CB40FCCull, p0, p1, p2, p3, p4, p5, p6, p7, p8); }
    inline void    _TASK_VEHICLE_GO_TO_LOCATION(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7) { invoke<void>(0xFC3DA909062674AEull, p0, p1, p2, p3, p4, p5, p6, p7); }
    inline void    _TASK_VEHICLE_GO_TO_POINT(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6) { invoke<void>(0xA6DB2A5168DC59ADull, p0, p1, p2, p3, p4, p5, p6); }
    inline void    _TASK_VEHICLE_GO_TO_POINT_FAST(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6) { invoke<void>(0xD580563EA0D2737Bull, p0, p1, p2, p3, p4, p5, p6); }
    inline Any     _TASK_VEHICLE_IS_AUTOPILOT_ACTIVE(Any p0, Any p1) { return invoke<Any>(0xBCC93DCE29E0A883ull, p0, p1); }
    inline bool    _TASK_VEHICLE_IS_DRIVING_TO_DESTINATION(Vehicle p0) { return invoke<bool>(0xB3BF6B4F52778969ull, p0); }
    inline void    _TASK_VEHICLE_PICK_UP_PED(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7, Any p8, Any p9, Any p10, Any p11, Any p12, Any p13, Any p14) { invoke<void>(0x02E327438D4413F4ull, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14); }
    inline void    _TASK_VEHICLE_POSITION_AT_OFFSET(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7, Any p8, Any p9, Any p10) { invoke<void>(0x8D23E81F25D0258Cull, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10); }
    inline void    _TASK_VEHICLE_REMAIN_NEAR(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5) { invoke<void>(0x5BECFEAEC355D2C9ull, p0, p1, p2, p3, p4, p5); }
    inline void    _TASK_VEHICLE_ROUTE_TO_COORD(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7) { invoke<void>(0xCAB5B4FC7CB24446ull, p0, p1, p2, p3, p4, p5, p6, p7); }
    inline void    _TASK_VEHICLE_SAIL_AROUND(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7) { invoke<void>(0xC794B27456A4CCE0ull, p0, p1, p2, p3, p4, p5, p6, p7); }
    inline void    _TASK_VEHICLE_SAIL_TO_COORD(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7, Any p8, Any p9) { invoke<void>(0xB885A724498124A9ull, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9); }
    inline void    _TASK_VEHICLE_SAIL_WANDER(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7, Any p8, Any p9, Any p10) { invoke<void>(0x8BE4B2446849EF14ull, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10); }
    inline void    _TASK_VEHICLE_SEARCH_AREA(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7, Any p8, Any p9, Any p10, Any p11, Any p12, Any p13, Any p14) { invoke<void>(0x45F6FB2EF464C2C6ull, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14); }
    inline void    _TASK_VEHICLE_SEARCH_SCRIPT_AREA(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7, Any p8, Any p9, Any p10, Any p11, Any p12) { invoke<void>(0xA7AB46F8C7289882ull, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12); }
    inline Any     _TASK_VEHICLE_STORAGE_INTERACTION(Any p0, Any p1, Any p2) { return invoke<Any>(0x485347F7F7732E64ull, p0, p1, p2); }
    inline void    _TASK_VEHICLE_TEMP_ACTION_ADVANCED(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7) { invoke<void>(0x393BD1B3CEC6C703ull, p0, p1, p2, p3, p4, p5, p6, p7); }
    inline void    _TASK_VEHICLE_TEMP_ACTION_FOR_VEHICLE(Vehicle p0, int p1, int p2) { invoke<void>(0x54FFAD20089058F9ull, p0, p1, p2); }
    inline Any     _TASK_VEHICLE_TRANSFER_INVENTORY_ITEM(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5) { return invoke<Any>(0x26DCE7A7FFB4EFE4ull, p0, p1, p2, p3, p4, p5); }
    inline void    _TASK_VEHICLE_WANDER(Any p0, Any p1, Any p2) { invoke<void>(0x1F53806E0A62C08Eull, p0, p1, p2); }
    inline int     _TASK_WALL_RAPPEL_GET_STATE(Ped p0) { return invoke<int>(0x54F7DAE69D416CF8ull, p0); }
    inline void    _TASK_WANDER_IN_SCRIPT_AREA(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5) { invoke<void>(0xDC0D9CA87A56EFA0ull, p0, p1, p2, p3, p4, p5); }
    inline void    _TASK_WANDER_WITH_FLAGS(Entity p0, float p1, int flags) { invoke<void>(0x503859E25F493741ull, p0, p1, flags); }
    inline void    _TASK_WANDER_WITH_PED(Any p0, Any p1, Any p2, Any p3) { invoke<void>(0x315D07B534D88A3Cull, p0, p1, p2, p3); }
    inline void    _TASK_WANDER_WITH_SPEED(Any p0, Any p1, Any p2, Any p3, Any p4) { invoke<void>(0x4ADD532BD741B248ull, p0, p1, p2, p3, p4); }
    inline void    _TEMPORARILY_SET_VEHICLE_ACTION(Any p0, Any p1, Any p2, Any p3) { invoke<void>(0xCFA56EAFB3B46504ull, p0, p1, p2, p3); }
    inline void    _UPDATE_PED_ACHIEVE_HEADING(Ped p0, float heading) { invoke<void>(0x23484B47EED61BC4ull, p0, heading); }
    inline void    _UPDATE_PED_TASK_TARGET_ENTITY(Any p0, Any p1, Any p2, Any p3) { invoke<void>(0x7E9A4699512D1E93ull, p0, p1, p2, p3); }
    inline void    _UPDATE_PED_TASK_TRAVEL_SPEED(Any p0, Any p1, Any p2) { invoke<void>(0x8852786E0E699005ull, p0, p1, p2); }
    inline void    _UPDATE_TASK_LEAD_AND_CONVERSE_DATA(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7, Any p8, Any p9, Any p10, Any p11, Any p12, Any p13, Any p14, Any p15, Any p16, Any p17, Any p18) { invoke<void>(0xC554E190C71CC675ull, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14, p15, p16, p17, p18); }
    inline void    _UPDATE_TASK_LEAD_AND_CONVERSE_SPEEDS(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6) { invoke<void>(0xA15B990021F374EBull, p0, p1, p2, p3, p4, p5, p6); }
    inline void    _VEHICLE_WAYPOINT_PLAYBACK_OVERRIDE_ACCELERATION(Any p0, Any p1, Any p2) { invoke<void>(0x20A01C981840D3DEull, p0, p1, p2); }
    inline void    _VEHICLE_WAYPOINT_PLAYBACK_USE_DEFAULT_ACCELERATION(Any p0, Any p1) { invoke<void>(0xEF7C1021FB479A54ull, p0, p1); }
    inline void    _VEHICLE_WAYPOINT_PLAYBACK_USE_ROUTE_FLAGS(Any p0, Any p1, Any p2, Any p3) { invoke<void>(0xB453528FA42C4386ull, p0, p1, p2, p3); }
    inline void    _VEHICLE_WAYPOINT_PLAYBACK_USE_STRICT_ROUTE(Any p0, Any p1, Any p2) { invoke<void>(0xBCAEA8542F700DA7ull, p0, p1, p2); }
    inline void    _WAYPOINT_RECORDING_SET_TASK_FLAG(Ped p0, bool toggle) { invoke<void>(0x6C780BC5BBF8C1C0ull, p0, toggle); }
    inline int     ADD_COVER_POINT(int p0, Vector3 p1, float p2, int p3, int p4, int p5, bool p6) { return invoke<int>(0x8C811EE775562FF5ull, p0, p1, p2, p3, p4, p5, p6); }
    inline void    ADD_FLEE_TARGET_PED(Ped ped, Ped targetPed, float p2) { invoke<void>(0x7DB69A82C6DC136Aull, ped, targetPed, p2); }
    inline void    ASSISTED_MOVEMENT_SET_ROUTE_PROPERTIES(Hash route, int props) { invoke<void>(0x48E9D1E42AFFD287ull, route, props); }
    inline bool    CAN_START_ITEM_INTERACTION(Ped ped, Any* itemHash) { return invoke<bool>(0x09D93418D2E643B2ull, ped, itemHash); }
    inline void    CLEAR_PED_SECONDARY_TASK(Ped ped) { invoke<void>(0x06DF28F8E8931309ull, ped); }
    inline void    CLEAR_PED_TASKS(Ped ped, bool p1, bool p2) { invoke<void>(0xE9500D321E10C3EDull, ped, p1, p2); }
    inline void    CLEAR_PED_TASKS_IMMEDIATELY(Ped ped, bool p1, bool resetCrouch) { invoke<void>(0x834CDF67555CB075ull, ped, p1, resetCrouch); }
    inline void    CLEAR_SEQUENCE_TASK(int* taskSequenceId) { invoke<void>(0x63B77273C7BEBDD1ull, taskSequenceId); }
    inline void    CLEAR_VEHICLE_TASKS(Vehicle p0) { invoke<void>(0x6C140CF048131153ull, p0); }
    inline void    CLOSE_SEQUENCE_TASK(int taskSequenceId) { invoke<void>(0x619C9F34C618D436ull, taskSequenceId); }
    inline Any     CREATE_SCENARIO_POINT_HASH(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7, Any p8) { return invoke<Any>(0xBE24A75E6B48BA31ull, p0, p1, p2, p3, p4, p5, p6, p7, p8); }
    inline Any     CREATE_SCENARIO_POINT_HASH_ATTACHED_TO_ENTITY(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7, Any p8, Any p9, Any p10) { return invoke<Any>(0x658BF9B286B54EC8ull, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10); }
    inline Any     DOES_SCENARIO_POINT_EXIST(Any p0, Any p1) { return invoke<Any>(0x69186B2E7BEB8A53ull, p0, p1); }
    inline bool    EVALUATE_PED_CARRIABLE_STRUGGLE_AVAILABLE(Ped p0) { return invoke<bool>(0x7AE4A5CBB10B55CCull, p0); }
    inline Any     FIND_SCENARIO_OF_TYPE_HASH(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5) { return invoke<Any>(0x068F2E6F0ACC2970ull, p0, p1, p2, p3, p4, p5); }
    inline int     GET_ACTIVE_VEHICLE_MISSION_TYPE(Vehicle vehicle) { return invoke<int>(0x1A12B354ACB51459ull, vehicle); }
    inline bool    GET_IS_CARRIABLE_ENTITY(Entity entity) { return invoke<bool>(0xBC363069F33018D4ull, entity); }
    inline bool    GET_IS_PED_AIMING_IN_THE_AIR(Ped p0) { return invoke<bool>(0xBF5E0AC0FB7E20F1ull, p0); }
    inline bool    GET_IS_TASK_ACTIVE(Ped ped, int taskIndex) { return invoke<bool>(0x3855BEAA4F89FCCEull, ped, taskIndex); }
    inline bool    GET_IS_WAYPOINT_RECORDING_LOADED(Hash waypointRecording) { return invoke<bool>(0x5FF9C3A234B17417ull, waypointRecording); }
    inline Hash    GET_ITEM_INTERACTION_ITEM_ID(Ped ped, bool p1) { return invoke<Hash>(0x442FF77C7FBBDA3Bull, ped, p1); }
    inline int     GET_ITEM_INTERACTION_PROMPT_PROGRESS(Ped p0, bool p1) { return invoke<int>(0x31226DE2E6DC2476ull, p0, p1); }
    inline Hash    GET_ITEM_INTERACTION_STATE(Ped ped) { return invoke<Hash>(0x390A1492955C235Dull, ped); }
    inline int     GET_NAVMESH_ROUTE_DISTANCE_REMAINING(Ped ped, float* distanceRemaining, BOOL* isPathReady) { return invoke<int>(0x238B29D2390A3F43ull, ped, distanceRemaining, isPathReady); }
    inline int     GET_NAVMESH_ROUTE_RESULT(Ped ped) { return invoke<int>(0xC7D5F0579CD17CE0ull, ped); }
    inline float   GET_PED_DESIRED_MOVE_BLEND_RATIO(Ped ped) { return invoke<float>(0x357AEC127AE82B59ull, ped); }
    inline int     GET_PED_WAYPOINT_PROGRESS(Ped ped) { return invoke<int>(0xAFFE1F6BD8DF5558ull, ped); }
    inline Any     GET_PROP_FOR_SCENARIO_POINT(Any p0, Any p1, Any p2) { return invoke<Any>(0x7B50C4B17652077Aull, p0, p1, p2); }
    inline int     GET_SCENARIO_POINTS_IN_AREA(Vector3 pos, float radius, Any* scenariosInRadius) { return invoke<int>(0x1421E34ACBA13C48ull, pos, radius, scenariosInRadius); }
    inline int     GET_SCRIPT_TASK_STATUS(Ped ped, Hash taskHash, bool p2) { return invoke<int>(0x79CD772A880E4147ull, ped, taskHash, p2); }
    inline Vector3 GET_SCRIPTED_COVER_POINT_COORDS(ScrHandle coverpoint) { return invoke<Vector3>(0x03D5C17AA6B5EFD7ull, coverpoint); }
    inline int     GET_SEQUENCE_PROGRESS(Ped ped) { return invoke<int>(0x01E1CACCFF56FEF3ull, ped); }
    inline int     GET_VEHICLE_WAYPOINT_PROGRESS(Vehicle vehicle) { return invoke<int>(0x03991EA667DB3007ull, vehicle); }
    inline int     GET_VEHICLE_WAYPOINT_TARGET_POINT(Vehicle vehicle) { return invoke<int>(0x7461A442BE949D53ull, vehicle); }
    inline float   GET_WAYPOINT_DISTANCE_ALONG_ROUTE(Hash waypointRecording, int p1) { return invoke<float>(0x789C1B685A4896FAull, waypointRecording, p1); }
    inline bool    IS_MOVE_BLEND_RATIO_RUNNING(float moveBlendRatio) { return invoke<bool>(0xFE6656C62B279C93ull, moveBlendRatio); }
    inline bool    IS_MOVE_BLEND_RATIO_SPRINTING(float moveBlendRatio) { return invoke<bool>(0x0567EB1DDB5D528Bull, moveBlendRatio); }
    inline bool    IS_PED_ACTIVE_IN_SCENARIO(Ped ped, bool scenario) { return invoke<bool>(0x7D37D33C55ECA06Bull, ped, scenario); }
    inline bool    IS_PED_BEING_ARRESTED(Ped ped) { return invoke<bool>(0xBA0129776F5F60C5ull, ped); }
    inline bool    IS_PED_CUFFED(Ped ped) { return invoke<bool>(0x436EF97A8B1AA64Cull, ped); }
    inline bool    IS_PED_EXITING_SCENARIO(Ped ped, bool p1) { return invoke<bool>(0xFF376882F3C34D19ull, ped, p1); }
    inline bool    IS_PED_GETTING_UP(Ped ped) { return invoke<bool>(0x0D0FF113D58B1E2Aull, ped); }
    inline bool    IS_PED_IN_WRITHE(Ped ped) { return invoke<bool>(0xD91829BF21492ADEull, ped); }
    inline bool    IS_PED_RUNNING(Ped ped) { return invoke<bool>(0xE890D75D3AD79003ull, ped); }
    inline bool    IS_PED_RUNNING_TASK_ITEM_INTERACTION(Ped ped, bool p1) { return invoke<bool>(0x0742F4121381B7F0ull, ped, p1); }
    inline bool    IS_PED_SPRINTING(Ped ped) { return invoke<bool>(0xD3F03E97A81BA832ull, ped); }
    inline bool    IS_PED_STILL(Ped ped) { return invoke<bool>(0x1070FE7F53D6DAC1ull, ped); }
    inline bool    IS_PED_STRAFING(Ped ped) { return invoke<bool>(0xD21B81F61BA480DDull, ped); }
    inline bool    IS_PED_WALKING(Ped ped) { return invoke<bool>(0xD464F8E521B3E7B4ull, ped); }
    inline bool    IS_WAYPOINT_PLAYBACK_GOING_ON_FOR_PED(Ped ped, Hash waypointRecording) { return invoke<bool>(0xC23A649B1FC4C0D2ull, ped, waypointRecording); }
    inline bool    IS_WAYPOINT_PLAYBACK_GOING_ON_FOR_VEHICLE(Vehicle p0, Hash p1) { return invoke<bool>(0x15D679730AECB6BCull, p0, p1); }
    inline void    MAKE_OBJECT_NOT_CARRIABLE(Object object) { invoke<void>(0xD6F67CB29840312Dull, object); }
    inline void    OPEN_SEQUENCE_TASK(int* taskSequenceId) { invoke<void>(0xD9461ED4177AB5BCull, taskSequenceId); }
    inline bool    PED_HAS_USE_SCENARIO_TASK(Ped ped) { return invoke<bool>(0x37863328D6A1C331ull, ped); }
    inline void    PLAY_ENTITY_SCRIPTED_ANIM(Entity entity, Any* args) { invoke<void>(0xB818030E885E113Aull, entity, args); }
    inline void    REMOVE_COVER_POINT(ScrHandle coverpoint) { invoke<void>(0xC276E8EA51D7836Dull, coverpoint); }
    inline void    REMOVE_WAYPOINT_RECORDING(Hash waypointRecording) { invoke<void>(0x5E3DA23700E474B5ull, waypointRecording); }
    inline void    REQUEST_WAYPOINT_RECORDING(Hash waypointRecording) { invoke<void>(0x4D84A86D611049D1ull, waypointRecording); }
    inline void    SET_ANIM_FILTER(Any p0, Any p1, Any p2, Any p3) { invoke<void>(0x4EF83194F9141FBDull, p0, p1, p2, p3); }
    inline void    SET_ANIM_RATE(int p0, int p1, float p2, bool p3) { invoke<void>(0xA69487C411F10BD8ull, p0, p1, p2, p3); }
    inline void    SET_COVER_TASK_TARGET(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7) { invoke<void>(0x32EE013EC1515AEEull, p0, p1, p2, p3, p4, p5, p6, p7); }
    inline void    SET_DRIVE_TASK_CRUISE_SPEED(Ped driver, float cruiseSpeed) { invoke<void>(0x82CE26F7A3647B42ull, driver, cruiseSpeed); }
    inline void    SET_DRIVE_TASK_DRIVING_STYLE(Ped ped, int drivingStyle) { invoke<void>(0x827750982531E41Cull, ped, drivingStyle); }
    inline void    SET_DRIVE_TASK_MAX_CRUISE_SPEED(Ped ped, float maxCruiseSpeed) { invoke<void>(0x460F48B9BFB5A556ull, ped, maxCruiseSpeed); }
    inline void    SET_ENABLE_SPEED_RESTRAIN_FOR_WAYPOINT_RECORDING_LEADER(Hash p0, bool p1) { invoke<void>(0xF19471FB56B0CACBull, p0, p1); }
    inline void    SET_MOUNTED_WEAPON_TARGET(Ped shootingPed, Ped targetPed, Vehicle targetVehicle, Vector3 coords) { invoke<void>(0xD392D44633276DE6ull, shootingPed, targetPed, targetVehicle, coords); }
    inline void    SET_PED_DESIRED_MOVE_BLEND_RATIO(Ped ped, float p1) { invoke<void>(0x8E96ED3AE167D537ull, ped, p1); }
    inline void    SET_SEQUENCE_TO_REPEAT(int taskSequenceId, int repeatMode) { invoke<void>(0x5BE1B518A738F30Cull, taskSequenceId, repeatMode); }
    inline void    SET_TASK_VEHICLE_CHASE_BEHAVIOR_FLAG(Ped ped, int flag, bool set) { invoke<void>(0xC9F2CE183399A553ull, ped, flag, set); }
    inline void    SET_TASK_VEHICLE_CHASE_IDEAL_PURSUIT_DISTANCE(Ped ped, float distance) { invoke<void>(0x5341B1229C649BD0ull, ped, distance); }
    inline void    SET_TEAM_CARRIABLE_ENTITY(Entity p0, int p1) { invoke<void>(0xDCBB31CE88D92416ull, p0, p1); }
    inline void    START_TASK_ITEM_INTERACTION(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6) { invoke<void>(0xF9A6FCBE6C5EBDECull, p0, p1, p2, p3, p4, p5, p6); }
    inline void    STOP_ANIM_PLAYBACK(Ped ped, int p1, bool p2) { invoke<void>(0x2DC73A2E11F7366Dull, ped, p1, p2); }
    inline void    STOP_ANIM_TASK(Ped ped, Hash animDictionary, Hash animationName, float p3) { invoke<void>(0x2BF15FF56800C95Eull, ped, animDictionary, animationName, p3); }
    inline void    SWAP_REINS_FOR_PEDS(Entity p0) { invoke<void>(0xC5915E096167EC72ull, p0); }
    inline void    TASK_ACHIEVE_HEADING(Ped ped, float heading, int timeout) { invoke<void>(0x6780E0C26C46C5C8ull, ped, heading, timeout); }
    inline void    TASK_ANIMAL_ALERTED(Ped ped, Ped p1, int p2) { invoke<void>(0xD0373A9A68626CC8ull, ped, p1, p2); }
    inline void    TASK_ANIMAL_UNALERTED(Ped ped, int p1, int p2, bool p3, bool p4) { invoke<void>(0xA301E31ADE02065Dull, ped, p1, p2, p3, p4); }
    inline void    TASK_ARREST_PED(Ped ped, Ped target) { invoke<void>(0xE87A8D4E0C465875ull, ped, target); }
    inline void    TASK_BARK(Ped ped, Ped barkAtTarget, bool mood) { invoke<void>(0xC94D0C0D7C403E07ull, ped, barkAtTarget, mood); }
    inline void    TASK_BOAT_MISSION(Ped pedDriver, Vehicle vehicle, Vehicle targetVehicle, Ped targetPed, Vector3 coords, int mission, float maxSpeed, int drivingStyle, float targetReached, int boatFlags) { invoke<void>(0xED8319C0EA379FECull, pedDriver, vehicle, targetVehicle, targetPed, coords, mission, maxSpeed, drivingStyle, targetReached, boatFlags); }
    inline void    TASK_CARRIABLE(Entity entity, Hash carryConfig, Ped carrier, int carriableSlot, int flags) { invoke<void>(0x0CA3380A0F4B08A6ull, entity, carryConfig, carrier, carriableSlot, flags); }
    inline void    TASK_CLEAR_DEFENSIVE_AREA(Ped ped) { invoke<void>(0xCE2E6E826A593B95ull, ped); }
    inline void    TASK_CLEAR_LOOK_AT(Any p0, Any p1) { invoke<void>(0x4E646976F07FB0E2ull, p0, p1); }
    inline void    TASK_CLIMB(Ped ped, bool unused) { invoke<void>(0xBCAEED0E7626033Dull, ped, unused); }
    inline void    TASK_CLIMB_LADDER(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7, Any p8) { invoke<void>(0xD7A5C7EB49367806ull, p0, p1, p2, p3, p4, p5, p6, p7, p8); }
    inline void    TASK_COMBAT_ANIMAL_CHARGE_PED(Ped ped, Ped targetPed, bool p2, Any p3) { invoke<void>(0x30660C9711C55BEBull, ped, targetPed, p2, p3); }
    inline void    TASK_COMBAT_ANIMAL_WARN(Ped ped, Entity p1, int p2) { invoke<void>(0x8499F169069F0C2Aull, ped, p1, p2); }
    inline void    TASK_COMBAT_HATED_TARGETS(Ped p0, Vector3 p1, float p2, int p3, int p4, int p5, Hash p6, float p7) { invoke<void>(0x5D642A687E7D4A9Eull, p0, p1, p2, p3, p4, p5, p6, p7); }
    inline void    TASK_COMBAT_HATED_TARGETS_NO_LOS_TEST(Ped p0, Any p1) { invoke<void>(0xA7C52ECA04D493C8ull, p0, p1); }
    inline void    TASK_COMBAT_PED(Ped ped, Ped targetPed, int p2, int p3, int p4, Hash p5) { invoke<void>(0xF8453B7B0E991B7Bull, ped, targetPed, p2, p3, p4, p5); }
    inline void    TASK_COMBAT_PED_AT_COORDS(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6) { invoke<void>(0x6445CE99F491AAECull, p0, p1, p2, p3, p4, p5, p6); }
    inline bool    TASK_CONFRONT(Ped ped, Any* p1) { return invoke<bool>(0x20A33A96C5D5DF8Eull, ped, p1); }
    inline void    TASK_COWER(Ped ped, int duration, Ped pedToCowerFrom, Hash p3) { invoke<void>(0x716F71EAC14E0161ull, ped, duration, pedToCowerFrom, p3); }
    inline void    TASK_DRIVE_BY(Ped driverPed, Ped targetPed, Vehicle targetVehicle, Vector3 targetPos, float distanceToShoot, int pedAccuracy, bool p8, Hash firingPattern) { invoke<void>(0xD88C5E8ED0750F17ull, driverPed, targetPed, targetVehicle, targetPos, distanceToShoot, pedAccuracy, p8, firingPattern); }
    inline void    TASK_DUCK(Ped ped, int time) { invoke<void>(0x679453DC5EB4A040ull, ped, time); }
    inline Any     TASK_ENTER_ANIM_SCENE(Any p0, Any p1, Any p2) { return invoke<Any>(0xF9BD99BB3DCD64FDull, p0, p1, p2); }
    inline void    TASK_ENTER_VEHICLE(Ped ped, Vehicle vehicle, int timeout, int seat, float speed, int flag) { invoke<void>(0xB92F63573DF1AF55ull, ped, vehicle, timeout, seat, speed, flag); }
    inline void    TASK_EVASIVE_ANIM(Ped ped1, Ped ped2, int p2) { invoke<void>(0xE43164F7A0DD6D91ull, ped1, ped2, p2); }
    inline void    TASK_EVERYONE_LEAVE_VEHICLE(Vehicle vehicle, bool p1) { invoke<void>(0x4B46DD8D806C96E5ull, vehicle, p1); }
    inline void    TASK_FLEE_COORD(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5) { invoke<void>(0x40B49B1BA7BD7DB7ull, p0, p1, p2, p3, p4, p5); }
    inline void    TASK_FLEE_COORD_VIA(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7) { invoke<void>(0x82DA150AC6F1F496ull, p0, p1, p2, p3, p4, p5, p6, p7); }
    inline void    TASK_FLEE_PED(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5) { invoke<void>(0x9202831602BAE8A5ull, p0, p1, p2, p3, p4, p5); }
    inline void    TASK_FLEE_PED_VIA(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7) { invoke<void>(0xEF1B30E2A7FD1F06ull, p0, p1, p2, p3, p4, p5, p6, p7); }
    inline void    TASK_FLY_AWAY(Ped ped, Ped fleeFromTarget) { invoke<void>(0xA5C3D6831795AC84ull, ped, fleeFromTarget); }
    inline void    TASK_FLY_TO_COORD(Ped ped, float travelMbr, Vector3 pos, bool p5, bool p6) { invoke<void>(0x6258DFBD29303D2Aull, ped, travelMbr, pos, p5, p6); }
    inline void    TASK_FLYING_CIRCLE(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6) { invoke<void>(0x404713338D66876Cull, p0, p1, p2, p3, p4, p5, p6); }
    inline void    TASK_FOLLOW_AND_CONVERSE_WITH_PED(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7, Any p8, Any p9, Any p10, Any p11, Any p12, Any p13, Any p14, Any p15) { invoke<void>(0x18C6D4AAB7600333ull, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14, p15); }
    inline void    TASK_FOLLOW_ENTITY_WHILE_AIMING_AT_ENTITY(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7, Any p8, Any p9, Any p10) { invoke<void>(0xEBD307C0D2ACD155ull, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10); }
    inline void    TASK_FOLLOW_NAV_MESH_TO_COORD(Any p0, Any p1, Any p2) { invoke<void>(0xB1BB46ECEA2C5862ull, p0, p1, p2); }
    inline void    TASK_FOLLOW_PAVEMENT_TO_COORD(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5) { invoke<void>(0xB18F2271E4EB8ABEull, p0, p1, p2, p3, p4, p5); }
    inline void    TASK_FOLLOW_TO_OFFSET_OF_ENTITY(Ped ped, Entity entity, Vector3 offset, float movementSpeed, int timeout, float stoppingRange, bool persistFollowing, bool p9, bool walkOnly, bool p11, bool p12) { invoke<void>(0xCA847381CFB51BD1ull, ped, entity, offset, movementSpeed, timeout, stoppingRange, persistFollowing, p9, walkOnly, p11, p12); }
    inline void    TASK_FOLLOW_WAYPOINT_RECORDING_ADVANCED(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7, Any p8, Any p9, Any p10, Any p11, Any p12, Any p13) { invoke<void>(0x3E6435ADF303EC14ull, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13); }
    inline void    TASK_FORCE_MOTION_STATE(Ped ped, Hash motionStateHash, bool p2) { invoke<void>(0x0010E854B0FA91E5ull, ped, motionStateHash, p2); }
    inline void    TASK_GO_STRAIGHT_TO_COORD(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7, Any p8, Any p9, Any p10, Any p11) { invoke<void>(0xB0E190742894A84Bull, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11); }
    inline void    TASK_GO_STRAIGHT_TO_COORD_RELATIVE_TO_ENTITY(Ped ped, Entity entity, Vector3 offset, float moveBlendRatio, int timeBeforeTeleport, int p7) { invoke<void>(0x1FBF2ED19E1C9F48ull, ped, entity, offset, moveBlendRatio, timeBeforeTeleport, p7); }
    inline void    TASK_GO_TO_COORD_AND_AIM_AT_HATED_ENTITIES_NEAR_COORD(Ped ped, Vector3 goToLocation, Vector3 focusLocation, float speed, float distanceToStopAt, int unkTrue, int unkFlag, int aimingFlag) { invoke<void>(0xE14CCE035AAAB87Full, ped, goToLocation, focusLocation, speed, distanceToStopAt, unkTrue, unkFlag, aimingFlag); }
    inline void    TASK_GO_TO_COORD_ANY_MEANS(Ped ped, Vector3 pos, float speed, Entity entity, bool p6, int walkingStyle, float p8) { invoke<void>(0x8705C177A43BB734ull, ped, pos, speed, entity, p6, walkingStyle, p8); }
    inline void    TASK_GO_TO_COORD_ANY_MEANS_EXTRA_PARAMS(Ped ped, Vector3 coords, float moveBlendRatio, Vehicle vehicle, bool useLongRangeVehiclePathing, int drivingFlags, float maxRangeToShootTargets, float extraVehToTargetDistToPreferVehicle, float driveStraightLineDistance, int extraFlags, float warpTimerMS) { invoke<void>(0x3024E436E22BA061ull, ped, coords, moveBlendRatio, vehicle, useLongRangeVehiclePathing, drivingFlags, maxRangeToShootTargets, extraVehToTargetDistToPreferVehicle, driveStraightLineDistance, extraFlags, warpTimerMS); }
    inline void    TASK_GO_TO_COORD_ANY_MEANS_EXTRA_PARAMS_WITH_CRUISE_SPEED(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7, Any p8, Any p9, Any p10, Any p11, Any p12, Any p13, Any p14, Any p15) { invoke<void>(0xACE584FD471329E0ull, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14, p15); }
    inline void    TASK_GO_TO_COORD_WHILE_AIMING_AT_COORD(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7, Any p8, Any p9, Any p10, Any p11, Any p12) { invoke<void>(0xC7A4753FEECEA54Cull, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12); }
    inline void    TASK_GO_TO_COORD_WHILE_AIMING_AT_ENTITY(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7, Any p8, Any p9, Any p10, Any p11, Any p12) { invoke<void>(0x152651B84D5E9BBBull, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12); }
    inline void    TASK_GO_TO_ENTITY(Ped ped, Entity target, int duration, float distance, float speed) { invoke<void>(0x14F2E77D95F8EDBAull, ped, target, duration, distance, speed); }
    inline void    TASK_GO_TO_ENTITY_WHILE_AIMING_AT_COORD(Ped ped, Entity entity, Vector3 aim, float moveBlendRatio, float targetRadius, int useNavMesh, int instantBlendToAim, Hash firingPattern) { invoke<void>(0x48C6231AFB8FE7CDull, ped, entity, aim, moveBlendRatio, targetRadius, useNavMesh, instantBlendToAim, firingPattern); }
    inline void    TASK_GO_TO_ENTITY_WHILE_AIMING_AT_ENTITY(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7, Any p8, Any p9, Any p10) { invoke<void>(0x2CADEF1668B9A779ull, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10); }
    inline void    TASK_GOTO_ENTITY_OFFSET(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7, Any p8) { invoke<void>(0x021421D81C64B00Bull, p0, p1, p2, p3, p4, p5, p6, p7, p8); }
    inline void    TASK_GOTO_ENTITY_OFFSET_XY(Ped p0, Entity p1, int p2, float p3, float p4, float p5, float p6, int p7) { invoke<void>(0xD49F6A56CC71810Aull, p0, p1, p2, p3, p4, p5, p6, p7); }
    inline void    TASK_GOTO_ENTITY_OFFSET_XY_AIMING(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7, Any p8, Any p9, Any p10) { invoke<void>(0x7BBFF09D6FE42966ull, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10); }
    inline Any     TASK_GRAPPLE(Any p0) { return invoke<Any>(0x310515848865D005ull, p0); }
    inline void    TASK_GUARD_ASSIGNED_DEFENSIVE_AREA(Ped ped, Vector3 p1, float p4, float p5, int p6) { invoke<void>(0x420677642D5DF811ull, ped, p1, p4, p5, p6); }
    inline void    TASK_GUARD_CURRENT_POSITION(Ped ped, float p1, float p2, bool p3) { invoke<void>(0x8D1C034BB5A75B85ull, ped, p1, p2, p3); }
    inline void    TASK_HANDS_UP(Ped ped, int duration, Ped facingPed, int timeToFacePed, int flags) { invoke<void>(0x865806EF0D154CE6ull, ped, duration, facingPed, timeToFacePed, flags); }
    inline void    TASK_HELI_CHASE(Ped pilot, Entity entityToFollow, Vector3 coords) { invoke<void>(0xC72F525F537C4E24ull, pilot, entityToFollow, coords); }
    inline void    TASK_HELI_MISSION(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7, Any p8, Any p9, Any p10, Any p11, Any p12, Any p13, Any p14, Any p15, Any p16, Any p17, Any p18, Any p19, Any p20) { invoke<void>(0x785D414B252FD61Eull, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14, p15, p16, p17, p18, p19, p20); }
    inline void    TASK_INVESTIGATE(Ped ped, Vector3 p1, Any p2, int p3) { invoke<void>(0xF2D80404A37AEBABull, ped, p1, p2, p3); }
    inline void    TASK_JUMP(Ped ped, bool unused) { invoke<void>(0xFB1F984EF51BF79Eull, ped, unused); }
    inline void    TASK_KNOCKED_OUT(Ped ped, int p1, bool permanently) { invoke<void>(0xF5B6A5D706FBD80Full, ped, p1, permanently); }
    inline void    TASK_LEAD_AND_CONVERSE(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7, Any p8, Any p9, Any p10, Any p11, Any p12, Any p13, Any p14, Any p15, Any p16, Any p17, Any p18, Any p19, Any p20, Any p21, Any p22, Any p23, Any p24, Any p25) { invoke<void>(0xCC398F7355E68EE2ull, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14, p15, p16, p17, p18, p19, p20, p21, p22, p23, p24, p25); }
    inline void    TASK_LEAVE_ANY_VEHICLE(Ped ped, int p1, int taskFlag) { invoke<void>(0xC090DDB8AFB2AB20ull, ped, p1, taskFlag); }
    inline void    TASK_LEAVE_VEHICLE(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7, Any p8) { invoke<void>(0x5B6F41FD2C24319Eull, p0, p1, p2, p3, p4, p5, p6, p7, p8); }
    inline void    TASK_LOOK_AT_ENTITY(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7) { invoke<void>(0x794E332BFAC1C285ull, p0, p1, p2, p3, p4, p5, p6, p7); }
    inline Any     TASK_MELEE(Any p0) { return invoke<Any>(0x4C72E4F5B7D3662Full, p0); }
    inline void    TASK_OPEN_VEHICLE_DOOR(Ped ped, Vehicle vehicle, int timeOut, int seat, float speed) { invoke<void>(0x5B775F9D69A86E56ull, ped, vehicle, timeOut, seat, speed); }
    inline void    TASK_PARACHUTE(Ped ped, bool giveParachuteItem, bool instant) { invoke<void>(0x68117E542D0E3AC3ull, ped, giveParachuteItem, instant); }
    inline void    TASK_PAUSE(Ped ped, int ms) { invoke<void>(0x4F356FBD18C5D992ull, ped, ms); }
    inline void    TASK_PERFORM_SEQUENCE(Ped ped, int taskSequenceId) { invoke<void>(0x26F275C4A545C679ull, ped, taskSequenceId); }
    inline void    TASK_PERFORM_SEQUENCE_FROM_PROGRESS(Ped ped, int p1, int p2, int p3) { invoke<void>(0x8CFDCB0F76DDE4E9ull, ped, p1, p2, p3); }
    inline void    TASK_PERSISTENT_CHARACTER(Ped ped) { invoke<void>(0x42763C27BC6E8FF3ull, ped); }
    inline void    TASK_PLACE_CARRIED_ENTITY_ON_MOUNT(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5) { invoke<void>(0x1379A0B8ED06694Cull, p0, p1, p2, p3, p4, p5); }
    inline void    TASK_PLANE_MISSION(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7, Any p8, Any p9, Any p10, Any p11, Any p12, Any p13, Any p14, Any p15, Any p16, Any p17, Any p18) { invoke<void>(0xAB17C477DC8FC32Eull, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14, p15, p16, p17, p18); }
    inline bool    TASK_POLICE(Ped p0, Any p1) { return invoke<bool>(0xA3F46D34A1C2DB17ull, p0, p1); }
    inline void    TASK_PUT_PED_DIRECTLY_INTO_COVER(Ped ped, Vector3 pos, int timeout, bool p5, float p6, Any p7, Any p8, ScrHandle coverpoint, bool p10, bool p11, Any p12) { invoke<void>(0x941E0131BE8DC6C1ull, ped, pos, timeout, p5, p6, p7, p8, coverpoint, p10, p11, p12); }
    inline void    TASK_PUT_PED_DIRECTLY_INTO_GRAPPLE(Any p0) { invoke<void>(0x776285A45FA0C0DFull, p0); }
    inline void    TASK_PUT_PED_DIRECTLY_INTO_MELEE(Any p0) { invoke<void>(0x789001C6E3932EB5ull, p0); }
    inline void    TASK_RAPPEL_FROM_HELI(Ped ped, float minHeightAboveGround) { invoke<void>(0xED06E9B6F696C4FCull, ped, minHeightAboveGround); }
    inline void    TASK_REACT(Ped ped, Entity reactingTo, Vector3 pos, Hash reactionName, float p6, float p7, int p8) { invoke<void>(0x6DF1E48F3B3CD3CEull, ped, reactingTo, pos, reactionName, p6, p7, p8); }
    inline void    TASK_RELOAD_WEAPON(Ped ped, bool unused) { invoke<void>(0xA94632D29D2D6E90ull, ped, unused); }
    inline void    TASK_SEEK_CLEAR_LOS_TO_ENTITY(Ped ped, Entity entity, float p2, float p3, float p4) { invoke<void>(0x9773DF5B7280D59Cull, ped, entity, p2, p3, p4); }
    inline void    TASK_SET_BLOCKING_OF_NON_TEMPORARY_EVENTS(Ped ped, bool toggle) { invoke<void>(0x677CE2966F2DEA9Eull, ped, toggle); }
    inline void    TASK_SET_CROUCH_MOVEMENT(Any p0, Any p1, Any p2, Any p3) { invoke<void>(0x19790927DA74AB5Dull, p0, p1, p2, p3); }
    inline void    TASK_SET_SPHERE_DEFENSIVE_AREA(Ped ped, Vector3 p1, float p4) { invoke<void>(0x74AD565B6CC3F9AEull, ped, p1, p4); }
    inline void    TASK_SHARK_CIRCLE_COORD(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5) { invoke<void>(0xE2890029CD45BC3Aull, p0, p1, p2, p3, p4, p5); }
    inline void    TASK_SHOCKING_EVENT_REACT(Ped ped, int p1, Any p2) { invoke<void>(0x27C7F9A4BADBE634ull, ped, p1, p2); }
    inline void    TASK_SHOOT_WITH_WEAPON(Ped ped, Any* args) { invoke<void>(0xD675188DF7556A17ull, ped, args); }
    inline void    TASK_SHUFFLE_TO_NEXT_VEHICLE_SEAT(Ped ped, Vehicle vehicle, int p2) { invoke<void>(0x4259BC148557FDF6ull, ped, vehicle, p2); }
    inline void    TASK_SKY_DIVE(Ped ped, bool instant) { invoke<void>(0x1AC94F5F9FE8C930ull, ped, instant); }
    inline void    TASK_STAND_STILL(Ped ped, int time) { invoke<void>(0x126CE6A66E641EC1ull, ped, time); }
    inline void    TASK_START_SCENARIO_AT_POSITION(Ped ped, Hash scenarioHash, Vector3 pos, float heading, int duration, bool sittingScenario, bool teleport, Hash p9, float p10, bool p11) { invoke<void>(0xCB50C32EB2E09E03ull, ped, scenarioHash, pos, heading, duration, sittingScenario, teleport, p9, p10, p11); }
    inline void    TASK_START_SCENARIO_IN_PLACE_HASH(Ped ped, Hash scenarioHash, int duration, bool playEnterAnim, Hash conditionalHash, float heading, bool p6) { invoke<void>(0xEDD6EAB0ADB4ABC9ull, ped, scenarioHash, duration, playEnterAnim, conditionalHash, heading, p6); }
    inline void    TASK_SWAP_FISHING_BAIT(Ped ped, int p1, Hash bait) { invoke<void>(0x58D8DD25D3D753CFull, ped, p1, bait); }
    inline void    TASK_TURN_PED_TO_FACE_COORD(Ped ped, Vector3 pos, int duration) { invoke<void>(0xF53C7A8EE2256CF5ull, ped, pos, duration); }
    inline void    TASK_TURN_PED_TO_FACE_ENTITY(Ped ped, Entity targetEntity, int duration, float p3, float p4, float p5) { invoke<void>(0xEEACAC53A52DC2BFull, ped, targetEntity, duration, p3, p4, p5); }
    inline void    TASK_TURN_TO_FACE_CLOSEST_PED(Ped ped, float p1, float p2, int p3) { invoke<void>(0x2422C90D7BE86BE6ull, ped, p1, p2, p3); }
    inline void    TASK_USE_NEAREST_SCENARIO_CHAIN_TO_COORD(Ped ped, Vector3 pos, float distance, int p5, bool p6, bool p7, bool p8) { invoke<void>(0x818FD74C6025E4C2ull, ped, pos, distance, p5, p6, p7, p8); }
    inline void    TASK_USE_NEAREST_SCENARIO_TO_COORD_WARP(Ped ped, Vector3 pos, float distance, int duration, bool p6, bool p7, bool p8, bool p9) { invoke<void>(0xC094893CA71D1F0Dull, ped, pos, distance, duration, p6, p7, p8, p9); }
    inline void    TASK_USE_SCENARIO_POINT(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7, Any p8, Any p9, Any p10, Any p11, Any p12) { invoke<void>(0xB4957DE3332519CDull, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12); }
    inline void    TASK_VEHICLE_AIM_AT_COORD(Ped ped, Vector3 pos) { invoke<void>(0x07BB43F0BB83E161ull, ped, pos); }
    inline void    TASK_VEHICLE_AIM_AT_PED(Ped ped, Ped target) { invoke<void>(0xD4F74F681BE77AA6ull, ped, target); }
    inline void    TASK_VEHICLE_CHASE(Ped driver, Entity targetEnt, int p2) { invoke<void>(0xFC9C4CACC3F7571Cull, driver, targetEnt, p2); }
    inline void    TASK_VEHICLE_DRIVE_STRAIGHT_TO_POINT(Ped driver, Vehicle vehicle, Vector3 pos, float p5, float p6, int flag, bool p0) { invoke<void>(0x69A0F5D6F7600D04ull, driver, vehicle, pos, p5, p6, flag, p0); }
    inline void    TASK_VEHICLE_DRIVE_TO_COORD(Ped ped, Vehicle vehicle, Vector3 pos, float speed, int drivingStyle, Hash vehicleModel, int drivingMode, float stopRange, float straightLineDist) { invoke<void>(0x9A6288581D5D55D0ull, ped, vehicle, pos, speed, drivingStyle, vehicleModel, drivingMode, stopRange, straightLineDist); }
    inline void    TASK_VEHICLE_DRIVE_TO_DESTINATION(Ped driver, Vehicle vehicle, Vector3 pos, float speed, int drivingFlags, int p7, float stoppingRange1, float stoppingRange2, bool p10, bool p9) { invoke<void>(0xEBCABA7C80DBE5F2ull, driver, vehicle, pos, speed, drivingFlags, p7, stoppingRange1, stoppingRange2, p10, p9); }
    inline void    TASK_VEHICLE_DRIVE_WANDER(Ped ped, Vehicle vehicle, float speed, int drivingStyle, bool p4) { invoke<void>(0x62CC82FFB7FEBD6Aull, ped, vehicle, speed, drivingStyle, p4); }
    inline void    TASK_VEHICLE_ESCORT(Ped ped, Vehicle vehicle, Vehicle targetVehicle, int mode, float speed, int drivingStyle, float minDistance) { invoke<void>(0xA0CFDBFFF0591B48ull, ped, vehicle, targetVehicle, mode, speed, drivingStyle, minDistance); }
    inline void    TASK_VEHICLE_FOLLOW(Ped driver, Vehicle vehicle, Entity targetEntity, float speed, int drivingStyle, int minDistance, bool p6) { invoke<void>(0xF9D91C4903ABA560ull, driver, vehicle, targetEntity, speed, drivingStyle, minDistance, p6); }
    inline void    TASK_VEHICLE_FOLLOW_WAYPOINT_RECORDING(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7, Any p8, Any p9, Any p10, Any p11, Any p12, Any p13, Any p14, Any p15, Any p16, Any p17, Any p18, Any p19, Any p20, Any p21, Any p22, Any p23) { invoke<void>(0x24E30812CEDC0559ull, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14, p15, p16, p17, p18, p19, p20, p21, p22, p23); }
    inline void    TASK_VEHICLE_GOTO_NAVMESH(Ped ped, Vehicle vehicle, Vector3 pos, float speed, int behaviorFlag, float stoppingRange) { invoke<void>(0xC3101D11E6A5114Eull, ped, vehicle, pos, speed, behaviorFlag, stoppingRange); }
    inline void    TASK_VEHICLE_MISSION(Ped driver, Vehicle vehicle, Vehicle vehicleTarget, int missionType, float p4, int p5, float p6, float p7, bool DriveAgainstTraffic) { invoke<void>(0x10C943219A6BD81Full, driver, vehicle, vehicleTarget, missionType, p4, p5, p6, p7, DriveAgainstTraffic); }
    inline void    TASK_VEHICLE_MISSION_COORS_TARGET(Ped ped, Vehicle vehicle, Vector3 coords, int mission, float cruiseSpeed, int drivingStyle, float targetReached, float straightLineDistance, bool DriveAgainstTraffic) { invoke<void>(0x88CE073C0F50DF55ull, ped, vehicle, coords, mission, cruiseSpeed, drivingStyle, targetReached, straightLineDistance, DriveAgainstTraffic); }
    inline void    TASK_VEHICLE_MISSION_PED_TARGET(Ped ped, Vehicle vehicle, Ped pedTarget, int mode, float maxSpeed, int drivingStyle, float minDistance, float p7, bool DriveAgainstTraffic) { invoke<void>(0x0EA29A856BABAD72ull, ped, vehicle, pedTarget, mode, maxSpeed, drivingStyle, minDistance, p7, DriveAgainstTraffic); }
    inline void    TASK_VEHICLE_PARK(Ped ped, Vehicle vehicle, Vector3 coords, float heading, int mode, float radius, bool keepEngineOn) { invoke<void>(0x9715C8B1F0C1CB16ull, ped, vehicle, coords, heading, mode, radius, keepEngineOn); }
    inline void    TASK_VEHICLE_SHOOT_AT_COORD(Ped ped, Vector3 pos, float p4) { invoke<void>(0x2C636492AE6F8691ull, ped, pos, p4); }
    inline void    TASK_VEHICLE_SHOOT_AT_PED(Ped ped, Ped target, float p2) { invoke<void>(0x778DEB27EF54EF84ull, ped, target, p2); }
    inline void    TASK_VEHICLE_TEMP_ACTION(Ped driver, Vehicle vehicle, int action, int time) { invoke<void>(0x4CC61ED63BD62311ull, driver, vehicle, action, time); }
    inline void    TASK_WALK_AWAY(Ped ped, Entity entity) { invoke<void>(0xE197A706FB530538ull, ped, entity); }
    inline void    TASK_WANDER_AND_CONVERSE_WITH_PED(Ped ped, Entity p1, Any p2, Any p3) { invoke<void>(0xF78CE8CD753892EBull, ped, p1, p2, p3); }
    inline void    TASK_WANDER_IN_AREA(Ped ped, Vector3 pos, float radius, float p5, float p6, bool p7) { invoke<void>(0x5C5F0CEA1FABCB93ull, ped, pos, radius, p5, p6, p7); }
    inline void    TASK_WANDER_IN_VOLUME(Ped ped, Volume volume, float p2, float p3, bool p4) { invoke<void>(0x884D7BDB6025E978ull, ped, volume, p2, p3, p4); }
    inline void    TASK_WANDER_STANDARD(Ped ped, float p2, int p3) { invoke<void>(0xD8B095E444631F88ull, ped, p2, p3); }
    inline void    TASK_WANDER_SWIM(Ped ped, float p1) { invoke<void>(0x74380FC4AD815C24ull, ped, p1); }
    inline void    TASK_WARP_PED_INTO_VEHICLE(Ped ped, Vehicle vehicle, int seat) { invoke<void>(0xEE3A097B6582F6EBull, ped, vehicle, seat); }
    inline void    UNCUFF_PED(Ped ped) { invoke<void>(0x707803B098BF90D3ull, ped); }
    inline void    UPDATE_TASK_HANDS_UP_DURATION(Ped ped, int duration) { invoke<void>(0x876C37CB56703502ull, ped, duration); }
    inline void    USE_WAYPOINT_RECORDING_AS_ASSISTED_MOVEMENT_ROUTE(Hash waypointRecording, bool p1, float p2, float p3, bool p4, bool p5, bool p6) { invoke<void>(0x94EF6A4AA5CAC471ull, waypointRecording, p1, p2, p3, p4, p5, p6); }
    inline bool    VEHICLE_WAYPOINT_PLAYBACK_GET_IS_PAUSED(Vehicle vehicle) { return invoke<bool>(0xE74F4F76B292CF54ull, vehicle); }
    inline void    VEHICLE_WAYPOINT_PLAYBACK_OVERRIDE_SPEED(Vehicle vehicle, float speed) { invoke<void>(0x1F5BCE28EDE0FA6Cull, vehicle, speed); }
    inline void    VEHICLE_WAYPOINT_PLAYBACK_PAUSE(Vehicle vehicle) { invoke<void>(0x8C99943A75B1953Cull, vehicle); }
    inline void    VEHICLE_WAYPOINT_PLAYBACK_RESUME(Vehicle vehicle) { invoke<void>(0x87C62B6D23FB0355ull, vehicle); }
    inline void    VEHICLE_WAYPOINT_PLAYBACK_USE_DEFAULT_SPEED(Vehicle vehicle) { invoke<void>(0x2D7B769CA314DA58ull, vehicle); }
    inline bool    WAYPOINT_PLAYBACK_GET_IS_AIMING(Ped p0) { return invoke<bool>(0xF2C2773992B8F9D5ull, p0); }
    inline bool    WAYPOINT_PLAYBACK_GET_IS_PAUSED(Ped ped) { return invoke<bool>(0x2BC0FE348FEC8A58ull, ped); }
    inline void    WAYPOINT_PLAYBACK_OVERRIDE_SPEED(Ped ped, float speed, bool p2, float p3, bool p4) { invoke<void>(0x0587717A8282D4B8ull, ped, speed, p2, p3, p4); }
    inline void    WAYPOINT_PLAYBACK_PAUSE(Ped ped, bool p1, bool p2, bool p3) { invoke<void>(0x55F9012AF0CBDAB9ull, ped, p1, p2, p3); }
    inline void    WAYPOINT_PLAYBACK_RESUME(Ped ped, bool p1, int p2, int p3) { invoke<void>(0xB3AB82D2DBB08F37ull, ped, p1, p2, p3); }
    inline void    WAYPOINT_PLAYBACK_START_AIMING_AT_PED(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5) { invoke<void>(0x83C662D6DF1CCF6Cull, p0, p1, p2, p3, p4, p5); }
    inline void    WAYPOINT_PLAYBACK_START_SHOOTING_AT_COORD(Entity p0, Vector3 p1, bool p2, int p3, float p4) { invoke<void>(0x3362498EFA85DA30ull, p0, p1, p2, p3, p4); }
    inline void    WAYPOINT_PLAYBACK_START_SHOOTING_AT_ENTITY(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6) { invoke<void>(0xE3EE692DB50BA708ull, p0, p1, p2, p3, p4, p5, p6); }
    inline void    WAYPOINT_PLAYBACK_START_SHOOTING_AT_PED(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6) { invoke<void>(0xF07C6F2318F45846ull, p0, p1, p2, p3, p4, p5, p6); }
    inline void    WAYPOINT_PLAYBACK_STOP_AIMING_OR_SHOOTING(Ped p0) { invoke<void>(0x14471D15B8105FBFull, p0); }
    inline void    WAYPOINT_PLAYBACK_USE_DEFAULT_SPEED(Ped ped) { invoke<void>(0x4ED2F7FF9A6627CBull, ped); }
    inline bool    WAYPOINT_RECORDING_GET_CLOSEST_WAYPOINT(Hash waypointRecording, Vector3 pos, int* point, int p3, int p4) { return invoke<bool>(0xF7E0789049D65D67ull, waypointRecording, pos, point, p3, p4); }
    inline bool    WAYPOINT_RECORDING_GET_COORD(Hash waypointRecording, int point, Vector3* coord) { return invoke<bool>(0xA36F4C9ED04768BFull, waypointRecording, point, coord); }
    inline bool    WAYPOINT_RECORDING_GET_NUM_POINTS(Hash waypointRecording, int* points) { return invoke<bool>(0xFE5F8DCBACBCACD3ull, waypointRecording, points); }
    inline float   WAYPOINT_RECORDING_GET_SPEED_AT_POINT(Hash waypointRecording, int point) { return invoke<float>(0x43CC5356FFA9DD51ull, waypointRecording, point); }
}

namespace TXD
{
    inline Any  _DOES_TEXTURE_DICT_EXIST(Any p0) { return invoke<Any>(0xD1ACB47F05307118ull, p0); }
    inline Any  _HAS_TEXTURE_DICT_LOADED(Any p0) { return invoke<Any>(0xCBEFB608075B7A5Bull, p0); }
    inline void _MARK_TEXTURE_DICTS_AS_NO_LONGER_NEEDED(Any p0) { invoke<void>(0x22A0B8AD97FCFB23ull, p0); }
    inline Any  _REQUEST_TEXTURE_DICTS_ASYNC(Any txdHashes, Any token, Any resultType) { return invoke<Any>(0xBD5AB7AE2F0DABE6ull, txdHashes, token, resultType); }
    inline Any  _TEXTURE_REQUEST_ASYNC(Any p0, Any p1, Any p2, Any p3) { return invoke<Any>(0x6321D48241F15CF0ull, p0, p1, p2, p3); }
    inline Any  _TEXTURE_REQUEST_HAS_FAILED(Any p0, Any p1) { return invoke<Any>(0xE8AC2129CAFCF569ull, p0, p1); }
    inline Any  _TEXTURE_REQUEST_HAS_LOADED(Any p0, Any p1) { return invoke<Any>(0x5884F8A080EB112Aull, p0, p1); }
    inline bool DOES_STREAMED_TXD_EXIST(Hash txdHash) { return invoke<bool>(0x883D2D2F45FE9C4Dull, txdHash); }
    inline bool HAS_STREAMED_TXD_LOADED(Hash txdHash) { return invoke<bool>(0xEAF6001B418DA6E2ull, txdHash); }
    inline void REQUEST_STREAMED_TXD(Hash txdHash, bool p1) { invoke<void>(0x4B9BA7B224E42F80ull, txdHash, p1); }
    inline void SET_STREAMED_TXD_AS_NO_LONGER_NEEDED(Hash txdHash) { invoke<void>(0x089D534D7DCD0C82ull, txdHash); }
}

namespace UIAPPS
{
    inline void _CLOSE_ALL_UIAPPS() { invoke<void>(0xDCF3A5ED52848F08ull); }
    inline Any  _PUSH_UI_NAVIGATION(Any p0, Any p1, Any p2) { return invoke<Any>(0xFA1DBFBD03C82A74ull, p0, p1, p2); }
    inline Any  _PUSH_UI_NAVIGATION_ASYNC(Any p0, Any p1, Any p2, Any p3, Any p4) { return invoke<Any>(0x60C8B2411C930723ull, p0, p1, p2, p3, p4); }
    inline void _REGISTER_PAGE_CALLBACK(Any p0, Any p1) { invoke<void>(0x6798EC4CB000A1CBull, p0, p1); }
    inline void _SET_UIAPP_EVENT_HANDLER(Any p0, Any p1, Any p2) { invoke<void>(0x5CD6498ACC3ED36Eull, p0, p1, p2); }
    inline Any  _UIAPP_GET_HANDLE_BY_HASH(Any p0) { return invoke<Any>(0x89ED4E3CEB6ADDBDull, p0); }
    inline void _UNREGISTER_PAGE_CALLBACK(Hash p0, Any p1) { invoke<void>(0xEA985A67AAF84F7Aull, p0, p1); }
    inline void _UNREGISTER_PAGE_HANDLERS(int p0) { invoke<void>(0x373CB2F4F4390173ull, p0); }
    inline void _UNREGISTER_UIAPP_EVENT_HANDLER(int p0, int p1) { invoke<void>(0x9C29E2041DC3644Dull, p0, p1); }
}

namespace UIEVENTS
{
    inline bool _EVENTS_UI_LOAD_ASSET(int p0) { return invoke<bool>(0x1F7F71FFDCAB856Aull, p0); }
    inline void _EVENTS_UI_NOTIFY_ARRAY_ADDED_AT(Any p0, Any p1) { invoke<void>(0x8B6E7A69382F1CE0ull, p0, p1); }
    inline void _EVENTS_UI_NOTIFY_ARRAY_ADDED_BY_HASH(Any p0, Any p1) { invoke<void>(0x320756966C76D04Cull, p0, p1); }
    inline void _EVENTS_UI_NOTIFY_ARRAY_ALL_CHANGED(Any array) { invoke<void>(0x3E9C0A165D5D2381ull, array); }
    inline void _EVENTS_UI_NOTIFY_ARRAY_APPENDED(Any p0) { invoke<void>(0xBDA2D65CB47B15BEull, p0); }
    inline void _EVENTS_UI_NOTIFY_ARRAY_APPENDED_BY_HASH(Any p0, Any p1) { invoke<void>(0x11C13DD5C42EF056ull, p0, p1); }
    inline void _EVENTS_UI_NOTIFY_ARRAY_CLEARED(Any p0) { invoke<void>(0xE8F92156D811AA3Full, p0); }
    inline void _EVENTS_UI_NOTIFY_ARRAY_CLEARED_BY_HASH(Any p0, Any p1) { invoke<void>(0x94A25E5BB1EDF88Eull, p0, p1); }
    inline void _EVENTS_UI_NOTIFY_ARRAY_REMOVED_AT(Any p0, Any p1) { invoke<void>(0xB780F85471953647ull, p0, p1); }
    inline void _EVENTS_UI_NOTIFY_ARRAY_REMOVED_AT_BY_HASH(Any p0, Any p1, Any p2) { invoke<void>(0x48F7582B86E94FA9ull, p0, p1, p2); }
    inline void _EVENTS_UI_NOTIFY_FIELD_CHANGED(Any field) { invoke<void>(0x635B9DBEC306DF1Dull, field); }
    inline void _EVENTS_UI_NOTIFY_FIELD_CHANGED_BY_HASH(Any sourceHash, Any field) { invoke<void>(0x329EE9EE5730DA8Cull, sourceHash, field); }
    inline void _EVENTS_UI_NOTIFY_OBJECT_CHANGED(Any object) { invoke<void>(0x507C851CDE6B95C6ull, object); }
    inline void _EVENTS_UI_NOTIFY_OBJECT_CHANGED_BY_HASH(Any sourceHash, Any p1) { invoke<void>(0x73E57080F44AEB90ull, sourceHash, p1); }
    inline void _EVENTS_UI_NOTIFY_RESET() { invoke<void>(0xAA84235DDC85AA11ull); }
    inline bool EVENTS_UI_IS_PENDING(Hash hash) { return invoke<bool>(0x9C0D08DD9812A586ull, hash); }
    inline bool EVENTS_UI_PEEK_MESSAGE(Hash hash, Any* eventData) { return invoke<bool>(0x0D8086C86FDC8EFCull, hash, eventData); }
    inline void EVENTS_UI_POP_MESSAGE(Hash hash) { invoke<void>(0x0B7137C67175DC96ull, hash); }
}

namespace UILOG
{
    inline void _UILOG_CLEAR_CACHED_OBJECTIVE() { invoke<void>(0xD884BE07200F2BE8ull); }
    inline void _UILOG_PRINT_CACHED_OBJECTIVE(int p0) { invoke<void>(0x2138E9FF1666FAADull, p0); }
    inline void _UILOG_SET_CACHED_OBJECTIVE_STEP_COUNT(int p0) { invoke<void>(0xBC671A895B9B396Cull, p0); }
    inline void _UILOG_SET_CACHED_OBJECTIVE_STEP_STATE(int p0, int p1) { invoke<void>(0xDF8AF69AD9259531ull, p0, p1); }
    inline bool UILOG_HAS_DISPLAYED_CACHED_OBJECTIVE() { return invoke<bool>(0xAD391AC84969651Aull); }
    inline void UILOG_SET_CACHED_OBJECTIVE(Any text) { invoke<void>(0xBB8C275AF34A2E1Eull, text); }
}

namespace UNLOCK
{
    inline bool _UNLOCK_IS_LOOTABLE(Hash unlockHash, int p1) { return invoke<bool>(0xF99FAF219940E681ull, unlockHash, p1); }
    inline bool _UNLOCK_IS_NEW(Hash unlockHash, int p1) { return invoke<bool>(0x855B62159BBE9945ull, unlockHash, p1); }
    inline bool _UNLOCK_IS_VALID(Hash p0, int p1) { return invoke<bool>(0xA690DB2A8556E584ull, p0, p1); }
    inline void _UNLOCK_SET_NEW(int p0, bool p1, int p2) { invoke<void>(0x8BC6A2173E689D38ull, p0, p1, p2); }
    inline bool UNLOCK_IS_UNLOCK_FLAG_SET(int p0, int p1) { return invoke<bool>(0xF79734D90E203BC7ull, p0, p1); }
    inline bool UNLOCK_IS_UNLOCKED(Hash unlockHash, int p1) { return invoke<bool>(0x49FBF18A3B499F38ull, unlockHash, p1); }
    inline bool UNLOCK_IS_VISIBLE(Hash unlockHash, int p1) { return invoke<bool>(0x8A50F6947A775EB4ull, unlockHash, p1); }
}

namespace VEHICLE
{
    inline void    _ACTIVATE_VEHICLE_FLAG_OVERRIDE(Entity p0, int p1, bool p2) { invoke<void>(0xADABD80B915ED8C2ull, p0, p1, p2); }
    inline void    _ADD_ENTITY_CLEARANCE_RADIUS(Entity p0, float p1) { invoke<void>(0x097595D7B800F25Dull, p0, p1); }
    inline void    _ADD_MOD_ITEM_TO_VEHICLE(Entity p0, Hash p1) { invoke<void>(0xF8D9720AB9633C40ull, p0, p1); }
    inline void    _ADD_PART_DAMAGE_CALLBACK_TO_VEHICLE(Entity p0) { invoke<void>(0xE620810A20AB3B7Eull, p0); }
    inline void    _ADD_PICK_UP_ROPE_TARGET_FOR_TOW_TRUCK(Entity p0, Entity p1) { invoke<void>(0xB32331A3C746CB20ull, p0, p1); }
    inline void    _ADD_VEHICLE_CONTROL_INPUT_MODIFIER(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7, Any p8) { invoke<void>(0x15A392F3BE10012Full, p0, p1, p2, p3, p4, p5, p6, p7, p8); }
    inline int     _ADD_VEHICLE_TO_STORED_STATES(Entity p0, bool full) { return invoke<int>(0xB06B500DCD937238ull, p0, full); }
    inline int     _ADD_VEHICLE_TO_STORED_VEHICLES(Entity p0) { return invoke<int>(0x7C4A420DE0927E91ull, p0); }
    inline void    _ALLOW_AUTOPILOT_FOR_VEHICLE(Vehicle p0, bool p1) { invoke<void>(0x07E9C92EEC14D8A4ull, p0, p1); }
    inline void    _ALLOW_TOW_TRUCK_ENTITY_DETACH(Entity towTruck, bool toggle) { invoke<void>(0x11ECF43F24F334C0ull, towTruck, toggle); }
    inline void    _APPLY_VEHICLE_PRESET_BY_HASH(Entity p0, Hash preset_hash) { invoke<void>(0x6641A3E95C5A9BCFull, p0, preset_hash); }
    inline bool    _ARE_ALL_AILERONS_BROKEN(Entity p0) { return invoke<bool>(0xF775565A7369F548ull, p0); }
    inline bool    _ARE_ALL_ELEVATORS_BROKEN(Entity p0) { return invoke<bool>(0x1D91856CFCC36D71ull, p0); }
    inline bool    _ARE_ALL_VEHICLE_PARTS_INTACT_IN_GROUP(Entity p0, int group) { return invoke<bool>(0x79CE36F6A8616FA2ull, p0, group); }
    inline bool    _ARE_ALL_VEHICLE_WINDOWS_UNBROKEN(Entity p0) { return invoke<bool>(0x21198AC5880B28ACull, p0); }
    inline bool    _ARE_ALL_WINGS_BROKEN(Entity plane) { return invoke<bool>(0x203C27638DCA7EEDull, plane); }
    inline void    _ATTACH_ENTITY_TO_TOW_TRUCK(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6) { invoke<void>(0xDF5BB823580520A2ull, p0, p1, p2, p3, p4, p5, p6); }
    inline Any     _BAKE_VEHICLE_SETUP_FROM_DATA(Any p0, Any p1, Any p2) { return invoke<Any>(0x07F708582FFBA237ull, p0, p1, p2); }
    inline int     _BAKE_VEHICLE_SETUP_FROM_STORED_STATE(int p0) { return invoke<int>(0xECAB6CD21D966CC2ull, p0); }
    inline void    _BRING_VEHICLE_TO_HALT_FOR_PED(Vehicle p0, Ped p1, float distance, int durationMs, bool p4, bool p5, int p6) { invoke<void>(0x12F6388599A76A09ull, p0, p1, distance, durationMs, p4, p5, p6); }
    inline void    _BRING_VEHICLE_TO_HALT_MS(Vehicle p0, float p1, int p2, bool p3, bool p4) { invoke<void>(0xCC88631CFFBC6758ull, p0, p1, p2, p3, p4); }
    inline bool    _CAN_ATTACH_HOOK_TO_VEHICLE(Vehicle p0) { return invoke<bool>(0x0BE9ACFC940DE496ull, p0); }
    inline bool    _CAN_CARGOBOB_USE_HOOK(Entity p0) { return invoke<bool>(0xF6534AAD44D4B5D5ull, p0); }
    inline bool    _CAN_VEHICLE_PARTS_BE_DAMAGED(Entity p0) { return invoke<bool>(0x7E4128590A47CC92ull, p0); }
    inline bool    _CAN_VEHICLE_PARTS_TAKE_DAMAGE(Entity p0) { return invoke<bool>(0xAB22C6F2876507BDull, p0); }
    inline void    _CLEANUP_BAKED_VEHICLE_SETUP(int p0) { invoke<void>(0xCB47A028930DA6E8ull, p0); }
    inline void    _CLEAR_AI_VEHICLE_FLAG(Entity p0, int flag) { invoke<void>(0xBFF4BED033D87F63ull, p0, flag); }
    inline void    _CLEAR_ALLOW_VEHICLE_FLAG(Entity p0, int flag) { invoke<void>(0xC94FBBCAD4B9A1F2ull, p0, flag); }
    inline void    _CLEAR_AMBIENT_VEHICLE_POPULATION() { invoke<void>(0xDDC1721536129101ull); }
    inline void    _CLEAR_AMBIENT_VEHICLE_RANGE_MULTIPLIER() { invoke<void>(0x3210EACB106ACAB4ull); }
    inline void    _CLEAR_CARGO_FROM_VEHICLE(Entity p0, bool toggle) { invoke<void>(0x573F8825B35ADF1Cull, p0, toggle); }
    inline void    _CLEAR_CUSTOM_VEHICLE_ACCESS_FLAGS(Entity p0) { invoke<void>(0xBF4D48DAFE1A0EC1ull, p0); }
    inline void    _CLEAR_DRIVING_WAYPOINT_LATERAL_OFFSET(Any p0, Any p1) { invoke<void>(0x07D64BA4BED55C55ull, p0, p1); }
    inline void    _CLEAR_NAMED_VEHICLE_CONTROL_INPUT(Entity p0, Hash inputName, int mode, int p3) { invoke<void>(0x7DA10FE89C13A666ull, p0, inputName, mode, p3); }
    inline void    _CLEAR_PARKED_VEHICLE_DENSITY_MULTIPLIER() { invoke<void>(0xEDDCDDDD92A5C845ull); }
    inline void    _CLEAR_VEHICLE_DAMAGE_HISTORY(Entity p0) { invoke<void>(0xCF82A1E0E40A9013ull, p0); }
    inline void    _CLEAR_VEHICLE_SEAT_RESERVATIONS(Entity p0) { invoke<void>(0x114F718A70422197ull, p0); }
    inline void    _CLEAR_VEHICLE_SMOULDERING(Entity p0, bool p1) { invoke<void>(0x4DE55F6043573D55ull, p0, p1); }
    inline Any     _CREATE_TRAIN_ASYNC(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7) { return invoke<Any>(0xD726B338CE1546BFull, p0, p1, p2, p3, p4, p5, p6, p7); }
    inline Any     _CREATE_VEHICLE_FROM_SETUP_ASYNC(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7, Any p8, Any p9, Any p10, Any p11, Any p12, Any p13) { return invoke<Any>(0xE964952958DEF7B3ull, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13); }
    inline void    _DEACTIVATE_VEHICLE_FLAG_OVERRIDE(Entity p0, int p1) { invoke<void>(0x6619251BCEC81237ull, p0, p1); }
    inline void    _DEFER_SET_VEHICLE_ON_GROUND_PROPERLY(Vehicle p0, bool p1, int p2, bool p3) { invoke<void>(0xC4E16243430F7907ull, p0, p1, p2, p3); }
    inline void    _DETACH_VEHICLE_FROM_ANY_CARRIER(Entity p0) { invoke<void>(0xC6FD67CD328ED51Cull, p0); }
    inline void    _DISABLE_VEHICLE_BEHAVIOUR_FLAG(Any p0, Any p1, Any p2) { invoke<void>(0xDCDA5E7A5BF07361ull, p0, p1, p2); }
    inline void    _DISABLE_VEHICLE_PART_BREAKING(Entity p0, int p1) { invoke<void>(0xF4CDF374E3EB9E69ull, p0, p1); }
    inline void    _DISABLE_VEHICLE_PILOT_ASSIST(Entity p0, bool p1) { invoke<void>(0xA27BA470752F9564ull, p0, p1); }
    inline void    _DISABLE_VEHICLE_SHOT_DAMAGE(Entity p0, bool p1) { invoke<void>(0x5301BE5AE8740118ull, p0, p1); }
    inline void    _DISABLE_VEHICLE_STATES_IN_RANGE(Entity p0, float p1) { invoke<void>(0x3DC6DBB87789B026ull, p0, p1); }
    inline void    _DISABLE_VEHICLE_TRAFFIC_AVOIDANCE(Entity p0, bool p1) { invoke<void>(0x2028E822EB5D2B44ull, p0, p1); }
    inline bool    _DOES_VEHICLE_ALLOW_PED(Entity p0, Vehicle p1, bool p2, bool p3) { return invoke<bool>(0xAAE34B2F8AF34C8Eull, p0, p1, p2, p3); }
    inline bool    _DOES_VEHICLE_HAVE_A_SEARCHLIGHT(Entity p0) { return invoke<bool>(0xE92BFD6718D9FDC2ull, p0); }
    inline Any     _DOES_VEHICLE_HAVE_ALL_TAGS(Any p0, Any p1, Any p2) { return invoke<Any>(0x3FAFC54A40461B2Eull, p0, p1, p2); }
    inline Any     _DOES_VEHICLE_HAVE_ANY_TAG(Any p0, Any p1, Any p2) { return invoke<Any>(0x1A15286F2D390FFAull, p0, p1, p2); }
    inline bool    _DOES_VEHICLE_HAVE_DAMAGE_DECALS(Entity p0) { return invoke<bool>(0xEF99580478F91280ull, p0); }
    inline bool    _DOES_VEHICLE_HAVE_DOOR(Entity p0, int p1) { return invoke<bool>(0x668E1BDBC2DA5019ull, p0, p1); }
    inline Any     _DOES_VEHICLE_MODEL_HAVE_ALL_TAGS(Any p0, Any p1) { return invoke<Any>(0x59FFCC19B9968A8Cull, p0, p1); }
    inline Any     _DOES_VEHICLE_MODEL_HAVE_ANY_TAG(Any p0, Any p1) { return invoke<Any>(0xEE98B7EB81B808CCull, p0, p1); }
    inline void    _EJECT_VEHICLE_WINDOW(Entity p0, int windowIndex) { invoke<void>(0x68DE53D66EC185BEull, p0, windowIndex); }
    inline void    _ENABLE_VEHICLE_DIRECT_CONTROL(Entity p0, bool toggle) { invoke<void>(0x12200912444685B0ull, p0, toggle); }
    inline void    _ENABLE_VEHICLE_GADGET_FLAG(Entity p0, int flag, bool toggle) { invoke<void>(0x5EACBDEB0F91A9D4ull, p0, flag, toggle); }
    inline void    _ENABLE_VEHICLE_PART_BREAKING(Entity p0, int p1) { invoke<void>(0x017A5FD5D6677F0Cull, p0, p1); }
    inline bool    _EQUIP_VEHICLE_SETUP_FORCED(Entity p0, int setupId, int bakedSetup, bool p3) { return invoke<bool>(0x0BD67FB8D7739376ull, p0, setupId, bakedSetup, p3); }
    inline Any     _EQUIP_VEHICLE_SETUP_IF_VALID(Any p0, Any p1, Any p2, Any p3, Any p4) { return invoke<Any>(0x0C9944B00BBAAA5Bull, p0, p1, p2, p3, p4); }
    inline bool    _FIND_VEHICLE_PART(Entity p0, int p1, Any* p2) { return invoke<bool>(0x282FA1C2890CEA5Full, p0, p1, p2); }
    inline void    _FLAG_VEHICLE_FOR_DELETION(Any p0) { invoke<void>(0x696CF6284BD35199ull, p0); }
    inline void    _FORCE_VEHICLE_DOORS_CLOSED(Entity p0) { invoke<void>(0x6C3A3CC588007F74ull, p0); }
    inline void    _FORCE_VEHICLE_ENGINE_STAY_ON(Entity p0, bool p1) { invoke<void>(0x480A9699F266E31Dull, p0, p1); }
    inline void    _FORCE_VEHICLE_HOLD_POSITION(Entity p0, bool p1) { invoke<void>(0xDC987046E61C3B9Eull, p0, p1); }
    inline void    _FORCE_VEHICLE_STAY_ACTIVE(Entity p0, bool p1) { invoke<void>(0x9057E2A16DD88D98ull, p0, p1); }
    inline void    _FORCE_VEHICLE_THEFT_BY_PED(Entity p0, Ped p1, bool toggle) { invoke<void>(0x2CC5F65D18384C09ull, p0, p1, toggle); }
    inline void    _FREEZE_VEHICLE_WITH_ENGINE_ON(Entity p0, bool p1) { invoke<void>(0xB9CC3597CC6ED20Cull, p0, p1); }
    inline void    _GET_ALL_STORED_VEHICLE_STATES(Any* p0, bool p1) { invoke<void>(0xFDD11D31045E5532ull, p0, p1); }
    inline void    _GET_ALL_VEHICLE_MODEL_TAGS(Any p0, Any p1) { invoke<void>(0x9069370E191C5863ull, p0, p1); }
    inline bool    _GET_ALL_VEHICLE_PARTS_IN_GROUP(Entity p0, Hash groupHash, Any* outParts) { return invoke<bool>(0x6E0B2C1768B0DA7Bull, p0, groupHash, outParts); }
    inline void    _GET_ALL_VEHICLE_TAGS(Vehicle p0, Any* p1) { invoke<void>(0x6701043B76F92249ull, p0, p1); }
    inline bool    _GET_AUTOPILOT_ACTIVE(Entity p0) { return invoke<bool>(0xF15B520E5BC58EDAull, p0); }
    inline bool    _GET_BOARDING_ALLOWED_FOR_VEHICLE(Entity p0) { return invoke<bool>(0x0CB72C05680C2188ull, p0); }
    inline int     _GET_CURRENT_MOD_ITEM_IN_SLOT_ON_VEHICLE(Entity p0, int p1) { return invoke<int>(0x5F92584040AFFA8Bull, p0, p1); }
    inline int     _GET_CURRENT_VEHICLE_ITEM(Entity p0) { return invoke<int>(0xDE8970004F3DF5DEull, p0); }
    inline bool    _GET_DEPENDENT_PARTS_FOR_VEHICLE_MOD_ITEM(Entity p0, int p1, Any* p2, Any* p3) { return invoke<bool>(0xD41444646B7800A2ull, p0, p1, p2, p3); }
    inline int     _GET_DRIVER_SEAT_INDEX(Entity p0) { return invoke<int>(0x6CAB093019D8AB2Full, p0); }
    inline Any     _GET_ENTITY_ATTACHED_TO_VEHICLE_GADGET(Any p0, Any p1) { return invoke<Any>(0x482590AB1FA75036ull, p0, p1); }
    inline Any     _GET_ENTRY_POINT_POSITION(Any p0, Any p1, Any p2, Any p3, Any p4) { return invoke<Any>(0xBB2C8FCDBC316DF1ull, p0, p1, p2, p3, p4); }
    inline int     _GET_HEADLIGHT_STATE(Vehicle p0) { return invoke<int>(0x869C1F4818C690F1ull, p0); }
    inline float   _GET_INTERIOR_DIRT_LEVEL(Entity p0) { return invoke<float>(0x5F025CB9FDEB6D7Dull, p0); }
    inline void    _GET_INVENTORY_ITEMS_OF_VEHICLE(Entity p0, Any* outItems) { invoke<void>(0x1AAE56AB524CF015ull, p0, outItems); }
    inline bool    _GET_IS_VEHICLE_ELIGIBLE_FOR_TRACKED_TYPE(Entity p0, int p1) { return invoke<bool>(0x97C581BE878EAE8Cull, p0, p1); }
    inline bool    _GET_IS_VEHICLE_GROUNDED(Vehicle p0) { return invoke<bool>(0x27E7B33B0CC9215Full, p0); }
    inline bool    _GET_IS_VEHICLE_PARKED(Entity p0) { return invoke<bool>(0x37092468DD860B52ull, p0); }
    inline bool    _GET_IS_VEHICLE_PARKED_AND_UNCLAIMED(Entity p0) { return invoke<bool>(0x55884961C95B8932ull, p0); }
    inline bool    _GET_IS_VEHICLE_SCRIPT_CONTROLLED(Entity p0) { return invoke<bool>(0x2FB2FA06BE5442A1ull, p0); }
    inline int     _GET_IS_VEHICLE_STUCK(Any p0, Any p1) { return invoke<int>(0x0F6BB7512E461A16ull, p0, p1); }
    inline int     _GET_ITEM_VARIANT(int p0) { return invoke<int>(0x3B68CCEB6494CEB8ull, p0); }
    inline bool    _GET_LIGHTS_FLAG(Entity p0, int p1) { return invoke<bool>(0x4D649D5A69C1BD17ull, p0, p1); }
    inline bool    _GET_LIGHTS_STATE(Entity p0, int p1) { return invoke<bool>(0x67AB7A0838693A63ull, p0, p1); }
    inline int     _GET_METRO_TRAIN_PROXIMITY_STATE() { return invoke<int>(0x9816D9FFE7914407ull); }
    inline bool    _GET_MOD_ITEM_LINKED_ITEMS(int p0, Any* p1) { return invoke<bool>(0x59D18972BBE09530ull, p0, p1); }
    inline void    _GET_MOD_ITEMS_FOR_SLOT(Any p0, Any p1, Any p2, Any p3, Any p4) { invoke<void>(0x0E0FD900737C79F8ull, p0, p1, p2, p3, p4); }
    inline void    _GET_MOD_ITEMS_IN_SLOT_ON_VEHICLE(Any p0, Any p1, Any p2, Any p3) { invoke<void>(0xE51D7285C47A12D1ull, p0, p1, p2, p3); }
    inline void    _GET_MOD_ITEMS_ON_VEHICLE(Entity p0, Any* outItems) { invoke<void>(0xA94B764BC661FD57ull, p0, outItems); }
    inline bool    _GET_MOD_KIT_ITEMS(Entity p0, Any* p1) { return invoke<bool>(0x16622DEA083F0D14ull, p0, p1); }
    inline void    _GET_MOD_SLOTS_FOR_VEHICLE(Entity p0, Any* p1) { invoke<void>(0x2E5604C482904422ull, p0, p1); }
    inline Any     _GET_MODEL_LENGTH_CLASS(Any p0) { return invoke<Any>(0xE3E90628DBA65261ull, p0); }
    inline float   _GET_MUD_LEVEL(Entity p0) { return invoke<float>(0x0A701377E82B5CF3ull, p0); }
    inline float   _GET_NAVIGATION_MAX_DISTANCE_FOR_VEHICLE(Entity p0) { return invoke<float>(0x46E82A5954F3ADAEull, p0); }
    inline Any     _GET_NAVIGATION_POSITION_AHEAD_OF_VEHICLE(Any p0, Any p1, Any p2) { return invoke<Any>(0xCD28527820488E8Bull, p0, p1, p2); }
    inline int     _GET_NUM_AVAILABLE_VEHICLE_GEARS(Entity p0) { return invoke<int>(0x5480F51BCA4DD119ull, p0); }
    inline int     _GET_NUM_AVAILABLE_VEHICLE_SEATS(Vehicle p0, bool p1) { return invoke<int>(0xD592797508A108A0ull, p0, p1); }
    inline int     _GET_NUM_CARS_FROM_TRAIN_CONFIG(Hash trainConfig) { return invoke<int>(0xA357B0379CABDC2Aull, trainConfig); }
    inline int     _GET_NUMBER_OF_VEHICLES_BETWEEN_LINKED_VEHICLES(Entity p0, Entity p1, int p2) { return invoke<int>(0x6B577B79D6CBA4DAull, p0, p1, p2); }
    inline Entity  _GET_PHYSICAL_HOOK_OF_TOW_TRUCK(Entity p0, int index) { return invoke<Entity>(0xFE34BDA9FCF6B6B6ull, p0, index); }
    inline void    _GET_POSSIBLE_PRESETS_FOR_VEHICLE(Entity p0, Any* p1) { invoke<void>(0xC16C62D9131B10A7ull, p0, p1); }
    inline void    _GET_POSSIBLE_PRESETS_FOR_VEHICLE_ITEM(Any p0, Any p1, Any p2) { invoke<void>(0x5E7295BC62A9C0D7ull, p0, p1, p2); }
    inline int     _GET_PREDEFINED_VEHICLE_HASH(Vehicle p0, bool p1) { return invoke<int>(0x30781299D6C7DCAAull, p0, p1); }
    inline bool    _GET_PURCHASABLE_PAINT_RGB(int p0, Any* p1, Any* p2, Any* p3) { return invoke<bool>(0xCC9674C536710C5Cull, p0, p1, p2, p3); }
    inline Any     _GET_RANDOM_VEHICLE_IN_XY_AREA(Any x, Any y, Any z, Any radius, Any model) { return invoke<Any>(0x0655B748BDA840CCull, x, y, z, radius, model); }
    inline Any     _GET_RESULT_OF_VEHICLE_QUERY_ASYNC(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6) { return invoke<Any>(0xD4FDD90280068F62ull, p0, p1, p2, p3, p4, p5, p6); }
    inline float   _GET_SEGMENT_SPEED_LIMIT_FOR_VEHICLE(Entity p0, bool p1) { return invoke<float>(0x0E2EAF351DD42328ull, p0, p1); }
    inline void    _GET_SHOP_TYPES_FOR_MOD_ITEM(int modItem, Any* outTypes) { invoke<void>(0xEDF4BCCE7422ED10ull, modItem, outTypes); }
    inline void    _GET_SHOP_TYPES_FOR_VEHICLE_ITEM(int vehicleItem, Any* outTypes) { invoke<void>(0xE9DBC6AEE3CA9477ull, vehicleItem, outTypes); }
    inline void    _GET_SHOP_VEHICLE_PRESETS(Entity p0, Any* p1) { invoke<void>(0xF8E8A410C61F68B1ull, p0, p1); }
    inline bool    _GET_STORED_VEHICLE_STATE_DETAILED(int p0) { return invoke<bool>(0xD5388D88F2465FEBull, p0); }
    inline Entity  _GET_TRAIN_CAR(Vehicle train) { return invoke<Entity>(0x5E32AF5A98E5F836ull, train); }
    inline int     _GET_TRAIN_CARRIAGE_TRAILER_NUMBER(Vehicle train) { return invoke<int>(0x3CED96829F482E23ull, train); }
    inline Hash    _GET_TRAIN_MODEL_FROM_TRAIN_CONFIG_BY_CAR_INDEX(Hash trainConfig, int trainCarIndex) { return invoke<Hash>(0x60660F2A720A095Eull, trainConfig, trainCarIndex); }
    inline void    _GET_VEHICLE_ACTIONS(Entity p0, Any* p1) { invoke<void>(0x6FB8352B1760566Eull, p0, p1); }
    inline Any     _GET_VEHICLE_ARCHETYPE_FROM_INDEX(Any index) { return invoke<Any>(0x5339989DC27B1523ull, index); }
    inline float   _GET_VEHICLE_AXIS_POSITION(Entity p0, int p1) { return invoke<float>(0xD4D958DC886674C1ull, p0, p1); }
    inline float   _GET_VEHICLE_BODY_DAMAGE_LEVEL(Entity p0) { return invoke<float>(0xC2A9EC39C422A806ull, p0); }
    inline Any     _GET_VEHICLE_CHILD_MOD_ITEMS(Any modItem, Any outItems) { return invoke<Any>(0xA10B60B3B7652E54ull, modItem, outItems); }
    inline void    _GET_VEHICLE_DIMENSIONS(Entity p0, Any* p1, Any* p2) { invoke<void>(0x9CD285459F2C40F9ull, p0, p1, p2); }
    inline bool    _GET_VEHICLE_DOORS_LOCKED_FOR_PED(Entity p0, Ped p1) { return invoke<bool>(0xBE533EC3A71E2B6Eull, p0, p1); }
    inline Any     _GET_VEHICLE_DOORWAY_POSITION(Any p0, Any p1, Any p2) { return invoke<Any>(0x81289C2011ED8A5Dull, p0, p1, p2); }
    inline float   _GET_VEHICLE_ENGINE_DAMAGE_LEVEL(Entity p0) { return invoke<float>(0xC26C7E69CF94CBB1ull, p0); }
    inline Any     _GET_VEHICLE_FITTED_MAKE_ITEM(Any p0, Any p1) { return invoke<Any>(0xC5FDA9F7CD48D9FFull, p0, p1); }
    inline Any     _GET_VEHICLE_MAKE_LOGO_FROM_MODEL(Any model) { return invoke<Any>(0x23ABD12A62A2B452ull, model); }
    inline int     _GET_VEHICLE_MAKE_NAME_HASH(Vehicle p0) { return invoke<int>(0xB64AF11F02C23FA3ull, p0); }
    inline Any     _GET_VEHICLE_MAKE_NAME_HASH_FROM_MODEL(Any p0) { return invoke<Any>(0xC25D404CF77FA2CDull, p0); }
    inline Any     _GET_VEHICLE_MAKE_TEXT_FROM_MODEL(Any p0) { return invoke<Any>(0x9226881282A84EA0ull, p0); }
    inline Any     _GET_VEHICLE_MAKE_TEXT_INFO_FROM_MODEL(Any p0, Any p1, Any p2) { return invoke<Any>(0x71BAF6DA5F71A88Full, p0, p1, p2); }
    inline Any     _GET_VEHICLE_MAKE_TEXTURE(Any p0, Any p1) { return invoke<Any>(0xF5794C05D9290ABCull, p0, p1); }
    inline Any     _GET_VEHICLE_MANUFACTURER_TEXTURE_FROM_MODEL(Any p0) { return invoke<Any>(0x925CCED065F1D275ull, p0); }
    inline Any     _GET_VEHICLE_MARKET_CATEGORY_FROM_MODEL(Any p0) { return invoke<Any>(0x7279FD16F3057A70ull, p0); }
    inline Any     _GET_VEHICLE_MARKET_SEGMENT_FROM_MODEL(Any p0) { return invoke<Any>(0x8EA42ED715E314E3ull, p0); }
    inline int     _GET_VEHICLE_MOD_CATEGORY_FROM_ITEM(int modItem) { return invoke<int>(0x40A1B1F0CA052032ull, modItem); }
    inline bool    _GET_VEHICLE_MOD_FLAG(Entity p0, int p1) { return invoke<bool>(0x49332DB0E89E355Eull, p0, p1); }
    inline int     _GET_VEHICLE_MOD_ITEM_SLOT(int p0) { return invoke<int>(0xAC7E989CA0303B7Aull, p0); }
    inline Any     _GET_VEHICLE_MODEL_FROM_ITEM(Any p0) { return invoke<Any>(0x745232A5EAF4CDBFull, p0); }
    inline Any     _GET_VEHICLE_MODEL_SLOT_ITEMS(Any p0, Any p1, Any p2) { return invoke<Any>(0xC08ADF8833F50C7Full, p0, p1, p2); }
    inline int     _GET_VEHICLE_NAME_HASH(Vehicle p0) { return invoke<int>(0x987CB4E695EEC1BFull, p0); }
    inline float   _GET_VEHICLE_PART_GROUP_DAMAGE(Entity p0, Hash p1) { return invoke<float>(0x93C629215C54A852ull, p0, p1); }
    inline float   _GET_VEHICLE_PART_MAX_DAMAGE(Entity p0, int p1) { return invoke<float>(0x127FAA37E18754BCull, p0, p1); }
    inline Any     _GET_VEHICLE_PART_PARAMETER(Any p0, Any p1, Any p2, Any p3) { return invoke<Any>(0x3A3276E85EA2736Eull, p0, p1, p2, p3); }
    inline float   _GET_VEHICLE_PART_RAW_DAMAGE(Entity p0, Hash partHash) { return invoke<float>(0x3AF90116C7183177ull, p0, partHash); }
    inline float   _GET_VEHICLE_PART_RELATIVE_DAMAGE(Entity p0, int p1) { return invoke<float>(0x5D3957FD8E8CFC2Dull, p0, p1); }
    inline float   _GET_VEHICLE_PART_RELATIVE_DAMAGE_TOTAL(Entity p0) { return invoke<float>(0xB682036E53B403BEull, p0); }
    inline bool    _GET_VEHICLE_PED_WOULD_STEAL(Vehicle p0, Ped p1) { return invoke<bool>(0x1A7C08EC2F2AD549ull, p0, p1); }
    inline float   _GET_VEHICLE_PERCENT_HEALTH(Entity p0, bool includeAll) { return invoke<float>(0x1721E2C44D50D142ull, p0, includeAll); }
    inline float   _GET_VEHICLE_PERMANENT_DEFORMATION(Entity p0) { return invoke<float>(0x67DBA2EBEC606795ull, p0); }
    inline void    _GET_VEHICLE_PETROL_CAPACITY_AND_LEVEL(Entity p0, Any* p1, Any* p2) { invoke<void>(0x9D3825FF88C2ACF0ull, p0, p1, p2); }
    inline int     _GET_VEHICLE_PRESET_MAKE_ITEM(int p0) { return invoke<int>(0xB5F440FBEDEBC47Eull, p0); }
    inline float   _GET_VEHICLE_STEERING_ANGLE(Entity p0) { return invoke<float>(0x44C7D18B3358FD04ull, p0); }
    inline bool    _GET_VEHICLE_TOWING_VEHICLE(Entity p0, Any* outVehicle) { return invoke<bool>(0x4A445400B6B64704ull, p0, outVehicle); }
    inline Any     _GET_VEHICLE_TYPE_CLASS_OF_MODEL(Any p0) { return invoke<Any>(0x0D47F8294BEF4CB2ull, p0); }
    inline int     _GET_VEHICLE_WHEEL_COUNT(Entity p0) { return invoke<int>(0x3FFEBA819F9FD60Aull, p0); }
    inline float   _GET_VEHICLE_WHEEL_TRACTION(Entity p0) { return invoke<float>(0x44D7211106D733B8ull, p0); }
    inline bool    _GET_VEHICLE_WHEELS_CAN_BREAK(Entity p0) { return invoke<bool>(0xB2A7B40FB307E3DDull, p0); }
    inline int     _GET_VEHICLE_WINDOW_TINT(Entity p0) { return invoke<int>(0x7B4F18B61EF608ECull, p0); }
    inline Any     _GET_VEHICLE_YEAR_FROM_MODEL(Any model) { return invoke<Any>(0xE88BDD93351703EBull, model); }
    inline bool    _GET_WHEELS_SHIELDED(Entity p0) { return invoke<bool>(0x5B532239C068DB3Aull, p0); }
    inline bool    _HAS_ALL_CARRIAGES_ATTACHED(Entity p0) { return invoke<bool>(0x3090BE32D0316550ull, p0); }
    inline bool    _HAS_ATTACHED_OBJECTS_LATCHED(Entity p0) { return invoke<bool>(0x2406FA358778EF86ull, p0); }
    inline bool    _HAS_NAMED_VEHICLE_CONTROL_INPUT(Entity p0, int p1) { return invoke<bool>(0xFC9D0AD97D30A03Cull, p0, p1); }
    inline bool    _HAS_NITROUS(Entity p0) { return invoke<bool>(0xCAC43A3DF62352DDull, p0); }
    inline bool    _HAS_SEAT_FREE_IN_VEHICLE(Entity p0, bool p1) { return invoke<bool>(0x65EB595747E04F8Dull, p0, p1); }
    inline bool    _HAS_SPACE_FOR_MISSION_TRAIN(int trainConfig) { return invoke<bool>(0x45D0C48719C61BB6ull, trainConfig); }
    inline bool    _HAS_TRAIN_LOADED(Vehicle train) { return invoke<bool>(0x2AF6DFA142C3B5D1ull, train); }
    inline bool    _HAS_VEHICLE_SETTLED(Entity p0) { return invoke<bool>(0x13D369A3CA56FC2Bull, p0); }
    inline bool    _IS_ANY_AILERON_BROKEN(Entity p0) { return invoke<bool>(0x22DE892D5313DC2Eull, p0); }
    inline bool    _IS_ANY_ELEVATOR_BROKEN(Entity p0) { return invoke<bool>(0x07B4887FF02E094Cull, p0); }
    inline bool    _IS_ANY_PROPELLER_BROKEN(Entity p0) { return invoke<bool>(0x8753EB13DE77F4FCull, p0); }
    inline bool    _IS_ANY_RUDDER_BROKEN(Entity p0) { return invoke<bool>(0xBA26F0546829725Bull, p0); }
    inline bool    _IS_ANY_WING_BROKEN(Entity p0) { return invoke<bool>(0x7B709051A1569264ull, p0); }
    inline bool    _IS_BOAT_FREE_TO_ANCHOR(Entity p0) { return invoke<bool>(0x4F69C0F97CCD0A35ull, p0); }
    inline bool    _IS_BOAT_GROUNDED(Vehicle vehicle, float p1, float p2) { return invoke<bool>(0x89DD2F14CF2794D4ull, vehicle, p1, p2); }
    inline bool    _IS_BOAT_SINKING(Entity p0) { return invoke<bool>(0x6CD4873A6CEDFAC5ull, p0); }
    inline bool    _IS_BREAKABLE_VEHICLE_LOCK_ATTACHED(Entity p0) { return invoke<bool>(0x6740619AD7787698ull, p0); }
    inline bool    _IS_CAR_FLAG_SET(Entity p0) { return invoke<bool>(0x481800777FFB3580ull, p0); }
    inline bool    _IS_ENTITY_ATTACHED_TO_VEHICLE(Vehicle p0, Entity p1) { return invoke<bool>(0x1248DF544D54C642ull, p0, p1); }
    inline bool    _IS_FILL_VEHICLE_POPULATION_FINISHED() { return invoke<bool>(0x3E044C412BDF60C5ull); }
    inline bool    _IS_LANDING_GEAR_INTACT(Entity p0) { return invoke<bool>(0xB3E191FB51F0E95Full, p0); }
    inline Any     _IS_LARGE_VEHICLE_MODEL_PRIMARY(Any p0) { return invoke<Any>(0x16B21D1D1304863Full, p0); }
    inline Any     _IS_LARGE_VEHICLE_MODEL_SECONDARY(Any p0) { return invoke<Any>(0xCB82C893E35BE5B0ull, p0); }
    inline bool    _IS_LAW_ENFORCEMENT_VEHICLE(Vehicle p0) { return invoke<bool>(0x1A222320871FDED3ull, p0); }
    inline Any     _IS_MOD_INSTALLED_ON_VEHICLE(Any p0, Any p1, Any p2) { return invoke<Any>(0x2A3EF9B7C56C783Aull, p0, p1, p2); }
    inline bool    _IS_MOD_ITEM_FOR_CHASSIS_SLOT(int p0) { return invoke<bool>(0x6926DC255AACE5BEull, p0); }
    inline bool    _IS_PLATFORM_VEHICLE(Entity p0) { return invoke<bool>(0x5410392A22E7E34Dull, p0); }
    inline bool    _IS_PLAYER_NEAR_BOARDABLE_METRO_TRAIN() { return invoke<bool>(0x29F5E41241BF2B67ull); }
    inline Any     _IS_ROUTE_VEHICLE_GOING_WRONG_WAY(Any p0, Any p1, Any p2, Any p3) { return invoke<Any>(0xD8BAC4EDE0891D4Cull, p0, p1, p2, p3); }
    inline Any     _IS_THIS_MODEL_A_BUS(Any model) { return invoke<Any>(0x53852E42645E00E9ull, model); }
    inline bool    _IS_TRAILER_ATTACHED(Entity p0) { return invoke<bool>(0x1595C752D7F33290ull, p0); }
    inline bool    _IS_VEHICLE_ANY_TYRE_BURST(Entity p0) { return invoke<bool>(0xF6EEA69D3C3FC26Aull, p0); }
    inline bool    _IS_VEHICLE_BEAT_UP(Entity p0) { return invoke<bool>(0x9A0C5429826FCC3Cull, p0); }
    inline bool    _IS_VEHICLE_BROUGHT_TO_HALT(Vehicle vehicle) { return invoke<bool>(0xFC25F193BFBAD843ull, vehicle); }
    inline bool    _IS_VEHICLE_CAPSIZED(Entity p0) { return invoke<bool>(0x3C78FFBE0EB10A9Bull, p0); }
    inline bool    _IS_VEHICLE_DOOR_BROKEN(Vehicle vehicle, int doorId) { return invoke<bool>(0xFD52CBFD168644A9ull, vehicle, doorId); }
    inline bool    _IS_VEHICLE_GOING_BACKWARDS(Vehicle p0) { return invoke<bool>(0x065EEE33E7F82B83ull, p0); }
    inline bool    _IS_VEHICLE_GRAPHICS_READY(Vehicle p0) { return invoke<bool>(0x070E39257F4E0EF0ull, p0); }
    inline bool    _IS_VEHICLE_HANDBRAKE_ON(Entity p0) { return invoke<bool>(0x2BDACD959D4223F0ull, p0); }
    inline bool    _IS_VEHICLE_IN_SIREN_STATE(Entity p0, bool toggle) { return invoke<bool>(0x72108D977846C5D0ull, p0, toggle); }
    inline bool    _IS_VEHICLE_NAMED_ITEM(Entity p0) { return invoke<bool>(0xC6283BF84E39FF5Bull, p0); }
    inline bool    _IS_VEHICLE_OF_HIGH_CLASS(Entity p0) { return invoke<bool>(0x9C80E5122448EE26ull, p0); }
    inline bool    _IS_VEHICLE_PICK_UP_ROPE_READY(Entity p0) { return invoke<bool>(0x698DDFF64BCF35EEull, p0); }
    inline Any     _IS_VEHICLE_PRESET_ITEM_FOR_KEY(Any p0, Any p1) { return invoke<Any>(0x68495DFA15517D68ull, p0, p1); }
    inline Any     _IS_VEHICLE_READY_FOR_USE(Any p0, Any p1) { return invoke<Any>(0x2A7DC0588CE58015ull, p0, p1); }
    inline Any     _IS_VEHICLE_RECORD_ITEM_FOR_KEY(Any p0, Any p1) { return invoke<Any>(0xD6AEBF3B054E328Cull, p0, p1); }
    inline bool    _IS_VEHICLE_ROLLED_OVER(Entity p0) { return invoke<bool>(0xE8C4A6C5DC9806C9ull, p0); }
    inline bool    _IS_VEHICLE_SLIDING(Entity p0) { return invoke<bool>(0x72A056E47F0055ECull, p0); }
    inline Any     _IS_VEHICLE_STOPPED_AND_BLOCKED(Any p0, Any p1) { return invoke<Any>(0x684CDB00D4E6FA8Full, p0, p1); }
    inline bool    _IS_VEHICLE_TIPPED_OVER(Vehicle p0) { return invoke<bool>(0x8153E3B13D5ED0D2ull, p0); }
    inline bool    _IS_VEHICLE_TREATED_AS_MISSION(Vehicle p0) { return invoke<bool>(0x12AA8DACC19C47DCull, p0); }
    inline void    _OVERRIDE_FLIGHT_CONTROL_LIMIT(Entity p0, float p1) { invoke<void>(0x975A19DEEE7F7124ull, p0, p1); }
    inline void    _OVERRIDE_FLIGHT_CONTROL_SCALE(Entity p0, float p1) { invoke<void>(0xDC7C7DA891F2910Aull, p0, p1); }
    inline void    _OVERRIDE_NITROUS_CAPACITY(Entity p0, float p1) { invoke<void>(0x20040CD6E8318D64ull, p0, p1); }
    inline void    _OVERRIDE_VEHICLE_MAX_SPEED(Vehicle p0, float p1) { invoke<void>(0xA647587907CCC565ull, p0, p1); }
    inline void    _OVERRIDE_VEHICLE_PETROL_TANK_HEALTH(Entity p0, float health) { invoke<void>(0x3D3EFDBC5EF45AE0ull, p0, health); }
    inline void    _OVERRIDE_VEHICLE_SEAT_RESERVATION(Entity p0, int seat_index) { invoke<void>(0x6508903FCB3FEE66ull, p0, seat_index); }
    inline void    _PICK_VEHICLE_MODEL_FROM_POPULATION_SET(Any p0, Any p1, Any p2) { invoke<void>(0x132937CB80C520A3ull, p0, p1, p2); }
    inline void    _PLAY_VEHICLE_HORN_FOR_DURATION(Entity p0, int p1) { invoke<void>(0x73018455AC002583ull, p0, p1); }
    inline void    _PLAY_VEHICLE_HORN_PATTERN(Entity p0, Hash p1) { invoke<void>(0x78E49D9AE5D899D9ull, p0, p1); }
    inline void    _PRELOAD_MOD_ITEM_ASSET(int p0) { invoke<void>(0x813BB26FB97959B2ull, p0); }
    inline void    _PROCESS_VEHICLE_DUMMY_CONVERSION(Entity p0, bool toggle) { invoke<void>(0x06F21BD7CCDA4770ull, p0, toggle); }
    inline void    _PROTECT_VEHICLE_DAMAGE_FLAG_1(Entity p0, bool p1) { invoke<void>(0x211100CAE409CC8Full, p0, p1); }
    inline void    _PROTECT_VEHICLE_DAMAGE_FLAG_2(Entity p0, bool p1) { invoke<void>(0x23A7A4429A41EACEull, p0, p1); }
    inline void    _PROTECT_VEHICLE_PLATFORM_STATE(Entity p0, bool p1) { invoke<void>(0x3D56226E656A4724ull, p0, p1); }
    inline void    _PROTECT_VEHICLE_SIMULATION_FLAGS(Entity p0, int p1) { invoke<void>(0xED60C59FF0F96510ull, p0, p1); }
    inline void    _RACE_CLEAR_GLOBAL_RUBBER_BANDING() { invoke<void>(0xFDDB022B453E91ADull); }
    inline void    _RACE_SET_GLOBAL_RUBBER_BANDING(float p0, float p1) { invoke<void>(0xF79B7B595908D70Bull, p0, p1); }
    inline void    _RECORD_VEHICLE_DAMAGE_EVENT(Any p0, Any p1, Any p2, Any p3, Any p4) { invoke<void>(0x41281B362479E5A8ull, p0, p1, p2, p3, p4); }
    inline void    _REGISTER_TRACKED_VEHICLE_TYPE(int p0) { invoke<void>(0x11DFF31D77ECA3F6ull, p0); }
    inline void    _REGISTER_VEHICLE_AI_FLAG(Entity p0, bool p1) { invoke<void>(0x399E0CA5841E1407ull, p0, p1); }
    inline void    _REGISTER_VEHICLE_STUCK_TIMEOUT(Entity p0, int p1, int p2) { invoke<void>(0x1AD3930C68CFA872ull, p0, p1, p2); }
    inline void    _RELEASE_KEPT_VEHICLE_STATE(int stateId) { invoke<void>(0x18E5C2204FFA7A1Full, stateId); }
    inline void    _REMOVE_ENTITY_CLEARANCE_RADIUS(Entity p0, float radius) { invoke<void>(0x5A75DDC1186C4668ull, p0, radius); }
    inline void    _REMOVE_MOD_ITEM_FROM_VEHICLE(Entity p0, Hash modItem) { invoke<void>(0xBAF45734DD937C4Eull, p0, modItem); }
    inline void    _REMOVE_PICK_UP_ROPE_FOR_HELI(Entity p0) { invoke<void>(0xA8BD90BA1AD47A73ull, p0); }
    inline void    _REMOVE_TRANSPORT_PART_DAMAGE_CALLBACK(Entity p0) { invoke<void>(0xF5297C699B69D355ull, p0); }
    inline void    _REMOVE_VEHICLE_CACHED_STATE(int stateId) { invoke<void>(0xBCFFB9AACDAD9EAEull, stateId); }
    inline void    _REMOVE_VEHICLES_FROM_GENERATORS_IN_VOLUME(int area) { invoke<void>(0xAFF59058E3078CB7ull, area); }
    inline void    _REPAIR_VEHICLE_PART(Entity p0, Hash p1) { invoke<void>(0x39BF898F1305D8F6ull, p0, p1); }
    inline void    _REQUEST_BOAT_MOTION_RESET(Entity p0) { invoke<void>(0x0FD5071A3B9FCF98ull, p0); }
    inline void    _RESET_ALL_VEHICLE_DIRT(Entity p0) { invoke<void>(0x64F3F1110638A77Eull, p0); }
    inline void    _RESET_VEHICLE_NUMBER_PLATE_TEXT(Entity p0) { invoke<void>(0x627BE048D91DF1C7ull, p0); }
    inline void    _SET_ALL_VEHICLE_GENERATORS_ACTIVE_IN_VOLUME(int p0, bool p1, Any p2, bool p3) { invoke<void>(0x72BB4D8B509D51E6ull, p0, p1, p2, p3); }
    inline void    _SET_ALL_VEHICLE_GENERATORS_DISABLED_FOR_VOLUME(Volume volume, bool toggle, bool p2) { invoke<void>(0x0F2D2B4ABDB00346ull, volume, toggle, p2); }
    inline void    _SET_AMBIENT_VEHICLE_AI_FLAG(Entity p0, int flag) { invoke<void>(0xAA47986C76046EAAull, p0, flag); }
    inline void    _SET_AMBIENT_VEHICLE_BEHAVIOUR_FLAG(Entity p0, int flag) { invoke<void>(0x9329D1192BF3BB2Dull, p0, flag); }
    inline void    _SET_ANCHOR_DRIFT_DISTANCE(Entity p0, float distance) { invoke<void>(0xF226BDE7A9A50C8Full, p0, distance); }
    inline void    _SET_AUTHORIZED_VEHICLE_ACCESS_FLAGS(Vehicle p0, int p1) { invoke<void>(0x54C380911DBA2857ull, p0, p1); }
    inline void    _SET_AUTOPILOT_ACTIVE(Entity p0, bool p1) { invoke<void>(0xBA00E44BE991C666ull, p0, p1); }
    inline void    _SET_BEACHED_BOAT_SPEED_SCALE(Any p0, Any p1, Any p2) { invoke<void>(0xBDCF7852670F10D8ull, p0, p1, p2); }
    inline void    _SET_CARGO_COMPARTMENT_LOCKED(Entity p0, bool p1, int p2) { invoke<void>(0xD1CDEF5332C972ABull, p0, p1, p2); }
    inline void    _SET_CARGO_COMPARTMENT_OPEN(Entity p0, bool p1, bool p2, int p3) { invoke<void>(0x962F0852091C2C77ull, p0, p1, p2, p3); }
    inline void    _SET_CLEAR_VEHICLE_DAMAGE(Entity p0, Any p1) { invoke<void>(0x46E0930180CA6E6Full, p0, p1); }
    inline void    _SET_CUSTOM_VEHICLE_SPEED_MULTIPLIERS(Entity p0, float multiplier1, float multiplier2, float multiplier3) { invoke<void>(0x1B9C1D158B720C17ull, p0, multiplier1, multiplier2, multiplier3); }
    inline bool    _SET_DETAILED_STORED_VEHICLE_STATE(int p0, bool p1) { return invoke<bool>(0xBEDBDBFD91A69E2Eull, p0, p1); }
    inline void    _SET_DOOR_LATCHED(Entity p0, int doorIndex, bool toggle) { invoke<void>(0x93B934401587D3FFull, p0, doorIndex, toggle); }
    inline void    _SET_DRIVER_PRESET_FOR_VEHICLE(Vehicle p0, int p1) { invoke<void>(0xF695BB46F6B5FD33ull, p0, p1); }
    inline void    _SET_DRIVING_WAYPOINT_FORWARD_OFFSET(Any p0, Any p1, Any p2) { invoke<void>(0x545A532061BB3115ull, p0, p1, p2); }
    inline void    _SET_DRIVING_WAYPOINT_LATERAL_OFFSET(Any p0, Any p1, Any p2) { invoke<void>(0xE692876F0EBD24C2ull, p0, p1, p2); }
    inline void    _SET_EMERGENCY_VEHICLE_SIREN_STATE(Entity p0, int state, int mode, int time) { invoke<void>(0x23E82748BCEE97B8ull, p0, state, mode, time); }
    inline void    _SET_ENABLE_BOAT_DAMAGE(Entity p0, bool toggle) { invoke<void>(0xFA465116B7A4FA10ull, p0, toggle); }
    inline void    _SET_ENFORCED_DRIVER_SEAT(Entity p0, int p1) { invoke<void>(0x1A527EDDB4568D2Full, p0, p1); }
    inline void    _SET_ENTITY_ACCESS_TO_VEHICLE(Entity p0, Entity p1, int p2) { invoke<void>(0xCCCFF4730001EA4Bull, p0, p1, p2); }
    inline void    _SET_FIXED_BOAT_POSITION(Any p0, Any p1, Any p2) { invoke<void>(0xEE1A7C2D94AC0B47ull, p0, p1, p2); }
    inline void    _SET_FLYING_VEHICLE_FACE_TARGET(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7, Any p8, Any p9) { invoke<void>(0x54D905CE96338FCFull, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9); }
    inline void    _SET_FORCE_BOAT_SPEED(Entity p0, float p1) { invoke<void>(0xE01AA75E6EB59490ull, p0, p1); }
    inline void    _SET_GENERIC_VEHICLE_FLAG(Entity p0, bool p1) { invoke<void>(0xB45E11C68DBF9030ull, p0, p1); }
    inline void    _SET_HEADLIGHT_STATE_OF_VEHICLE(Entity p0, int p1, int p2, int p3) { invoke<void>(0x4F5D183C846CFE99ull, p0, p1, p2, p3); }
    inline void    _SET_HELI_AVOIDANCE_ENABLED(Entity p0, bool toggle) { invoke<void>(0x214452E3787C9FCDull, p0, toggle); }
    inline void    _SET_HELI_CONTROL_SCALAR(Entity p0, float p1) { invoke<void>(0xC4FFB93352332618ull, p0, p1); }
    inline void    _SET_HELI_DESIRED_HEADING(Any p0, Any p1, Any p2) { invoke<void>(0xE94D8ED728CDA515ull, p0, p1, p2); }
    inline void    _SET_HELI_WAYPOINT_PLAYBACK_OVERRIDE(Any p0, Any p1, Any p2) { invoke<void>(0x1003CB0EF3DBFA1Aull, p0, p1, p2); }
    inline void    _SET_HELI_WAYPOINT_SPEED_MULTIPLIER(Any p0, Any p1, Any p2) { invoke<void>(0x004EEA922F2370BDull, p0, p1, p2); }
    inline void    _SET_HORN_WITH_NO_DRIVER(Entity p0, bool p1) { invoke<void>(0xFED1D54B28B0B6C3ull, p0, p1); }
    inline void    _SET_INTERIOR_DIRT_COLOUR(Entity p0, int p1, int p2, int p3) { invoke<void>(0xF572D40E6E37C972ull, p0, p1, p2, p3); }
    inline void    _SET_INTERIOR_DIRT_LEVEL(Entity p0, float level) { invoke<void>(0x5575CDEB38C8B5A0ull, p0, level); }
    inline void    _SET_IS_SCRIPT_CONTROLLED_VEHICLE(Vehicle p0, bool p1) { invoke<void>(0x9C072E35609D58C4ull, p0, p1); }
    inline void    _SET_LANE_INDEX_FOR_WAYPOINT_PLAYBACK(Any p0, Any p1, Any p2) { invoke<void>(0xC4988093EB9C438Full, p0, p1, p2); }
    inline void    _SET_LAW_IGNORE_VEHICLE(Entity p0, bool p1) { invoke<void>(0xA8021EF79500BB16ull, p0, p1); }
    inline void    _SET_LEAVE_ENGINE_RUNNING(Entity p0, bool p1) { invoke<void>(0xE80895E54AD301C5ull, p0, p1); }
    inline void    _SET_LEVEL_CROSSINGS_DISABLED(bool p0) { invoke<void>(0x40522ACF0F6C96B9ull, p0); }
    inline void    _SET_LIABLE_PED_FOR_VEHICLE_ALARM(Entity p0, Entity p1) { invoke<void>(0x5FC35E2C773B430Bull, p0, p1); }
    inline void    _SET_LIGHTS_STATE(Vehicle p0, Hash p1, bool p2, int p3, int p4) { invoke<void>(0x322DBCF7D628E999ull, p0, p1, p2, p3, p4); }
    inline void    _SET_LIGHTS_TO_CONTROL_INPUT_STATE(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5) { invoke<void>(0xE4DD7ADCA161102Bull, p0, p1, p2, p3, p4, p5); }
    inline void    _SET_MAX_HELI_WEAPON_BURST(Entity p0, int p1) { invoke<void>(0x1B34698A7F7E8794ull, p0, p1); }
    inline void    _SET_MIN_PETROL_LEVEL_FRACTION(Entity p0, float p1) { invoke<void>(0x6B5AE56CDDA2D72Aull, p0, p1); }
    inline Any     _SET_NITROUS_AI_ENABLED(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6) { return invoke<Any>(0x9399B76927E69743ull, p0, p1, p2, p3, p4, p5, p6); }
    inline void    _SET_NITROUS_LEVEL(Entity p0, float p1) { invoke<void>(0xF8608BD96BB7A1E7ull, p0, p1); }
    inline void    _SET_OVERRIDE_HELI_TARGET_HEIGHT(Any p0, Any p1, Any p2) { invoke<void>(0x6670D09317835129ull, p0, p1, p2); }
    inline void    _SET_OVERRIDE_TRAIN_STATION_STOP(Entity train, bool toggle) { invoke<void>(0x7A846B2858D4E40Cull, train, toggle); }
    inline void    _SET_PARKED_VEHICLE_DENSITY_MULTIPLIER_CAP(float p0) { invoke<void>(0xE0650B81A99AC517ull, p0); }
    inline void    _SET_PETROL_LEVEL_FRACTION(Entity p0, float fraction) { invoke<void>(0x27AF2B2CB362AC7Bull, p0, fraction); }
    inline void    _SET_PICKUP_ROPE_LENGTH_FOR_VEHICLE(Entity p0, float p1, float p2, bool p3, int p4) { invoke<void>(0x6491AA8BD4A69DB8ull, p0, p1, p2, p3, p4); }
    inline void    _SET_RANDOM_VEHICLE_WANDER_ENABLED(Vehicle p0, bool p1) { invoke<void>(0x92D2F165D48A28BAull, p0, p1); }
    inline bool    _SET_RESPAWN_TIME_FOR_VEHICLE_GENERATOR(int p0, Hash p1) { return invoke<bool>(0xADDC96400AE6FA7Aull, p0, p1); }
    inline Any     _SET_RUBBER_BANDING_PARAMS(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7, Any p8, Any p9, Any p10, Any p11, Any p12, Any p13) { return invoke<Any>(0xFC851E041F21E0DAull, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13); }
    inline void    _SET_SCRIPTED_VEHICLE_BEHAVIOUR_FLAG(Entity p0, bool p1) { invoke<void>(0x587DBD5A922CB14Dull, p0, p1); }
    inline void    _SET_SCRIPTED_VEHICLE_DRIVER_FLAG(Entity p0, bool p1) { invoke<void>(0xD5DF19643D726C73ull, p0, p1); }
    inline void    _SET_SUPPRESS_VEHICLE_INTERACTIONS(bool p0) { invoke<void>(0x9FD6C1648663E139ull, p0); }
    inline void    _SET_TRAIN_DESTRUCTION_ENABLED(Entity train, bool enabled) { invoke<void>(0x866F7F5FF81D1DE1ull, train, enabled); }
    inline void    _SET_TRAIN_LEAVE_STATION(Vehicle train) { invoke<void>(0x88B978908781BCB8ull, train); }
    inline void    _SET_TRAIN_STATION_DOORS_ENABLED(Entity p0, bool toggle) { invoke<void>(0x1440C81C22EFF31Eull, p0, toggle); }
    inline void    _SET_TRAIN_STOPS_FOR_STATIONS(Vehicle train, bool toggle) { invoke<void>(0x55E0FF6EBE7D3FC8ull, train, toggle); }
    inline void    _SET_TRAIN_WAIT_TIME(Any p0, Any p1, Any p2) { invoke<void>(0x99464807E038E5FFull, p0, p1, p2); }
    inline void    _SET_TYRE_PRESET(Entity p0, int p1) { invoke<void>(0x26C8AB6462ED073Bull, p0, p1); }
    inline void    _SET_VEHICLE_ACTION_CALLBACKS(Any p0, Any p1, Any p2, Any p3, Any p4) { invoke<void>(0x1D9249664F42B3DCull, p0, p1, p2, p3, p4); }
    inline void    _SET_VEHICLE_ACTION_STATE(Entity p0, int p1, int p2, int p3) { invoke<void>(0x128FB78EEF05D67Full, p0, p1, p2, p3); }
    inline void    _SET_VEHICLE_ACTIVITY_RESTRICTED_UNTIL(int p0, int p1) { invoke<void>(0xF93F240A8AF21800ull, p0, p1); }
    inline void    _SET_VEHICLE_AI_CAN_USE_SIREN(Entity p0, bool p1) { invoke<void>(0x313396396BBC68B5ull, p0, p1); }
    inline void    _SET_VEHICLE_AI_FORCE_FRAG_SMASHING(Vehicle p0, bool p1) { invoke<void>(0x17DF6BE4854EEE0Aull, p0, p1); }
    inline void    _SET_VEHICLE_AIR_CONTROL_ENABLED(Entity p0, bool p1) { invoke<void>(0xCEE10C4718B0D4ADull, p0, p1); }
    inline void    _SET_VEHICLE_ALARM_TIME(Entity p0, int p1) { invoke<void>(0x10F7701F2CDFDC59ull, p0, p1); }
    inline void    _SET_VEHICLE_ALL_LIGHTS_ON(Entity p0, bool toggle) { invoke<void>(0x330984446DA4D737ull, p0, toggle); }
    inline void    _SET_VEHICLE_ALLOW_SCRIPTED_INPUT(Entity p0, bool p1) { invoke<void>(0x94B68849B4AE98ADull, p0, p1); }
    inline void    _SET_VEHICLE_ARTICULATED_JOINT_ANGLE(Entity p0, int p1, float p2) { invoke<void>(0xE385B1084ABE6B63ull, p0, p1, p2); }
    inline void    _SET_VEHICLE_ARTICULATED_JOINT_ANGLE_SPEED(Entity p0, int axis, float value) { invoke<void>(0xC8BFEBB65D78B4E6ull, p0, axis, value); }
    inline void    _SET_VEHICLE_ARTICULATED_JOINT_CONTROL_ENABLED(Entity p0, bool p1) { invoke<void>(0xE6589CA2122D5D42ull, p0, p1); }
    inline void    _SET_VEHICLE_ARTICULATED_JOINT_LIMITS(Entity p0, int p1, float p2, float p3) { invoke<void>(0x44910DF88ADCA835ull, p0, p1, p2, p3); }
    inline void    _SET_VEHICLE_ARTICULATED_JOINT_USE_TARGET(Entity p0, int p1, bool p2) { invoke<void>(0x2EC822AA99C53D68ull, p0, p1, p2); }
    inline void    _SET_VEHICLE_CAN_BE_COMMANDEERED(Entity p0, bool p1) { invoke<void>(0x59D3075D3CDA5945ull, p0, p1); }
    inline void    _SET_VEHICLE_CAN_OPERATE_LIGHTS(Entity p0, bool p1) { invoke<void>(0x1AE2DB228675D0A9ull, p0, p1); }
    inline void    _SET_VEHICLE_CAN_PULL_OVER(Entity p0, bool p1) { invoke<void>(0x644FAD83099BCA80ull, p0, p1); }
    inline void    _SET_VEHICLE_CAN_START_ENGINE(Entity p0, bool p1) { invoke<void>(0x04EAE2A0D72C38BFull, p0, p1); }
    inline void    _SET_VEHICLE_CAN_USE_TARGETING(Entity p0, bool toggle) { invoke<void>(0x50A8695BA4DD157Dull, p0, toggle); }
    inline void    _SET_VEHICLE_CONTROL_INPUT_ENABLED(Any p0, Any p1, Any p2, Any p3) { invoke<void>(0xCE8D72FFBB04E340ull, p0, p1, p2, p3); }
    inline void    _SET_VEHICLE_CONTROL_INPUT_FLOAT(Any p0, Any p1, Any p2, Any p3, Any p4) { invoke<void>(0x67ECBD982B3D09A5ull, p0, p1, p2, p3, p4); }
    inline void    _SET_VEHICLE_CONTROL_INPUT_INT(Any p0, Any p1, Any p2, Any p3, Any p4) { invoke<void>(0xB400FB7162A3A5BEull, p0, p1, p2, p3, p4); }
    inline void    _SET_VEHICLE_CRIME_RESPONSE_DISABLED(Entity p0, bool p1) { invoke<void>(0x7B82813A5F4CB43Full, p0, p1); }
    inline void    _SET_VEHICLE_DAMAGE_ENABLED(Vehicle p0, bool p1) { invoke<void>(0x09BC1070B32D8BD9ull, p0, p1); }
    inline void    _SET_VEHICLE_DAMAGE_MODE_ENABLED(Entity p0, bool p1) { invoke<void>(0xF1A556FF345A1F7Aull, p0, p1); }
    inline void    _SET_VEHICLE_DEFORMATION_DISABLED(Entity p0, bool p1) { invoke<void>(0xDD0FC4180A6C4582ull, p0, p1); }
    inline void    _SET_VEHICLE_DEFORMATION_SCALE(Entity p0, float scale) { invoke<void>(0x900563B76B45FEF7ull, p0, scale); }
    inline void    _SET_VEHICLE_DENSITY_MULTIPLIER_CAP(float p0) { invoke<void>(0x5500241FDEFFE663ull, p0); }
    inline void    _SET_VEHICLE_DENSITY_MULTIPLIER_ON_ROADS_THIS_FRAME(float multiplier) { invoke<void>(0x48E24B3273B0167Dull, multiplier); }
    inline void    _SET_VEHICLE_DESTRUCTION_MODE(Entity p0, bool p1) { invoke<void>(0x0EF09C0BCE05C4ADull, p0, p1); }
    inline void    _SET_VEHICLE_DIGGER_ARM_POSITION(Entity p0, float p1) { invoke<void>(0xD1C9210493224FBFull, p0, p1); }
    inline void    _SET_VEHICLE_DOOR_HELD_SHUT(Entity p0, int doorIndex, bool toggle) { invoke<void>(0xF130C437FD58B580ull, p0, doorIndex, toggle); }
    inline void    _SET_VEHICLE_DOOR_KEEP_OPEN(Entity p0, int doorIndex, bool toggle) { invoke<void>(0x148D253A58F70D6Aull, p0, doorIndex, toggle); }
    inline void    _SET_VEHICLE_DOORS_LOCKED_FOR_PED(Entity p0, Ped p1, bool p2) { invoke<void>(0x88EA2F09E464074Eull, p0, p1, p2); }
    inline void    _SET_VEHICLE_FOLLOWS_TRAFFIC_RULES(Entity p0, bool p1) { invoke<void>(0xE58DF7C6A242574Aull, p0, p1); }
    inline void    _SET_VEHICLE_HAS_OVERRIDDEN_LIGHTS(Entity p0) { invoke<void>(0xF407B85AD006F6F0ull, p0); }
    inline void    _SET_VEHICLE_HEADLIGHTS_DISABLED(Entity p0, bool p1) { invoke<void>(0x815106AA134B48C1ull, p0, p1); }
    inline void    _SET_VEHICLE_IS_REGISTERED_FOR_EVENTS(Entity p0, bool p1) { invoke<void>(0xF8AF6C4B3908C2ADull, p0, p1); }
    inline void    _SET_VEHICLE_LIGHTS_FORCED_OFF(Entity p0, bool toggle) { invoke<void>(0xD5CB7CBD91099B78ull, p0, toggle); }
    inline void    _SET_VEHICLE_MAXIMUM_AND_MINIMUM_GEAR(Entity p0, int p1, int p2) { invoke<void>(0xAD1695F626AD9EE8ull, p0, p1, p2); }
    inline void    _SET_VEHICLE_MUD_LEVEL(Vehicle vehicle, float mudLevel) { invoke<void>(0x9B34CD75B2EA1B68ull, vehicle, mudLevel); }
    inline void    _SET_VEHICLE_NEEDS_KEYS(Entity p0, bool p1) { invoke<void>(0xE0EF4FFB6A7C23C7ull, p0, p1); }
    inline void    _SET_VEHICLE_NEVER_UNLOCKS(Entity p0, bool p1) { invoke<void>(0xEF7185CF3B34C7C6ull, p0, p1); }
    inline void    _SET_VEHICLE_OVERRIDE_CONTROL_INPUTS(Entity p0, bool toggle) { invoke<void>(0x25E1A7CCE49C0CF5ull, p0, toggle); }
    inline bool    _SET_VEHICLE_PARAMETER_TO_DEFAULT(Entity p0, Hash partHash, Hash parameterHash) { return invoke<bool>(0xD525D75318B2353Cull, p0, partHash, parameterHash); }
    inline void    _SET_VEHICLE_PARKED(Entity p0, bool p1) { invoke<void>(0xB38E458478468B1Aull, p0, p1); }
    inline void    _SET_VEHICLE_PART_CAN_BE_BROKEN_OFF(Entity p0, bool p1) { invoke<void>(0x4206462198644846ull, p0, p1); }
    inline void    _SET_VEHICLE_PART_CAN_BE_DAMAGED(Entity p0, bool p1) { invoke<void>(0x763A381E2860FF6Bull, p0, p1); }
    inline void    _SET_VEHICLE_PART_CAN_TAKE_DAMAGE(Entity p0, bool toggle) { invoke<void>(0x5F3B5E8B3A87F93Aull, p0, toggle); }
    inline void    _SET_VEHICLE_PART_DAMAGE(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7, Any p8) { invoke<void>(0x7D6D6C67FD875D32ull, p0, p1, p2, p3, p4, p5, p6, p7, p8); }
    inline void    _SET_VEHICLE_PART_DAMAGE_STATE(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7) { invoke<void>(0x51DC189B5D8AEC27ull, p0, p1, p2, p3, p4, p5, p6, p7); }
    inline void    _SET_VEHICLE_PART_GROUP_DAMAGE(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7, Any p8) { invoke<void>(0xAE3C5DD8D5A27CA5ull, p0, p1, p2, p3, p4, p5, p6, p7, p8); }
    inline void    _SET_VEHICLE_PART_GROUP_DAMAGE_STATE(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7) { invoke<void>(0x3D6794180DCB4191ull, p0, p1, p2, p3, p4, p5, p6, p7); }
    inline void    _SET_VEHICLE_PART_MAX_DAMAGE(Entity p0, int p1, float p2) { invoke<void>(0xE328B8CEB1FC19FAull, p0, p1, p2); }
    inline Any     _SET_VEHICLE_PART_PARAMETER(Any p0, Any p1, Any p2, Any p3, Any p4) { return invoke<Any>(0x610E49FFC0081A6Cull, p0, p1, p2, p3, p4); }
    inline void    _SET_VEHICLE_PICKUP_ARM_LOCKED(Entity p0, bool toggle) { invoke<void>(0x5B8FBCE89C08F648ull, p0, toggle); }
    inline void    _SET_VEHICLE_PITCH_BIAS(Entity p0, float p1) { invoke<void>(0x112FE25D2FF11EC7ull, p0, p1); }
    inline void    _SET_VEHICLE_RANDOM_DAMAGE_ENABLED(bool toggle) { invoke<void>(0xD377B03B40FA2AC5ull, toggle); }
    inline void    _SET_VEHICLE_REMOVE_ON_CLEANUP(Entity p0, bool p1) { invoke<void>(0x045FA25F3C663376ull, p0, p1); }
    inline void    _SET_VEHICLE_ROAD_LINK_FORCED(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5) { invoke<void>(0x29FD7AC33D19D987ull, p0, p1, p2, p3, p4, p5); }
    inline void    _SET_VEHICLE_ROLL_BIAS(Entity p0, float p1) { invoke<void>(0x67096786675FFCB9ull, p0, p1); }
    inline void    _SET_VEHICLE_SECONDARY_PREFETCH_COORDS(Vector3 p0, int p1) { invoke<void>(0xFA91C563F03ADBB8ull, p0, p1); }
    inline void    _SET_VEHICLE_SLOW_AT_CORNERS(Entity p0, bool p1) { invoke<void>(0x93B1AD06A957D264ull, p0, p1); }
    inline void    _SET_VEHICLE_SMOOTH_STEERING(Entity p0, bool p1) { invoke<void>(0x8604DA1A956F997Cull, p0, p1); }
    inline void    _SET_VEHICLE_SPECIAL_LIGHTS(Vehicle p0, bool toggle) { invoke<void>(0x1B9107B9A2DDFF65ull, p0, toggle); }
    inline void    _SET_VEHICLE_STATIONARY_AI(Entity p0, bool toggle) { invoke<void>(0x3DF58423E9949391ull, p0, toggle); }
    inline void    _SET_VEHICLE_STAY_ALIVE_TIMEOUT(Entity p0) { invoke<void>(0x422CD0CBFB0FA862ull, p0); }
    inline void    _SET_VEHICLE_STUCK_TIMER_LIMITS(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5) { invoke<void>(0xBF127666B81CD656ull, p0, p1, p2, p3, p4, p5); }
    inline void    _SET_VEHICLE_TRACKED_FOR_PLAYER(Entity p0, bool toggle) { invoke<void>(0x965BAB901B3D392Eull, p0, toggle); }
    inline void    _SET_VEHICLE_TYRE_BULLETPROOF(Entity p0, int p1, bool p2) { invoke<void>(0x066BB7701A1F08A3ull, p0, p1, p2); }
    inline void    _SET_VEHICLE_WEAPON_AIM_AT_COORD(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7, Any p8) { invoke<void>(0xA7EA74E43F9AD851ull, p0, p1, p2, p3, p4, p5, p6, p7, p8); }
    inline void    _SET_VEHICLE_WET_LEVEL(Vehicle vehicle, float wetLevel) { invoke<void>(0x9042E078A5544F60ull, vehicle, wetLevel); }
    inline void    _SET_VEHICLE_WILL_USE_SHORTCUTS(Entity p0, bool p1) { invoke<void>(0x653CCE72EB25BF95ull, p0, p1); }
    inline void    _SHIELD_VEHICLE_PARTS(Entity p0, bool p1) { invoke<void>(0x8FB505306D7A104Cull, p0, p1); }
    inline void    _SHIELD_VEHICLE_PROOFS(Entity p0, bool p1) { invoke<void>(0x05ACF97CB2FF90DCull, p0, p1); }
    inline void    _SHIFT_VEHICLE_INTERIOR_LIGHT_INTENSITY(Any p0, Any p1, Any p2) { invoke<void>(0xAB0EAE71BC5183FCull, p0, p1, p2); }
    inline void    _START_FOLLOW_VEHICLE_OFFSET(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7, Any p8, Any p9, Any p10, Any p11, Any p12, Any p13, Any p14, Any p15) { invoke<void>(0xBD344EA606A608E5ull, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14, p15); }
    inline void    _START_VEHICLE_CONTROL_INPUT_MODIFIER(Entity p0, int p1) { invoke<void>(0xD37DE96EBD7E76AFull, p0, p1); }
    inline void    _STOP_ALL_VEHICLE_BEHAVIOURS(Any p0, Any p1) { invoke<void>(0x0261F9CB4CC307DCull, p0, p1); }
    inline void    _STOP_FOLLOW_VEHICLE_OFFSET(Entity p0) { invoke<void>(0x528B413D75A2E3E8ull, p0); }
    inline void    _STOP_HELI_WAYPOINT_PLAYBACK_OVERRIDE(Any p0, Any p1) { invoke<void>(0x559F02CA6A239557ull, p0, p1); }
    inline void    _STOP_VEHICLE_ALARM(Entity p0, bool stopHorn) { invoke<void>(0x2D3301DFFC5A2B99ull, p0, stopHorn); }
    inline void    _STOP_VEHICLE_CONTROL_INPUT_MODIFIER(Entity p0, Hash p1) { invoke<void>(0xA6B7FAA17851B238ull, p0, p1); }
    inline void    _STOP_VEHICLE_HORN(Entity p0) { invoke<void>(0xF11E7CCD193A47CCull, p0); }
    inline int     _STORE_VEHICLE_STATE(Entity p0) { return invoke<int>(0x22F74E670A7452D6ull, p0); }
    inline bool    _SUPPORTS_VEHICLE_KEYS(Vehicle p0) { return invoke<bool>(0xD7975CEE62DF45D9ull, p0); }
    inline void    _SWAP_DRIVER_SEAT(Entity p0, bool p1) { invoke<void>(0x7582F73F5741F1F4ull, p0, p1); }
    inline void    _TRACK_VEHICLE_POSITION(Entity p0, bool toggle) { invoke<void>(0xB48B18AC6B115480ull, p0, toggle); }
    inline void    _TRIGGER_ENGINE_FAILURE(Entity p0) { invoke<void>(0x868063AAEC38E430ull, p0); }
    inline void    _TRIGGER_LOCALIZED_DIRT_AT_COORD(Entity p0, Vector3 coords, float radius, bool worldCoords) { invoke<void>(0xB9B374CC2F030170ull, p0, coords, radius, worldCoords); }
    inline void    _TRIGGER_PED_VEHICLE_LOCK_ACTION(Entity p0, Entity p1, bool p2) { invoke<void>(0x45CA593B91381B6Full, p0, p1, p2); }
    inline void    _TRIGGER_SCRIPTED_VEHICLE_SWERVE(Entity p0, bool direction) { invoke<void>(0xDC8C88C37BC1E494ull, p0, direction); }
    inline void    _TRIGGER_TRAIN_WHISTLE(Vehicle train, Hash whistleSequence, bool p2, bool p3) { invoke<void>(0x9CA33D4D301EDD13ull, train, whistleSequence, p2, p3); }
    inline Any     _TRY_GET_VEHICLE_CONTROL_INPUT_INT(Any p0, Any p1, Any p2, Any p3) { return invoke<Any>(0x42BCC36F0815FE67ull, p0, p1, p2, p3); }
    inline Any     _TRY_GET_VEHICLE_CONTROL_INPUT_VALUE(Any p0, Any p1, Any p2, Any p3) { return invoke<Any>(0x2FB102F52A8CC950ull, p0, p1, p2, p3); }
    inline void    _UNDO_ALL_TRACKED_VEHICLE_TYPES() { invoke<void>(0xA47B83E466CA7A14ull); }
    inline void    _UNLINK_TRACKED_VEHICLE_TYPE(int p0) { invoke<void>(0x9B1C7A04C6E4296Cull, p0); }
    inline void    _UNREGISTER_ALL_VEHICLE_STUCK_TIMEOUTS(Vehicle p0) { invoke<void>(0x658EC017F69F28BDull, p0); }
    inline void    _UNREGISTER_VEHICLE_STUCK_TIMEOUT(Entity p0, int p1) { invoke<void>(0x3662484A019EC053ull, p0, p1); }
    inline bool    _UPDATE_KEPT_VEHICLE_STATE(Entity p0, int p1, bool p2) { return invoke<bool>(0x2D38D84FA78DE555ull, p0, p1, p2); }
    inline bool    _VEHICLE_IS_KEY_LOCKED(Entity p0) { return invoke<bool>(0x4ED3FB8C7EAA94AFull, p0); }
    inline bool    _VEHICLE_IS_TOW_TRUCK(Vehicle p0) { return invoke<bool>(0xD972C27B2C02FCC7ull, p0); }
    inline Any     _VEHICLE_IS_VALID_MODEL_HASH(Any p0) { return invoke<Any>(0x34EC359184E16AE4ull, p0); }
    inline void    ADD_VEHICLE_STUCK_CHECK_WITH_WARP(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7) { invoke<void>(0xF68C07BB40B1A8E9ull, p0, p1, p2, p3, p4, p5, p6, p7); }
    inline void    ADD_VEHICLE_UPSIDEDOWN_CHECK(Entity p0) { invoke<void>(0x3A60943E38F056FCull, p0); }
    inline bool    ARE_ALL_VEHICLE_WINDOWS_INTACT(Entity p0) { return invoke<bool>(0x5BC35F59B5296BF2ull, p0); }
    inline bool    ARE_ANY_VEHICLE_SEATS_FREE(Vehicle vehicle, bool p1) { return invoke<bool>(0xA5E49BD65F5BDBAFull, vehicle, p1); }
    inline bool    ARE_PLANE_CONTROL_PANELS_INTACT(Entity p0, Any p1) { return invoke<bool>(0x5D6E3ED8190FB1A0ull, p0, p1); }
    inline bool    ARE_PLANE_PROPELLERS_INTACT(Entity plane) { return invoke<bool>(0xDB6F2B9CDDEE9300ull, plane); }
    inline bool    ARE_WINGS_OF_PLANE_INTACT(Entity p0) { return invoke<bool>(0x4563A26F481C4259ull, p0); }
    inline void    ATTACH_CONTAINER_TO_HANDLER_FRAME_WHEN_LINED_UP(Any p0, Any p1, Any p2, Any p3) { invoke<void>(0x3834F382E4AF4596ull, p0, p1, p2, p3); }
    inline void    ATTACH_ENTITY_TO_CARGOBOB(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6) { invoke<void>(0xEFC0EC16E9C3227Dull, p0, p1, p2, p3, p4, p5, p6); }
    inline void    ATTACH_VEHICLE_ON_TO_TRAILER(Entity p0, Entity trailer, int slot) { invoke<void>(0x239E7047ECACEBD3ull, p0, trailer, slot); }
    inline void    ATTACH_VEHICLE_TO_CARGOBOB(Entity p0, Entity p1, Any p2, Any p3, Any p4) { invoke<void>(0x0E6ECF1C245613A7ull, p0, p1, p2, p3, p4); }
    inline void    ATTACH_VEHICLE_TO_TRAILER(Entity p0, Entity p1, float p2) { invoke<void>(0x7423906E9A963923ull, p0, p1, p2); }
    inline void    BRING_VEHICLE_TO_HALT(Vehicle vehicle, float distance, int duration, bool unknown, bool p4) { invoke<void>(0x61CD95DFD9F4170Full, vehicle, distance, duration, unknown, p4); }
    inline bool    CAN_ANCHOR_BOAT_HERE(Entity p0) { return invoke<bool>(0x17BBFE4ACBF7D4FBull, p0); }
    inline void    CLEAR_LAST_DRIVEN_VEHICLE() { invoke<void>(0x8220BB95272A44A8ull); }
    inline void    CLEAR_VEHICLE_GENERATOR_AREA_OF_INTEREST() { invoke<void>(0xC4AD19D8F7614287ull); }
    inline void    CLEAR_VEHICLE_PETROLTANK_FIRE_CULPRIT(Entity p0) { invoke<void>(0xD7D7C7A6864E6652ull, p0); }
    inline void    CLEAR_VEHICLE_ROUTE_HISTORY(Entity p0) { invoke<void>(0xD7BA8774BEA96B8Full, p0); }
    inline void    CONTROL_LANDING_GEAR(Entity p0, int p1) { invoke<void>(0xEA900015AEBAFFA7ull, p0, p1); }
    inline void    CREATE_PICK_UP_ROPE_FOR_CARGOBOB(Entity p0, Any p1) { invoke<void>(0x47C77FC1BD0B5A74ull, p0, p1); }
    inline void    DELETE_ALL_TRAINS() { invoke<void>(0x7A0E80085CEDF5ECull); }
    inline void    DELETE_MISSION_TRAIN(Vehicle* train) { invoke<void>(0xF8174A8FF2C9CF04ull, train); }
    inline void    DELETE_VEHICLE(Vehicle* vehicle) { invoke<void>(0x73B58F071DF56F62ull, vehicle); }
    inline void    DETACH_ENTITY_FROM_CARGOBOB(Entity cargobob, Entity p1) { invoke<void>(0x91753F641F5D1848ull, cargobob, p1); }
    inline bool    DETACH_VEHICLE_FROM_ANY_CARGOBOB(Entity p0) { return invoke<bool>(0xFDC3FF6D4426BD55ull, p0); }
    inline int     DETACH_VEHICLE_FROM_ANY_TOW_TRUCK(Any p0, Any p1) { return invoke<int>(0x2A6CF278FD7300BDull, p0, p1); }
    inline void    DETACH_VEHICLE_FROM_TOW_TRUCK(Entity p0, Entity p1) { invoke<void>(0x52217E13FD005437ull, p0, p1); }
    inline void    DETACH_VEHICLE_FROM_TRAILER(Entity p0) { invoke<void>(0xC2AA01AE86445C34ull, p0); }
    inline bool    DOES_VEHICLE_HAVE_ROOF(Entity p0) { return invoke<bool>(0x1D786AA96BCE2FAFull, p0); }
    inline bool    DOES_VEHICLE_HAVE_STUCK_VEHICLE_CHECK(Entity p0) { return invoke<bool>(0x8D195A833E7B9681ull, p0); }
    inline bool    DOES_VEHICLE_HAVE_WEAPONS(Entity p0) { return invoke<bool>(0x73ECAFC5B85FCEBBull, p0); }
    inline void    EXPLODE_VEHICLE(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5) { invoke<void>(0x13A896288A231261ull, p0, p1, p2, p3, p4, p5); }
    inline Any     GET_BREAKABLE_VEHICLE_LOCK_OBJECT(Any p0, Any p1, Any p2) { return invoke<Any>(0x46BF6C6691559A1Dull, p0, p1, p2); }
    inline Vehicle GET_CLOSEST_VEHICLE(Vector3 pos, float radius, Hash modelHash, int flags) { return invoke<Vehicle>(0xC9BAE7E4AD0BA2FCull, pos, radius, modelHash, flags); }
    inline int     GET_CONVERTIBLE_ROOF_STATE(Vehicle p0) { return invoke<int>(0xB0FD0B996326BA85ull, p0); }
    inline Any     GET_DISPLAY_NAME_FROM_VEHICLE_MODEL(Any p0) { return invoke<Any>(0x18E48FD30685E9FAull, p0); }
    inline Ped     GET_DRIVER_OF_VEHICLE(Vehicle vehicle) { return invoke<Ped>(0x9C8175D8D69C4A3Eull, vehicle); }
    inline Any     GET_ENTITY_ATTACHED_TO_CARGOBOB(Any p0, Any p1) { return invoke<Any>(0x6F01E9E1DD20E629ull, p0, p1); }
    inline Any     GET_ENTITY_ATTACHED_TO_TOW_TRUCK(Any p0, Any p1) { return invoke<Any>(0xC0A55E5736330E13ull, p0, p1); }
    inline float   GET_HELI_MAIN_ROTOR_HEALTH(Entity p0) { return invoke<float>(0xD47F7ED518D78418ull, p0); }
    inline bool    GET_IS_BOAT_CAPSIZED(Entity p0) { return invoke<bool>(0xEE4205B1CDCE0A87ull, p0); }
    inline bool    GET_IS_LEFT_VEHICLE_HEADLIGHT_DAMAGED(Entity p0) { return invoke<bool>(0x91C3DD274DB23C2Bull, p0); }
    inline bool    GET_IS_RIGHT_VEHICLE_HEADLIGHT_DAMAGED(Entity p0) { return invoke<bool>(0xBC956B2BF73179A5ull, p0); }
    inline bool    GET_IS_VEHICLE_ENGINE_RUNNING(Vehicle p0) { return invoke<bool>(0xD33613CFE552CF8Aull, p0); }
    inline int     GET_LANDING_GEAR_STATE(Entity p0) { return invoke<int>(0xE0A329F24C24000Full, p0); }
    inline Vehicle GET_LAST_DRIVEN_VEHICLE() { return invoke<Vehicle>(0x4696A1E656B0C1F5ull); }
    inline Ped     GET_LAST_PED_IN_VEHICLE_SEAT(Vehicle vehicle, int seatIndex) { return invoke<Ped>(0x011502588BA7C4E6ull, vehicle, seatIndex); }
    inline Any     GET_MAKE_NAME_FROM_VEHICLE_MODEL(Any p0) { return invoke<Any>(0x0ED48AFE8A2DE9E3ull, p0); }
    inline int     GET_NUM_BREAKABLE_VEHICLE_LOCK_OBJECTS(Entity p0) { return invoke<int>(0xED2A9000E44053EBull, p0); }
    inline int     GET_NUMBER_OF_VEHICLE_DOORS(Entity p0) { return invoke<int>(0x187C68171888220Cull, p0); }
    inline Ped     GET_PED_IN_VEHICLE_SEAT(Vehicle vehicle, int seatIndex) { return invoke<Ped>(0x8F49AC9944BF22DDull, vehicle, seatIndex); }
    inline Any     GET_RANDOM_VEHICLE_BACK_BUMPER_IN_SPHERE(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6) { return invoke<Any>(0xCAC92F6C14265773ull, p0, p1, p2, p3, p4, p5, p6); }
    inline Any     GET_RANDOM_VEHICLE_FRONT_BUMPER_IN_SPHERE(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6) { return invoke<Any>(0x067936C0C47A72C9ull, p0, p1, p2, p3, p4, p5, p6); }
    inline Any     GET_RANDOM_VEHICLE_IN_SPHERE(Any p0, Any p1, Any p2, Any p3, Any p4) { return invoke<Any>(0x9BF5426069120B2Aull, p0, p1, p2, p3, p4); }
    inline Vehicle GET_TRAIN_CARRIAGE(Vehicle train, int trailerNumber) { return invoke<Vehicle>(0xB3246CD32F04F6C5ull, train, trailerNumber); }
    inline Any     GET_VEHICLE_ATTACHED_TO_CARGOBOB(Any p0, Any p1) { return invoke<Any>(0xA6C187F86AE53D5Full, p0, p1); }
    inline float   GET_VEHICLE_BODY_HEALTH(Vehicle vehicle) { return invoke<float>(0x81CC3E91BDEEC47Aull, vehicle); }
    inline int     GET_VEHICLE_CAUSE_OF_DESTRUCTION(Entity p0) { return invoke<int>(0x0B586D9EFBE0BE69ull, p0); }
    inline int     GET_VEHICLE_CLASS(Vehicle p0) { return invoke<int>(0xB9A1D69F41F0839Eull, p0); }
    inline Any     GET_VEHICLE_CLASS_FROM_NAME(Any p0) { return invoke<Any>(0x295D8BE7A3545C70ull, p0); }
    inline float   GET_VEHICLE_DIRT_LEVEL(Entity p0) { return invoke<float>(0x08DEC77710F86AAAull, p0); }
    inline float   GET_VEHICLE_DOOR_ANGLE_RATIO(Entity p0, int p1) { return invoke<float>(0x098A5D55219FEBD4ull, p0, p1); }
    inline int     GET_VEHICLE_DOOR_LOCK_STATUS(Vehicle vehicle) { return invoke<int>(0xB0DB962C379802EBull, vehicle); }
    inline float   GET_VEHICLE_ENGINE_HEALTH(Vehicle vehicle) { return invoke<float>(0xBC4DDF7E6F240053ull, vehicle); }
    inline float   GET_VEHICLE_ENVEFF_SCALE(Entity p0) { return invoke<float>(0xC69FD0AC27EBDCDCull, p0); }
    inline float   GET_VEHICLE_ESTIMATED_MAX_SPEED(Vehicle vehicle) { return invoke<float>(0x6EAD60F401AD0CBBull, vehicle); }
    inline int     GET_VEHICLE_INDIVIDUAL_DOOR_LOCK_STATUS(Entity p0, int p1) { return invoke<int>(0xE972168150B97EF6ull, p0, p1); }
    inline int     GET_VEHICLE_LAYOUT_HASH(Entity p0) { return invoke<int>(0xB9DE77E58B70307Full, p0); }
    inline int     GET_VEHICLE_MAX_NUMBER_OF_PASSENGERS(Vehicle vehicle) { return invoke<int>(0xEA19D1F9563AA0E3ull, vehicle); }
    inline int     GET_VEHICLE_MODEL_NUMBER_OF_SEATS(Hash modelHash) { return invoke<int>(0x00C5E83C65A878C9ull, modelHash); }
    inline int     GET_VEHICLE_MODEL_VALUE(int p0) { return invoke<int>(0xA81D93C14400F82Aull, p0); }
    inline int     GET_VEHICLE_NUM_OF_BROKEN_OFF_PARTS(Entity p0) { return invoke<int>(0x0C94A506AA60A6C2ull, p0); }
    inline int     GET_VEHICLE_NUMBER_OF_PASSENGERS(Vehicle vehicle) { return invoke<int>(0x8832864DA60C0E9Aull, vehicle); }
    inline float   GET_VEHICLE_PETROL_TANK_HEALTH(Vehicle vehicle) { return invoke<float>(0x92AF6741E1A564CAull, vehicle); }
    inline int     GET_VEHICLE_PLATE_TYPE(Entity p0) { return invoke<int>(0x326D86CE4371B078ull, p0); }
    inline bool    GET_VEHICLE_TRAILER_VEHICLE(Vehicle vehicle, Vehicle* trailer) { return invoke<bool>(0x613CF8BE307985DCull, vehicle, trailer); }
    inline bool    GET_VEHICLE_TYRES_CAN_BURST(Entity p0) { return invoke<bool>(0x04A118052839F2CCull, p0); }
    inline bool    HAS_INSTANT_FILL_VEHICLE_POPULATION_FINISHED() { return invoke<bool>(0xA1E703CED8FE2FE2ull); }
    inline bool    HAS_VEHICLE_ASSET_LOADED(Hash vehicleAsset) { return invoke<bool>(0xB436EC3746CA0CEAull, vehicleAsset); }
    inline void    INSTANTLY_FILL_VEHICLE_POPULATION() { invoke<void>(0xCFD94ED0E00FF24Bull); }
    inline bool    IS_ANY_PED_RAPPELLING_FROM_HELI(Entity p0) { return invoke<bool>(0x3C606152DC93FBC2ull, p0); }
    inline bool    IS_BIG_VEHICLE(Vehicle p0) { return invoke<bool>(0x3B8DE6D73078E050ull, p0); }
    inline bool    IS_BOAT_ANCHORED(Entity p0) { return invoke<bool>(0x9189233313C710ACull, p0); }
    inline bool    IS_ENTRY_POINT_FOR_SEAT_CLEAR(Ped ped, Vehicle vehicle, int seatIndex, bool side, bool onEnter) { return invoke<bool>(0x0B5C14A87F22334Dull, ped, vehicle, seatIndex, side, onEnter); }
    inline bool    IS_HELI_PART_BROKEN(Entity p0, bool p1, bool p2, bool p3) { return invoke<bool>(0x573F05454566636Aull, p0, p1, p2, p3); }
    inline bool    IS_NITROUS_ACTIVE(Entity p0) { return invoke<bool>(0x6A3A984C13B3B0E7ull, p0); }
    inline bool    IS_SEAT_WARP_ONLY(Vehicle p0, int p1) { return invoke<bool>(0xB24186B0315E971Bull, p0, p1); }
    inline Any     IS_THIS_MODEL_A_BICYCLE(Any p0) { return invoke<Any>(0xD7CA5AE9D45F5198ull, p0); }
    inline Any     IS_THIS_MODEL_A_BIKE(Any p0) { return invoke<Any>(0xDEDA33888CCE42E0ull, p0); }
    inline bool    IS_THIS_MODEL_A_BOAT(Hash model) { return invoke<bool>(0xA48BC4EA86630383ull, model); }
    inline Any     IS_THIS_MODEL_A_CAR(Any p0) { return invoke<Any>(0x6241EB3F464A92E9ull, p0); }
    inline Any     IS_THIS_MODEL_A_HELI(Any p0) { return invoke<Any>(0xB9874E62FB539C94ull, p0); }
    inline Any     IS_THIS_MODEL_A_PLANE(Any p0) { return invoke<Any>(0x535078529427C5E3ull, p0); }
    inline Any     IS_THIS_MODEL_A_QUADBIKE(Any p0) { return invoke<Any>(0xEAFCEB0E8164EABFull, p0); }
    inline bool    IS_THIS_MODEL_A_TRAIN(Hash model) { return invoke<bool>(0x3E120E8B03F73707ull, model); }
    inline bool    IS_TURRET_SEAT(Vehicle p0, int p1) { return invoke<bool>(0x8E42F445123DFA25ull, p0, p1); }
    inline bool    IS_VEHICLE_A_CONVERTIBLE(Vehicle p0, bool p1) { return invoke<bool>(0x4393C2F18484220Cull, p0, p1); }
    inline bool    IS_VEHICLE_ALARM_ACTIVATED(Vehicle p0) { return invoke<bool>(0xBADBA0A62170658Bull, p0); }
    inline bool    IS_VEHICLE_ATTACHED_TO_TOW_TRUCK(Vehicle p0, Entity p1) { return invoke<bool>(0xCF8C9C9D77880E7Aull, p0, p1); }
    inline bool    IS_VEHICLE_ATTACHED_TO_TRAILER(Entity p0) { return invoke<bool>(0xC427798F0A4DD78Dull, p0); }
    inline bool    IS_VEHICLE_DOOR_DAMAGED(Entity p0, int p1) { return invoke<bool>(0x1CCF9BB8A9653CFAull, p0, p1); }
    inline bool    IS_VEHICLE_DOOR_FULLY_OPEN(Vehicle vehicle, int doorId) { return invoke<bool>(0xC3856EF8851E6EEBull, vehicle, doorId); }
    inline bool    IS_VEHICLE_DRIVEABLE(Vehicle vehicle, bool p1, bool p2) { return invoke<bool>(0xF09D8C864792D64Eull, vehicle, p1, p2); }
    inline bool    IS_VEHICLE_EXTRA_TURNED_ON(Entity p0, int p1) { return invoke<bool>(0xDAE82BAE3137EEBDull, p0, p1); }
    inline bool    IS_VEHICLE_HIGH_DETAIL(Entity p0) { return invoke<bool>(0x219079AB3CB207ECull, p0); }
    inline bool    IS_VEHICLE_IN_BURNOUT(Vehicle vehicle) { return invoke<bool>(0x03F9F3B7C0AFD657ull, vehicle); }
    inline bool    IS_VEHICLE_MODEL(Vehicle vehicle, Hash model) { return invoke<bool>(0x385DDBAAFFBA5AB1ull, vehicle, model); }
    inline bool    IS_VEHICLE_ON_ALL_WHEELS(Vehicle vehicle) { return invoke<bool>(0xD69AB11FF2A2EE6Aull, vehicle); }
    inline bool    IS_VEHICLE_ON_FIRE(Entity p0) { return invoke<bool>(0xAC4B03AA1BBE659Cull, p0); }
    inline bool    IS_VEHICLE_SEARCHLIGHT_ON(Entity p0) { return invoke<bool>(0x75184D8663916D1Full, p0); }
    inline bool    IS_VEHICLE_SEAT_FREE(Vehicle vehicle, int seatIndex) { return invoke<bool>(0x355B131B1FAD3E4Eull, vehicle, seatIndex); }
    inline bool    IS_VEHICLE_SIREN_AUDIO_ON(Entity p0) { return invoke<bool>(0xC32047AEEAF9E21Bull, p0); }
    inline bool    IS_VEHICLE_SIREN_ON(Vehicle p0) { return invoke<bool>(0x2BD8340A7E0612F6ull, p0); }
    inline bool    IS_VEHICLE_STOLEN(Entity p0) { return invoke<bool>(0x14E9193CDDCCA2CFull, p0); }
    inline bool    IS_VEHICLE_STOPPED(Vehicle vehicle) { return invoke<bool>(0x8CECADBE873CCEE5ull, vehicle); }
    inline bool    IS_VEHICLE_STOPPED_AT_TRAFFIC_LIGHTS(Entity p0) { return invoke<bool>(0xA6F8F9EADD35F464ull, p0); }
    inline bool    IS_VEHICLE_STUCK_ON_ROOF(Entity p0) { return invoke<bool>(0x7A7FC329F4A12926ull, p0); }
    inline bool    IS_VEHICLE_STUCK_TIMER_UP(Vehicle vehicle, int stuckType, int ms) { return invoke<bool>(0x6C6AFC3AE54568ACull, vehicle, stuckType, ms); }
    inline bool    IS_VEHICLE_TYRE_BURST(Entity p0, int p1, bool p2) { return invoke<bool>(0x0522993D57192214ull, p0, p1, p2); }
    inline Any     IS_VEHICLE_WHEEL_DESTROYED(Any p0, Any p1, Any p2) { return invoke<Any>(0xD1B461FC37233075ull, p0, p1, p2); }
    inline bool    IS_VEHICLE_WINDOW_INTACT(Vehicle vehicle, int windowIndex) { return invoke<bool>(0xC1FA4ED3F186EF59ull, vehicle, windowIndex); }
    inline bool    IS_VEHICLE_WRECKED(Vehicle p0) { return invoke<bool>(0x3F617F44825B0699ull, p0); }
    inline void    LOWER_CONVERTIBLE_ROOF(Vehicle p0, bool instantlyLower) { invoke<void>(0x2B04D92D74EB602Dull, p0, instantlyLower); }
    inline void    LOWER_FORKLIFT_FORKS(Entity p0) { invoke<void>(0x5B0D1BD10525D76Cull, p0); }
    inline void    MODIFY_VEHICLE_TOP_SPEED(Vehicle vehicle, float value) { invoke<void>(0x8B353295CA526C73ull, vehicle, value); }
    inline void    RAISE_CONVERTIBLE_ROOF(Vehicle p0, bool instantlyRaise) { invoke<void>(0x7B979FB614C5499Eull, p0, instantlyRaise); }
    inline void    REMOVE_PICK_UP_ROPE_FOR_CARGOBOB(Entity p0) { invoke<void>(0xB556764C21EF8306ull, p0); }
    inline void    REMOVE_VEHICLE_ASSET(Hash vehicleAsset) { invoke<void>(0xA4C70A527775B198ull, vehicleAsset); }
    inline void    REMOVE_VEHICLE_STUCK_CHECK(Entity p0) { invoke<void>(0x52D51748927C61DDull, p0); }
    inline void    REMOVE_VEHICLE_UPSIDEDOWN_CHECK(Entity p0) { invoke<void>(0x90DCE48DDC4A0657ull, p0); }
    inline void    REMOVE_VEHICLE_WINDOW(Vehicle vehicle, int windowIndex) { invoke<void>(0xEA0D220E8BA0EA5Dull, vehicle, windowIndex); }
    inline void    REQUEST_VEHICLE_ASSET(Hash vehicleHash, int vehicleAsset) { invoke<void>(0xB9F054C57E5EA7EEull, vehicleHash, vehicleAsset); }
    inline void    REQUEST_VEHICLE_HIGH_DETAIL_MODEL(Vehicle vehicle) { invoke<void>(0x742DDCA87B47E108ull, vehicle); }
    inline void    RESET_VEHICLE_STUCK_TIMER(Vehicle vehicle, int nullAttributes) { invoke<void>(0x70827749DCD674B9ull, vehicle, nullAttributes); }
    inline void    RESET_VEHICLE_WHEELS(Entity p0, bool p1) { invoke<void>(0x2D591A002FDD2F1Dull, p0, p1); }
    inline Any     RETURN_TRAIN_INFO_FROM_HANDLE(Any p0, Any p1, Any p2, Any p3) { return invoke<Any>(0x14E5F2782BB15189ull, p0, p1, p2, p3); }
    inline void    ROLL_DOWN_WINDOW(Vehicle p0, int p1) { invoke<void>(0x295C2A6C00FD3840ull, p0, p1); }
    inline void    ROLL_DOWN_WINDOWS(Entity p0) { invoke<void>(0x96BAA334B9DDFC73ull, p0); }
    inline void    ROLL_UP_WINDOW(Vehicle p0, int p1) { invoke<void>(0xDA11EA31D6B94BA3ull, p0, p1); }
    inline void    SET_AIRCRAFT_PILOT_SKILL_NOISE_SCALAR(Any p0, Any p1, Any p2) { invoke<void>(0x15A8D414E7A35DC4ull, p0, p1, p2); }
    inline void    SET_ALL_VEHICLE_GENERATORS_ACTIVE() { invoke<void>(0x775FD3DBC2A69191ull); }
    inline void    SET_ALL_VEHICLE_GENERATORS_ACTIVE_IN_AREA(Vector3 pos1, Vector3 pos2, bool p6, bool p7) { invoke<void>(0x62AF3F33444ECB04ull, pos1, pos2, p6, p7); }
    inline void    SET_ALLOW_VEHICLE_EXPLODES_ON_CONTACT(Vehicle vehicle, bool p1) { invoke<void>(0x12821C6072CDCF5Full, vehicle, p1); }
    inline void    SET_AMBIENT_VEHICLE_RANGE_MULTIPLIER_THIS_FRAME(float p0) { invoke<void>(0xFA3FF61B2CBDA50Cull, p0); }
    inline void    SET_BIKE_EASY_TO_LAND(Entity p0, bool toggle) { invoke<void>(0x4BC5A54C77EE34E7ull, p0, toggle); }
    inline void    SET_BIKE_ON_STAND(Entity p0, float p1, float p2) { invoke<void>(0x796B354617DD1CEBull, p0, p1, p2); }
    inline void    SET_BOAT_ANCHOR(Vehicle vehicle, bool toggle) { invoke<void>(0xFA46D9A65154FBB0ull, vehicle, toggle); }
    inline void    SET_BOAT_DISABLE_AVOIDANCE(Entity p0, bool p1) { invoke<void>(0xC680D1B468E61AB3ull, p0, p1); }
    inline void    SET_BOAT_IGNORE_LAND_PROBES(Entity p0, bool toggle) { invoke<void>(0x5CFCF7E3AD0088EDull, p0, toggle); }
    inline void    SET_BOAT_LOW_LOD_ANCHOR_DISTANCE(Vehicle vehicle, float value) { invoke<void>(0xAAF295601CD9EACDull, vehicle, value); }
    inline void    SET_BOAT_REMAINS_ANCHORED_WHILE_PLAYER_IS_DRIVER(Vehicle vehicle, bool p1, bool p2) { invoke<void>(0xFA65C858D7988E0Cull, vehicle, p1, p2); }
    inline void    SET_BOAT_SINKS_WHEN_WRECKED(Vehicle vehicle, bool toggle) { invoke<void>(0x5FEE15E29D592CE8ull, vehicle, toggle); }
    inline void    SET_CAN_ADJUST_GROUND_CLEARANCE(Vehicle vehicle, bool p1) { invoke<void>(0x12BF570B582320B2ull, vehicle, p1); }
    inline void    SET_CAN_RESPRAY_VEHICLE(Entity p0, bool p1) { invoke<void>(0x83EC5DAEB55542D8ull, p0, p1); }
    inline void    SET_DISABLE_EXPLODE_FROM_BODY_DAMAGE_ON_COLLISION(Entity p0, bool p1) { invoke<void>(0xE92DAF88603C3425ull, p0, p1); }
    inline void    SET_DISABLE_PRETEND_OCCUPANTS(Entity p0, bool p1) { invoke<void>(0xBAFAA7F73ED6833Bull, p0, p1); }
    inline void    SET_DISABLE_RANDOM_TRAINS_THIS_FRAME(bool toggle) { invoke<void>(0x178990082BD779FCull, toggle); }
    inline void    SET_DISABLE_SUPERDUMMY(Vehicle vehicle, bool disable) { invoke<void>(0x2646BDFDE8E92878ull, vehicle, disable); }
    inline void    SET_DISABLE_VEHICLE_ENGINE_FIRES(Vehicle vehicle, bool p1) { invoke<void>(0xD4F946A12EB911A0ull, vehicle, p1); }
    inline void    SET_DISABLE_VEHICLE_PETROL_TANK_DAMAGE(Vehicle vehicle, bool toggle) { invoke<void>(0x5DFFE3EBA86A0418ull, vehicle, toggle); }
    inline void    SET_DISABLE_VEHICLE_PETROL_TANK_FIRES(Vehicle vehicle, bool toggle) { invoke<void>(0xE64FB50048F67954ull, vehicle, toggle); }
    inline void    SET_DONT_ALLOW_PLAYER_TO_ENTER_VEHICLE_IF_LOCKED_FOR_PLAYER(Vehicle vehicle, bool p1) { invoke<void>(0x36FC48F69C23E0DDull, vehicle, p1); }
    inline void    SET_DOOR_ALLOWED_TO_BE_BROKEN_OFF(Vehicle vehicle, int doorId, bool isBreakable) { invoke<void>(0xBDD07FB3F7E04629ull, vehicle, doorId, isBreakable); }
    inline void    SET_ENABLE_VEHICLE_SLIPSTREAMING(bool p0) { invoke<void>(0x20D901CF8C0E1B09ull, p0); }
    inline void    SET_FLEEING_VEHICLES_USE_SWITCHED_OFF_NODES(bool p0) { invoke<void>(0xAD1D7BF5EC838174ull, p0); }
    inline void    SET_FORCE_HD_VEHICLE(Entity p0, bool p1) { invoke<void>(0xEDCA3A43F7A24C2Bull, p0, p1); }
    inline void    SET_FORCE_VEHICLE_ENGINE_DAMAGE_BY_BULLET(Vehicle vehicle, bool toggle) { invoke<void>(0xE1E235938071D4ECull, vehicle, toggle); }
    inline void    SET_FORKLIFT_FORK_HEIGHT(Any p0, Any p1, Any p2) { invoke<void>(0xA44FA5AF6C1D21B8ull, p0, p1, p2); }
    inline void    SET_HELI_BLADES_FULL_SPEED(Any p0, Any p1) { invoke<void>(0xEF04CB3267A60B06ull, p0, p1); }
    inline void    SET_HELI_BLADES_SPEED(Any p0, Any p1, Any p2) { invoke<void>(0xA8495F4E84092CC4ull, p0, p1, p2); }
    inline void    SET_HELI_RESIST_TO_EXPLOSION(Entity p0, bool p1) { invoke<void>(0xC29302BCC12E9057ull, p0, p1); }
    inline void    SET_MISSION_TRAIN_AS_NO_LONGER_NEEDED(Vehicle* train, int flags) { invoke<void>(0xB64B641744189B7Cull, train, flags); }
    inline void    SET_MISSION_TRAIN_COORDS(Any p0, Any p1, Any p2, Any p3, Any p4) { invoke<void>(0xADCBB200795B4854ull, p0, p1, p2, p3, p4); }
    inline void    SET_PARKED_VEHICLE_DENSITY_MULTIPLIER_THIS_FRAME(float multiplier) { invoke<void>(0xC729E2B501205689ull, multiplier); }
    inline void    SET_PICKUP_ROPE_LENGTH_FOR_CARGOBOB(Entity p0, float p1, float p2, bool p3) { invoke<void>(0xB4CE654F54B6E26Bull, p0, p1, p2, p3); }
    inline void    SET_PLANE_TURBULENCE_MULTIPLIER(Entity p0, float multiplier, bool applyToAi) { invoke<void>(0x7BD652D27F35005Dull, p0, multiplier, applyToAi); }
    inline void    SET_RANDOM_BOATS(bool toggle) { invoke<void>(0xB1C924780BB2BB92ull, toggle); }
    inline void    SET_RANDOM_TRAINS(bool toggle) { invoke<void>(0x817D5675EEA93911ull, toggle); }
    inline void    SET_RANDOM_VEHICLE_DENSITY_MULTIPLIER_THIS_FRAME(float multiplier) { invoke<void>(0x6F1E15F3E06E2BBBull, multiplier); }
    inline void    SET_TAXI_LIGHTS(Any p0, Any p1, Any p2) { invoke<void>(0x79C3A6DD968D5E7Bull, p0, p1, p2); }
    inline void    SET_TRAILER_LEGS_RAISED(Entity p0) { invoke<void>(0x2CA2B25AA4F2F072ull, p0); }
    inline void    SET_TRAIN_CRUISE_SPEED(Vehicle train, float speed) { invoke<void>(0x169486C3FEFDE14Dull, train, speed); }
    inline void    SET_TRAIN_SPEED(Vehicle train, float speed) { invoke<void>(0x0833504420459440ull, train, speed); }
    inline void    SET_VEHICLE_ACTIVE_FOR_PED_NAVIGATION(Entity p0, bool p1) { invoke<void>(0xA6EC0A6FABFA920Bull, p0, p1); }
    inline void    SET_VEHICLE_AI_CAN_USE_EXCLUSIVE_SEATS(Vehicle vehicle, bool toggle) { invoke<void>(0x0598EEF1F76C2504ull, vehicle, toggle); }
    inline void    SET_VEHICLE_ALARM(Entity p0, bool p1) { invoke<void>(0xAF1B44ADE11A2AB3ull, p0, p1); }
    inline void    SET_VEHICLE_ALLOW_HOMING_MISSLE_LOCKON(Vehicle vehicle, bool toggle) { invoke<void>(0x957CF746EDBF17A6ull, vehicle, toggle); }
    inline void    SET_VEHICLE_ALLOW_NO_PASSENGERS_LOCKON(Entity p0, bool p1) { invoke<void>(0xBD1954EDD1219FC6ull, p0, p1); }
    inline void    SET_VEHICLE_AUTOMATICALLY_ATTACHES(Vehicle vehicle, bool p1, bool p2) { invoke<void>(0xE326BD21AFECAB6Aull, vehicle, p1, p2); }
    inline void    SET_VEHICLE_BODY_HEALTH(Vehicle vehicle, float value) { invoke<void>(0x0D73985FAA33551Bull, vehicle, value); }
    inline void    SET_VEHICLE_BRAKE(Entity p0, float p1) { invoke<void>(0xA1F1DEE0AEDBD5CFull, p0, p1); }
    inline void    SET_VEHICLE_BRAKE_LIGHTS(Entity p0, bool p1) { invoke<void>(0x50DA6AD7E0691AF6ull, p0, p1); }
    inline void    SET_VEHICLE_BURNOUT(Entity p0, bool p1) { invoke<void>(0x7DC679BC88D6D0F1ull, p0, p1); }
    inline void    SET_VEHICLE_CAN_BE_TARGETTED(Vehicle vehicle, bool state) { invoke<void>(0x4BB523E9FADAB45Full, vehicle, state); }
    inline void    SET_VEHICLE_CAN_BE_USED_BY_FLEEING_PEDS(Entity p0, bool p1) { invoke<void>(0x1BB2A2C634077DA9ull, p0, p1); }
    inline void    SET_VEHICLE_CAN_BE_VISIBLY_DAMAGED(Vehicle vehicle, bool state) { invoke<void>(0x17EEABE3B407ECE5ull, vehicle, state); }
    inline void    SET_VEHICLE_CAN_BREAK(Vehicle vehicle, bool toggle) { invoke<void>(0x4B9B99EE3A1262A6ull, vehicle, toggle); }
    inline void    SET_VEHICLE_CAN_DEFORM_WHEELS(Entity p0, bool p1) { invoke<void>(0x62DC67671EB57C32ull, p0, p1); }
    inline void    SET_VEHICLE_CAN_ENGINE_MISSFIRE(Entity p0, bool p1) { invoke<void>(0xBC58A442E1F84703ull, p0, p1); }
    inline void    SET_VEHICLE_CAN_LEAK_OIL(Entity p0, bool p1) { invoke<void>(0x00D76C63BC94B752ull, p0, p1); }
    inline void    SET_VEHICLE_CAN_LEAK_PETROL(Entity p0, bool p1) { invoke<void>(0x0FF237CD046BCD0Full, p0, p1); }
    inline void    SET_VEHICLE_CHEAT_POWER_INCREASE(Entity p0, float value) { invoke<void>(0xAD41E5E73182066Bull, p0, value); }
    inline void    SET_VEHICLE_DAMAGE_SCALES(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5) { invoke<void>(0x10BB3CFC3250A9D5ull, p0, p1, p2, p3, p4, p5); }
    inline void    SET_VEHICLE_DENSITY_MULTIPLIER_THIS_FRAME(float multiplier) { invoke<void>(0x03D84ECC9F9C8B14ull, multiplier); }
    inline void    SET_VEHICLE_DIRT_LEVEL(Vehicle vehicle, float dirtLevel) { invoke<void>(0x116EA2F58A73CB9Full, vehicle, dirtLevel); }
    inline void    SET_VEHICLE_DISABLE_HEIGHT_MAP_AVOIDANCE(Entity p0, bool p1) { invoke<void>(0x4BBD850EEB898E4Aull, p0, p1); }
    inline void    SET_VEHICLE_DISABLE_TOWING(Entity p0, bool p1) { invoke<void>(0x3D4DCE627CB666A2ull, p0, p1); }
    inline void    SET_VEHICLE_DOOR_BROKEN(Vehicle vehicle, int doorId, bool deleteDoor) { invoke<void>(0x5E39287F699930DFull, vehicle, doorId, deleteDoor); }
    inline void    SET_VEHICLE_DOOR_CONTROL(Vehicle vehicle, int doorId, int speed, float angle) { invoke<void>(0x457EB1302A80EF14ull, vehicle, doorId, speed, angle); }
    inline void    SET_VEHICLE_DOOR_LATCHED(Vehicle vehicle, int doorId, bool p2, bool p3, bool p4) { invoke<void>(0x14CED5C3F9075DFDull, vehicle, doorId, p2, p3, p4); }
    inline void    SET_VEHICLE_DOOR_OPEN(Vehicle vehicle, int doorId, bool loose, bool openInstantly) { invoke<void>(0x5B98DBEDAAF31C6Dull, vehicle, doorId, loose, openInstantly); }
    inline void    SET_VEHICLE_DOOR_OPEN_FOR_PATHFINDER(Entity p0, int p1, bool p2) { invoke<void>(0x039B66B0C22181AAull, p0, p1, p2); }
    inline void    SET_VEHICLE_DOOR_SHUT(Vehicle vehicle, int doorId, bool closeInstantly) { invoke<void>(0xE02F15F695C3DB46ull, vehicle, doorId, closeInstantly); }
    inline void    SET_VEHICLE_DOORS_LOCKED(Vehicle vehicle, int doorLockStatus) { invoke<void>(0xF8A2AA2669087595ull, vehicle, doorLockStatus); }
    inline void    SET_VEHICLE_DOORS_LOCKED_FOR_ALL_PLAYERS(Vehicle vehicle, bool toggle) { invoke<void>(0x56B70723DC7E6882ull, vehicle, toggle); }
    inline void    SET_VEHICLE_DOORS_LOCKED_FOR_PLAYER(Vehicle vehicle, Player player, bool toggle) { invoke<void>(0x047290F0CA65715Eull, vehicle, player, toggle); }
    inline void    SET_VEHICLE_DOORS_SHUT(Vehicle vehicle, bool closeInstantly) { invoke<void>(0xA4EE0DA55B00329Bull, vehicle, closeInstantly); }
    inline void    SET_VEHICLE_ENGINE_CAN_DEGRADE(Vehicle vehicle, bool toggle) { invoke<void>(0x58E3D977B71B3EC8ull, vehicle, toggle); }
    inline void    SET_VEHICLE_ENGINE_HEALTH(Vehicle vehicle, float health) { invoke<void>(0x74B9AB107423A466ull, vehicle, health); }
    inline void    SET_VEHICLE_ENGINE_ON(Vehicle vehicle, bool value, bool instantly, bool p3) { invoke<void>(0x3465D18749B305EBull, vehicle, value, instantly, p3); }
    inline void    SET_VEHICLE_EXCLUSIVE_DRIVER(Vehicle vehicle, Ped ped, int index) { invoke<void>(0xC46B9C49394640EDull, vehicle, ped, index); }
    inline void    SET_VEHICLE_EXPLODES_ON_HIGH_EXPLOSION_DAMAGE(Vehicle vehicle, bool toggle) { invoke<void>(0x989E1E5C5BFD6C63ull, vehicle, toggle); }
    inline void    SET_VEHICLE_EXTENDED_REMOVAL_RANGE(Entity p0, int p1) { invoke<void>(0xDC8C912209CD9763ull, p0, p1); }
    inline void    SET_VEHICLE_FIXED(Vehicle vehicle) { invoke<void>(0x562E51A9867EED7Dull, vehicle); }
    inline void    SET_VEHICLE_FORWARD_SPEED(Vehicle vehicle, float speed, bool p2) { invoke<void>(0x60ED09180606D50Bull, vehicle, speed, p2); }
    inline void    SET_VEHICLE_FRICTION_OVERRIDE(Entity p0, float p1) { invoke<void>(0x080B82B65DBB2DCFull, p0, p1); }
    inline void    SET_VEHICLE_FULLBEAM(Entity p0, bool p1) { invoke<void>(0x9408EC238C9C66B2ull, p0, p1); }
    inline void    SET_VEHICLE_GRAVITY(Entity p0, bool p1) { invoke<void>(0x588ADBCC60B33179ull, p0, p1); }
    inline void    SET_VEHICLE_HANDBRAKE(Vehicle vehicle, bool toggle) { invoke<void>(0x3B1668EF6E41AE51ull, vehicle, toggle); }
    inline void    SET_VEHICLE_HAS_BEEN_OWNED_BY_PLAYER(Vehicle vehicle, bool owned) { invoke<void>(0x12C6863A44A5C057ull, vehicle, owned); }
    inline void    SET_VEHICLE_HAS_MUTED_SIRENS(Vehicle p0, bool p1) { invoke<void>(0xA8F21F3C1960BF50ull, p0, p1); }
    inline void    SET_VEHICLE_HAS_STRONG_AXLES(Vehicle vehicle, bool toggle) { invoke<void>(0x5BA55E03DADDAC37ull, vehicle, toggle); }
    inline void    SET_VEHICLE_HAS_UNBREAKABLE_LIGHTS(Vehicle vehicle, bool p1) { invoke<void>(0xFD75FA0D36FC7AA1ull, vehicle, p1); }
    inline void    SET_VEHICLE_HEADLIGHT_SHADOWS(Entity p0, bool p1) { invoke<void>(0x88638E3B8C6873BAull, p0, p1); }
    inline void    SET_VEHICLE_INACTIVE_DURING_PLAYBACK(Entity p0, bool p1) { invoke<void>(0x251E01C350C5B397ull, p0, p1); }
    inline void    SET_VEHICLE_INDICATOR_LIGHTS(Entity vehicle, bool turnSignal, bool toggle) { invoke<void>(0x1561A233A564614Aull, vehicle, turnSignal, toggle); }
    inline void    SET_VEHICLE_INDIVIDUAL_DOORS_LOCKED(Vehicle vehicle, int doorId, int doorLockStatus) { invoke<void>(0x6A33BF09560E28AEull, vehicle, doorId, doorLockStatus); }
    inline void    SET_VEHICLE_INFLUENCES_WANTED_LEVEL(Vehicle vehicle, bool toggle) { invoke<void>(0x02AFE25D3E7BD0BFull, vehicle, toggle); }
    inline void    SET_VEHICLE_INTERIORLIGHT(Entity p0, bool p1) { invoke<void>(0x0A0EB658A09199B2ull, p0, p1); }
    inline void    SET_VEHICLE_IS_CONSIDERED_BY_PLAYER(Vehicle vehicle, bool toggle) { invoke<void>(0x93A7DA1AAB7FF2C7ull, vehicle, toggle); }
    inline void    SET_VEHICLE_IS_RACING(Entity p0, bool p1) { invoke<void>(0x8B9E8081D61EC556ull, p0, p1); }
    inline void    SET_VEHICLE_IS_STOLEN(Vehicle vehicle, bool isStolen) { invoke<void>(0x200DA36593CD037Eull, vehicle, isStolen); }
    inline void    SET_VEHICLE_IS_WANTED(Entity p0, bool p1) { invoke<void>(0x61DEA2C9752A9062ull, p0, p1); }
    inline void    SET_VEHICLE_KEEP_ENGINE_ON_WHEN_ABANDONED(Vehicle vehicle, bool toggle) { invoke<void>(0x17C5DC7CEAB64580ull, vehicle, toggle); }
    inline void    SET_VEHICLE_LIGHTS(Vehicle vehicle, int state) { invoke<void>(0x6AD351829D60F5F1ull, vehicle, state); }
    inline void    SET_VEHICLE_LIMIT_SPEED_WHEN_PLAYER_INACTIVE(Vehicle vehicle, bool p1) { invoke<void>(0x79114035708A6BE3ull, vehicle, p1); }
    inline void    SET_VEHICLE_LOD_MULTIPLIER(Vehicle vehicle, float multiplier) { invoke<void>(0x615133F0A0A1D4E4ull, vehicle, multiplier); }
    inline void    SET_VEHICLE_MAX_SPEED(Entity p0, float p1) { invoke<void>(0xD264EE6C33562751ull, p0, p1); }
    inline void    SET_VEHICLE_MOD_KIT(Entity p0, int p1) { invoke<void>(0x3A33F4F946FA55EEull, p0, p1); }
    inline void    SET_VEHICLE_MODEL_IS_SUPPRESSED(Any p0, Any p1) { invoke<void>(0x7991D342A806DA20ull, p0, p1); }
    inline void    SET_VEHICLE_NEEDS_TO_BE_HOTWIRED(Entity p0, bool p1) { invoke<void>(0xE645C63385285F13ull, p0, p1); }
    inline void    SET_VEHICLE_NO_EXPLOSION_DAMAGE_FROM_DRIVER(Entity p0, bool p1) { invoke<void>(0xB7820AED37E20D40ull, p0, p1); }
    inline void    SET_VEHICLE_NOT_STEALABLE_AMBIENTLY(Vehicle vehicle, bool p1) { invoke<void>(0xA654094DF6368F51ull, vehicle, p1); }
    inline bool    SET_VEHICLE_ON_GROUND_PROPERLY(Vehicle vehicle, bool p1, int p2, bool p3) { return invoke<bool>(0xFE1F80AD8D9CCCDAull, vehicle, p1, p2, p3); }
    inline void    SET_VEHICLE_OUT_OF_CONTROL(Entity p0, bool killDriver, bool explodeOnImpact, Entity culprit) { invoke<void>(0x6F3C6EA75E7D4D13ull, p0, killDriver, explodeOnImpact, culprit); }
    inline void    SET_VEHICLE_PETROL_TANK_HEALTH(Vehicle vehicle, float health) { invoke<void>(0x1C4136B3954D6E71ull, vehicle, health); }
    inline void    SET_VEHICLE_POPULATION_BUDGET(int p0) { invoke<void>(0x9A7EE6A1D6661AD0ull, p0); }
    inline void    SET_VEHICLE_PROVIDES_COVER(Vehicle vehicle, bool toggle, bool p2) { invoke<void>(0x70E8DE0B9AD8EDB8ull, vehicle, toggle, p2); }
    inline void    SET_VEHICLE_REDUCE_GRIP(Entity p0, bool p1) { invoke<void>(0x119635536CC86D8Eull, p0, p1); }
    inline void    SET_VEHICLE_SEARCHLIGHT(Entity p0, bool p1, bool p2, bool p3) { invoke<void>(0x656F4E4D7BF52DB0ull, p0, p1, p2, p3); }
    inline void    SET_VEHICLE_SHOOT_AT_TARGET(Ped driver, Entity entity, Vector3 target, bool p3, bool p4) { invoke<void>(0x99A4C19248641873ull, driver, entity, target, p3, p4); }
    inline void    SET_VEHICLE_SIREN(Entity p0, bool p1) { invoke<void>(0xBF8DB1700AE93DC1ull, p0, p1); }
    inline void    SET_VEHICLE_STAYS_FROZEN_WHEN_CLEANED_UP(Vehicle vehicle, bool toggle) { invoke<void>(0x1F7F88DEDC5C5479ull, vehicle, toggle); }
    inline void    SET_VEHICLE_STEER_BIAS(Vehicle vehicle, float value) { invoke<void>(0x1611B03C7B2551EEull, vehicle, value); }
    inline void    SET_VEHICLE_STOP_INSTANTLY_WHEN_PLAYER_INACTIVE(Vehicle vehicle, bool p1) { invoke<void>(0xB7AF8A9837B1EC7Bull, vehicle, p1); }
    inline void    SET_VEHICLE_STRONG(Vehicle vehicle, bool toggle) { invoke<void>(0x36077FC254CEAAEAull, vehicle, toggle); }
    inline void    SET_VEHICLE_TOW_TRUCK_ARM_POSITION(Entity p0, float p1) { invoke<void>(0x175210AED6D16017ull, p0, p1); }
    inline void    SET_VEHICLE_TURNS_TO_FACE_COORD(Entity p0, Any p1, Any p2) { invoke<void>(0xB355AA74DF65D1B5ull, p0, p1, p2); }
    inline void    SET_VEHICLE_TURRET_SPEED_THIS_FRAME(Any p0, Any p1, Any p2) { invoke<void>(0x9D56A17DE82BD0C7ull, p0, p1, p2); }
    inline void    SET_VEHICLE_TYRE_BURST(Entity p0, int p1, bool p2, float p3) { invoke<void>(0x7EBEF0D1E7E88C8Dull, p0, p1, p2, p3); }
    inline void    SET_VEHICLE_TYRE_FIXED(Entity p0, int p1) { invoke<void>(0xE96DF8FD94B93678ull, p0, p1); }
    inline void    SET_VEHICLE_TYRES_CAN_BURST(Vehicle vehicle, bool toggle) { invoke<void>(0xCAEF901A142F5B16ull, vehicle, toggle); }
    inline void    SET_VEHICLE_UNDRIVEABLE(Vehicle vehicle, bool toggle) { invoke<void>(0x8EC5D56B9177B454ull, vehicle, toggle); }
    inline void    SET_VEHICLE_WHEELS_CAN_BREAK(Vehicle vehicle, bool enabled) { invoke<void>(0xFD8A04887C6EC83Bull, vehicle, enabled); }
    inline void    SET_VEHICLE_WHEELS_CAN_BREAK_OFF_WHEN_BLOW_UP(Vehicle vehicle, bool toggle) { invoke<void>(0x8654434E3B9D386Cull, vehicle, toggle); }
    inline void    SET_VEHICLE_WILL_FORCE_OTHER_VEHICLES_TO_STOP(Entity p0, bool p1) { invoke<void>(0x45EDAF98C943DDEDull, p0, p1); }
    inline void    SET_VEHICLE_WILL_TELL_OTHERS_TO_HURRY(Entity p0, bool p1) { invoke<void>(0xF912E34CC5C474BDull, p0, p1); }
    inline void    SMASH_VEHICLE_WINDOW(Entity p0, int p1) { invoke<void>(0x6E20D1C36CF323AEull, p0, p1); }
    inline void    START_VEHICLE_ALARM(Entity p0) { invoke<void>(0x8CE5AE8F25EDCFF7ull, p0); }
    inline void    STOP_BRINGING_VEHICLE_TO_HALT(Vehicle vehicle) { invoke<void>(0x0225E7D183F9CCF4ull, vehicle); }
}

namespace VOLUME
{
    inline void    _ADD_ACTIVE_PLAYER_VOLUME(int volume) { invoke<void>(0xEAB275276BE6456Dull, volume); }
    inline void    _ADD_BOUNDS_TO_AGGREGATE_VOLUME(Volume volume, Volume aggregate) { invoke<void>(0x7D72588C91F2C3C0ull, volume, aggregate); }
    inline void    _ATTACH_VOLUME_LOCK_TO_ENTITY(int lockId, Entity p1) { invoke<void>(0x46D70CF796A253D2ull, lockId, p1); }
    inline void    _CLEAR_VOLUME_OWNER_PED(Volume p0) { invoke<void>(0x45E4187C92A06196ull, p0); }
    inline Volume  _CREATE_ANTI_GRIEF_VOLUME(Hash volumeType, Vector3 pos, Vector3 rot, Vector3 scale, Any p4) { return invoke<Volume>(0xEA99CA4EF14873D4ull, volumeType, pos, rot, scale, p4); }
    inline Any     _CREATE_SPEED_VOLUME(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7, Any p8, Any p9, Any p10, Any p11) { return invoke<Any>(0x51891F834418971Cull, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11); }
    inline Volume  _CREATE_VOLUME_BY_HASH(Hash volumeType, Vector3 pos, Vector3 rot, Vector3 scale) { return invoke<Volume>(0xE5062379AFDFDD05ull, volumeType, pos, rot, scale); }
    inline bool    _DO_VOLUMES_INTERSECT(int p0, int p1) { return invoke<bool>(0xE5FF2A5FBF08962Cull, p0, p1); }
    inline bool    _DOES_ANY_VOLUME_CONTAIN_COORDS(Vector3 p0, bool p1, Hash p2, int p3) { return invoke<bool>(0x038E89DC55611D55ull, p0, p1, p2, p3); }
    inline Any     _DOES_VOLUME_EXIST_IN_AREA(Any p0, Any p1, Any p2, Any p3) { return invoke<Any>(0xE9287C410F231E23ull, p0, p1, p2, p3); }
    inline bool    _DOES_VOLUME_WITH_ARGS_EXIST(Any* p0, bool p1) { return invoke<bool>(0x5E4F8A54789BD137ull, p0, p1); }
    inline bool    _GET_ALL_MATCHING_VOLUMES(Any* query, Any* outVolumes) { return invoke<bool>(0x4F7A7C3A9D5F296Eull, query, outVolumes); }
    inline void    _GET_VOLUME_BOUNDS(Volume volume, Vector3* min, Vector3* max) { invoke<void>(0x0D239F60A8C8E665ull, volume, min, max); }
    inline int     _GET_VOLUME_LOCK_FROM_REQUEST(int p0) { return invoke<int>(0x48D47A74CAE28E47ull, p0); }
    inline int     _GET_VOLUME_LOCK_REQUEST_FOR_ENTITY(Entity p0) { return invoke<int>(0xBE72557D090ABB82ull, p0); }
    inline Any     _GET_VOLUME_PARENT_ENTITY(Any volume) { return invoke<Any>(0xF3A2846480287202ull, volume); }
    inline int     _GET_VOLUME_TYPE(int p0) { return invoke<int>(0x842F0FB46148CDC9ull, p0); }
    inline bool    _IS_VOLUME_LOCK_REQUEST_VALID_2(int volLockRequestId) { return invoke<bool>(0x594E7932095759ADull, volLockRequestId); }
    inline void    _MODIFY_VOLUME_LOCK_LOCATION(int volLock, Vector3 pos) { invoke<void>(0x48F1C0CF13BC3D00ull, volLock, pos); }
    inline void    _RELEASE_LOCK_VOLUME(int volLockRequestId, int p1) { invoke<void>(0x1BB6E1EE02013391ull, volLockRequestId, p1); }
    inline bool    _RELEASE_LOCK_VOLUMES_FOR_INSTANCE(int instance, int p1) { return invoke<bool>(0xFF3177629E5EACA0ull, instance, p1); }
    inline void    _REMOVE_CURRENT_PLAYER_VOLUME(int volume) { invoke<void>(0xBB479BFA6AEB504Aull, volume); }
    inline bool    _REMOVE_VEHICLE_DRIVING_SETTINGS_FROM_VOLUME(int area) { return invoke<bool>(0x4AF6ED37F0E84EF1ull, area); }
    inline int     _RESET_VOLUME_RESTRICTION_FLAG(int volume, int flag, Any unused, bool p3) { return invoke<int>(0xE1B0BCC79A07F917ull, volume, flag, unused, p3); }
    inline int     _RESET_VOLUME_RESTRICTION_TYPE(int p0, int p1, Any p2, bool p3) { return invoke<int>(0x1C5FD52FA5B1E5BEull, p0, p1, p2, p3); }
    inline void    _SET_VOLUME_LOCK_RELEASE_DELAY(int p0, int p1) { invoke<void>(0xD9EA41BA8BC5573Aull, p0, p1); }
    inline void    _SET_VOLUME_OWNER_PED(int volume, Ped p1, bool toggle) { invoke<void>(0xAA1583712AD20CFCull, volume, p1, toggle); }
    inline int     _SET_VOLUME_RESTRICTION_FLAG(int volume, int flag, Any unused, bool p3) { return invoke<int>(0x6879640220779097ull, volume, flag, unused, p3); }
    inline int     _SET_VOLUME_RESTRICTION_TYPE(int p0, int p1, Any p2, bool p3) { return invoke<int>(0x8028CA454FC6BBFAull, p0, p1, p2, p3); }
    inline void    _SUB_VOLUME_SET_ENABLED(int p0, bool p1, bool p2) { invoke<void>(0x37B74C570D5DE885ull, p0, p1, p2); }
    inline bool    _TRY_ACQUIRE_VOLUME_LOCK(Any* args) { return invoke<bool>(0xCC7409CF0061A380ull, args); }
    inline Volume  CREATE_VOLUME_AGGREGATE() { return invoke<Volume>(0x2ED60EF9A6090A3Eull); }
    inline void    DELETE_VOLUME(Volume volume) { invoke<void>(0xA3B9C5ACBC079810ull, volume); }
    inline bool    DOES_VOLUME_EXIST(Volume volume) { return invoke<bool>(0x124CCD5C6D5872F4ull, volume); }
    inline Vector3 GET_VOLUME_COORDS(Volume volume) { return invoke<Vector3>(0xC59D079908F0FFFEull, volume); }
    inline int     GET_VOLUME_LOCK_REQUEST_STATUS(int volLockRequestId) { return invoke<int>(0xBA0A7DFD4CC59FBCull, volLockRequestId); }
    inline Vector3 GET_VOLUME_ROTATION(Volume volume) { return invoke<Vector3>(0xEB76EEDDE798A436ull, volume); }
    inline Vector3 GET_VOLUME_SCALE(Volume volume) { return invoke<Vector3>(0xBE922981C1D5DA4Dull, volume); }
    inline bool    IS_POINT_IN_VOLUME(Volume volume, Vector3 pos) { return invoke<bool>(0xEF3A3F140DA958ADull, volume, pos); }
    inline Any     REQUEST_VOLUME_LOCK_WITH_ARGS(Any p0) { return invoke<Any>(0xABC5EDE96572F653ull, p0); }
    inline bool    SET_VOLUME_COORDS(Volume volume, Vector3 pos) { return invoke<bool>(0x9EA3CC21ABE47A89ull, volume, pos); }
    inline bool    SET_VOLUME_ROTATION(Volume volume, Vector3 rot) { return invoke<bool>(0xE4A90FBE5F830E4Dull, volume, rot); }
    inline bool    SET_VOLUME_SCALE(Volume volume, Vector3 scale) { return invoke<bool>(0x3BF81DC25B916742ull, volume, scale); }
}

namespace WATER
{
    inline Any  _ADD_FISHING_HOTSPOT(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6) { return invoke<Any>(0x0DFE90FD03F21411ull, p0, p1, p2, p3, p4, p5, p6); }
    inline void _CLEAR_WATER_EFFECT_AREAS() { invoke<void>(0x0FFFA09603F21411ull); }
    inline void _OVERRIDE_OCEAN_BEAUFORT_SCALE(int level, bool toggle) { invoke<void>(0x077EC09603F21411ull, level, toggle); }
    inline void _REMOVE_FISHING_HOTSPOT(int hotspot) { invoke<void>(0x0DFE70EE03F21411ull, hotspot); }
    inline void _RESET_FISHING_HOTSPOTS() { invoke<void>(0x0E67C0FE03F21411ull); }
    inline void _RESET_WATER_GRID_CENTRE() { invoke<void>(0x0FFFB09603F21411ull); }
    inline void _SET_GLOBAL_WATER_HEIGHT_OFFSET(float p0) { invoke<void>(0x0E6AB09603F21411ull, p0); }
    inline void _SET_WATER_GRID_CENTRE_COORDS(double p0) { invoke<void>(0x0FFFC09603F21411ull, p0); }
    inline void _SET_WATER_GRID_CENTRE_ENTITY(Entity p0) { invoke<void>(0x0FFFD09603F21411ull, p0); }
    inline bool GET_WATER_HEIGHT(Vector3 pos, float* height) { return invoke<bool>(0xD77EC09603574DC0ull, pos, height); }
    inline bool GET_WATER_HEIGHT_NO_WAVES(Vector3 pos, float* height) { return invoke<bool>(0x5D9D3FC0230C96F5ull, pos, height); }
    inline void SET_CALMED_WAVE_HEIGHT_SCALER(float p0) { invoke<void>(0x72311B09CC69CACFull, p0); }
    inline int  TEST_VERTICAL_PROBE_AGAINST_ALL_WATER(Vector3 pos, int flags, float* waterHeight) { return invoke<int>(0xE1CEBD1DD4CBAE05ull, pos, flags, waterHeight); }
}

namespace WEAPON
{
    inline Any    _ADD_WEAPON_OBJECT_COMPONENTS(Any p0, Any p1, Any p2) { return invoke<Any>(0x7EB4D8252084C7E1ull, p0, p1, p2); }
    inline bool   _CAN_ENABLE_PED_WEAPON_GUID(Ped p0, Any* weaponGuid, Any* canEnable) { return invoke<bool>(0x78E8893BD9BFBF72ull, p0, weaponGuid, canEnable); }
    inline bool   _CAN_PED_DROP_WEAPON_GUID(Ped p0, Any* weapon_guid) { return invoke<bool>(0xC19A80D20BE2AE9Dull, p0, weapon_guid); }
    inline Any    _CAN_PED_EQUIP_WEAPON_GUID(Any p0, Any p1, Any p2) { return invoke<Any>(0x080ED752EDC9FB6Eull, p0, p1, p2); }
    inline bool   _CAN_WEAPON_GUID_ACCEPT_COMPONENT(int weapon_hash, Any* weapon_guid, int component_hash) { return invoke<bool>(0xD7FA81D97726E299ull, weapon_hash, weapon_guid, component_hash); }
    inline void   _CLEAR_PED_LAST_WEAPON_DAMAGE(Ped ped) { invoke<void>(0x39A0971BF78270B4ull, ped); }
    inline void   _CONCEAL_PED_WEAPON(Ped p0, bool p1) { invoke<void>(0x4EE5B0CDE747CC22ull, p0, p1); }
    inline Any    _CREATE_WEAPON_OBJECT_ASYNC(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7, Any p8, Any p9, Any p10, Any p11, Any p12, Any p13, Any p14, Any p15, Any p16, Any p17, Any p18, Any p19) { return invoke<Any>(0x369B62E9F091CA37ull, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14, p15, p16, p17, p18, p19); }
    inline void   _DISABLE_WEAPON_SELECTION_FOR_PED(Ped p0, bool instant, int p2) { invoke<void>(0x91C88489A4B3C205ull, p0, instant, p2); }
    inline bool   _DISCHARGE_PED_WEAPON(Entity p0) { return invoke<bool>(0xFA8A33A686CE9E58ull, p0); }
    inline bool   _DOES_WEAPON_ITEM_HAVE_ANY_CATEGORY(int p0, Any* p1, int p2) { return invoke<bool>(0xC1250C5A07910E4Bull, p0, p1, p2); }
    inline bool   _DOES_WEAPON_ITEM_INFO_HAVE_ANY_CATEGORY(int p0, Any* p1, int p2) { return invoke<bool>(0x053DFCF9204C3328ull, p0, p1, p2); }
    inline void   _ENABLE_WEAPON_SELECTION_FOR_PED(Ped p0, bool p1) { invoke<void>(0xF3EC1BE581569450ull, p0, p1); }
    inline bool   _GET_AMMO_IN_CLIP_BY_INVENTORY_UID(Ped ped, int* ammo, Any* inventoryUid) { return invoke<bool>(0x767F0AE99870FF7Aull, ped, ammo, inventoryUid); }
    inline int    _GET_AMMO_IN_PED_WEAPON_FROM_GUID(Ped ped, Any* guid) { return invoke<int>(0xDE0AE69BB7DC0EC5ull, ped, guid); }
    inline Hash   _GET_AMMO_RECOMMENDED_TYPE_FOR_WEAPON(Hash weaponHash) { return invoke<Hash>(0x70CEED7D1368EFE5ull, weaponHash); }
    inline Any    _GET_AMMO_TYPES_FOR_PED(Any p0, Any p1) { return invoke<Any>(0x71442C4A7E303719ull, p0, p1); }
    inline bool   _GET_AMMO_TYPES_FOR_WEAPON_ITEM(int itemHash, Any* outAmmoTypes) { return invoke<bool>(0xCAFAF0FE05C5742Dull, itemHash, outAmmoTypes); }
    inline bool   _GET_AMMO_TYPES_FOR_WEAPON_TYPE(int weaponHash, Any* outAmmoTypes) { return invoke<bool>(0x0333B71EC5ECD7C7ull, weaponHash, outAmmoTypes); }
    inline bool   _GET_AVAILABLE_VEHICLE_WEAPONS_FOR_PED(Entity p0, Ped p1, Any* outWeapons) { return invoke<bool>(0x7F0389929C8724FEull, p0, p1, outWeapons); }
    inline Hash   _GET_BEST_PED_WEAPON_IN_GROUP(Ped ped, Hash weaponGroup, bool p2, bool p3) { return invoke<Hash>(0x6718391760986D62ull, ped, weaponGroup, p2, p3); }
    inline void   _GET_BEST_PED_WEAPON_IN_INVENTORY(Ped ped, bool p1, Any* guidPrimary, bool p3) { invoke<void>(0xEB3717478467AFF9ull, ped, p1, guidPrimary, p3); }
    inline void   _GET_BEST_PED_WEAPON_IN_INVENTORY_BY_GROUP(Ped p0, Any* outGuid, int weaponGroup, bool p3, bool p4) { invoke<void>(0x5BA70317CD6A8746ull, p0, outGuid, weaponGroup, p3, p4); }
    inline Any    _GET_CARRIED_WEAPONS(Any p0, Any p1) { return invoke<Any>(0xD809B4AB263B9F59ull, p0, p1); }
    inline Hash   _GET_CURRENT_AMMO_TYPE_FROM_GUID(Ped ped, Any* weaponGuid) { return invoke<Hash>(0xA9A929595062E985ull, ped, weaponGuid); }
    inline int    _GET_CURRENT_AMMO_TYPE_OF_WEAPON_OBJECT(Entity p0) { return invoke<int>(0xE7792AAFEEF5A851ull, p0); }
    inline int    _GET_CURRENT_AMMO_TYPE_OF_WEAPON_OBJECT_INDEX(Entity p0) { return invoke<int>(0x635344FA7BEFA8BFull, p0); }
    inline Hash   _GET_CURRENT_PED_WEAPON_AMMO_TYPE(Ped ped, Object weaponObject) { return invoke<Hash>(0xCAA011EC8184E65Bull, ped, weaponObject); }
    inline bool   _GET_CURRENT_PED_WEAPON_GUID(Ped p0, Any* p1) { return invoke<bool>(0xC498B5E24B6DE1D7ull, p0, p1); }
    inline Hash   _GET_DEFAULT_AMMO_ITEM_FOR_WEAPON(int p0) { return invoke<Hash>(0x2E5B68EBD9A750A6ull, p0); }
    inline Any    _GET_DEFAULT_AMMO_LIST_FOR_INVENTORY_ITEM(Any p0, Any p1, Any p2) { return invoke<Any>(0x9149E478C9BDF1F4ull, p0, p1, p2); }
    inline bool   _GET_DEFAULT_AMMO_LIST_FOR_WEAPON_OBJECT(Entity weaponObject, Any* outList) { return invoke<bool>(0x27977681D72C2E0Bull, weaponObject, outList); }
    inline int    _GET_DEFAULT_AMMO_SLOT_FLAGS_FOR_WEAPON(int weapon_key, Any* slot) { return invoke<int>(0x040A2DCCD0A3E2E6ull, weapon_key, slot); }
    inline Hash   _GET_DEFAULT_UNARMED_WEAPON_HASH(Ped ped) { return invoke<Hash>(0x12D191DEF700EF66ull, ped); }
    inline bool   _GET_HAS_PED_GOT_WEAPON(Ped p0, Hash p1) { return invoke<bool>(0xD682BA28A7788719ull, p0, p1); }
    inline int    _GET_MAX_AMMO_IN_CLIP_BY_GUID(int p0, Any* p1) { return invoke<int>(0x8110F5FB7875F2D7ull, p0, p1); }
    inline int    _GET_MAX_AMMO_IN_CLIP_BY_ITEM(Ped p0, int itemKey) { return invoke<int>(0xA5B2BE144B19336Cull, p0, itemKey); }
    inline bool   _GET_MAX_AMMO_IN_CLIP_FOR_ITEM(int weaponItem, Any* outAmmo) { return invoke<bool>(0x27D6B757C9F687D8ull, weaponItem, outAmmo); }
    inline Any    _GET_MAX_AMMO_IN_CLIP_WITH_COMPONENTS(Any p0, Any p1) { return invoke<Any>(0xFE41ADD8B7FECF66ull, p0, p1); }
    inline bool   _GET_MODIFICATIONS_OF_WEAPON_ITEM(int p0, Any* p1) { return invoke<bool>(0xEA6BBD45D8A1E164ull, p0, p1); }
    inline bool   _GET_MODIFIER_KEYS_OF_OBJECT(Entity p0, Any* p1) { return invoke<bool>(0xA090BB4E508ADB54ull, p0, p1); }
    inline Hash   _GET_PED_CURRENT_HELD_WEAPON(Ped ped) { return invoke<Hash>(0xA8FED2547BDA3A0Full, ped); }
    inline void   _GET_PED_EQUIPPED_WEAPON_GUID(Ped p0, Any* outGuid) { invoke<void>(0x4507AB24F1A1BD0Eull, p0, outGuid); }
    inline bool   _GET_PED_HAS_SPACE_FOR_WEAPON_GUID(Ped p0, Any* weaponGuid) { return invoke<bool>(0xD1850149DD0BAE01ull, p0, weaponGuid); }
    inline bool   _GET_PED_UNLIMITED_AMMO_ALL_WEAPONS(Ped p0) { return invoke<bool>(0xBA8D5AFA8221D032ull, p0); }
    inline bool   _GET_PED_UNLIMITED_AMMO_CLIP(Ped p0) { return invoke<bool>(0xA4B340BDB0255DE6ull, p0); }
    inline void   _GET_PREDEFINED_WEAPON_AMMO_ITEMS(int p0, Any* p1) { invoke<void>(0x790B3ACEB11C5D0Eull, p0, p1); }
    inline void   _GET_PREFERRED_PED_WEAPON_GUID_IN_GROUP(Ped p0, Any* outGuid, Hash group, bool p3) { invoke<void>(0x9BAAB367846C7BE1ull, p0, outGuid, group, p3); }
    inline Any    _GET_PROJECTILE_LAUNCHED_BY_PED(Any p0, Any p1) { return invoke<Any>(0x45C31B9F8782A497ull, p0, p1); }
    inline int    _GET_WEAPON_CATEGORY_FROM_GUID(int p0, Any* p1) { return invoke<int>(0x9A7476CB0B95515Eull, p0, p1); }
    inline void   _GET_WEAPON_GUID_EQUIPPED_IN_INVENTORY(int inventoryId, Any* outGuid) { invoke<void>(0xC09B62A1DA9B69FBull, inventoryId, outGuid); }
    inline void   _GET_WEAPON_LINKED_ITEMS(int p0, Any* p1) { invoke<void>(0x5908565E92A7BEBFull, p0, p1); }
    inline Object _GET_WEAPON_OBJECT_FROM_PED(Ped ped) { return invoke<Object>(0x4BFA2EE339598764ull, ped); }
    inline void   _GET_WEAPON_OBJECT_GUID(Any p0, Any p1, Any p2) { invoke<void>(0x9F82522B74A82A30ull, p0, p1, p2); }
    inline int    _GET_WEAPON_TYPE_FROM_OBJECT(Entity p0) { return invoke<int>(0xCBF8B37FBB89EB79ull, p0); }
    inline int    _GET_WEAPONTYPE_OF_PED_WEAPON_GUID(Ped p0, Any* p1) { return invoke<int>(0xDCE05283B904C370ull, p0, p1); }
    inline int    _GET_WIELDED_PED_WEAPON(Ped p0, bool p1) { return invoke<int>(0x16960EE3286DA07Dull, p0, p1); }
    inline void   _GIVE_WEAPON_COLLECTION_TO_PED(Ped ped, Hash weaponCollection, Hash p2) { invoke<void>(0x338DA2FB7665FB50ull, ped, weaponCollection, p2); }
    inline Any    _GIVE_WEAPON_TO_PED_WITH_OPTIONS(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5, Any p6, Any p7, Any p8, Any p9) { return invoke<Any>(0xF6B90B9A3B4F8493ull, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9); }
    inline bool   _HAS_WEAPON_ASSETS_LOADED_FOR_PED(Ped p0, int p1) { return invoke<bool>(0xB9F2DF547214DCD0ull, p0, p1); }
    inline bool   _HAS_WEAPON_OBJECT_FOR_GUID(Ped p0, Any* weaponGuid) { return invoke<bool>(0xB242861C8F623782ull, p0, weaponGuid); }
    inline void   _HIDE_PED_WEAPONS(Ped ped, int p0, bool immediately) { invoke<void>(0x21C39C1303337791ull, ped, p0, immediately); }
    inline bool   _IS_CURRENT_PED_WEAPON_IN_GROUP(Ped p0, Hash p1) { return invoke<bool>(0xC981A23D29869D65ull, p0, p1); }
    inline bool   _IS_DAMAGE_TYPE_NON_LETHAL(int ammoType) { return invoke<bool>(0x15E60C8CAACBDB32ull, ammoType); }
    inline bool   _IS_FLASHLIGHT_ON_WEAPON_OBJECT(Entity p0) { return invoke<bool>(0x0EDAF24C4F42011Dull, p0); }
    inline bool   _IS_PED_CURRENT_WEAPON_HOLSTERED(Ped ped) { return invoke<bool>(0x272EFAD142263DCAull, ped); }
    inline bool   _IS_PED_HOLDING_WEAPON_AT_ATTACH_POINT(Ped p0, int p1) { return invoke<bool>(0xF7B925104D03C73Full, p0, p1); }
    inline bool   _IS_WEAPON_A_FISHING_ROD(int p0) { return invoke<bool>(0x1BBEF7CF5A536B85ull, p0); }
    inline bool   _IS_WEAPON_A_LONGARM(Hash p0) { return invoke<bool>(0xDCA728E5A6798C28ull, p0); }
    inline bool   _IS_WEAPON_A_SHORTARM(int p0) { return invoke<bool>(0x0F57373710CB6546ull, p0); }
    inline bool   _IS_WEAPON_A_TOOL(int p0) { return invoke<bool>(0xB83C8C83636098C5ull, p0); }
    inline bool   _IS_WEAPON_BINOCULARS(Hash weaponHash) { return invoke<bool>(0x895EAD2037ACDCF1ull, weaponHash); }
    inline bool   _IS_WEAPON_CAMERA(int p0) { return invoke<bool>(0x23E46AC6F4B2895Full, p0); }
    inline bool   _IS_WEAPON_CONCEALABLE(int p0) { return invoke<bool>(0x86E1DE5EAF482B6Full, p0); }
    inline bool   _IS_WEAPON_FIRE_TYPE_PROJECTILE(int p0) { return invoke<bool>(0x0D4F891477B49152ull, p0); }
    inline bool   _IS_WEAPON_HEAVY(int p0) { return invoke<bool>(0xC0BFA362BBC41735ull, p0); }
    inline bool   _IS_WEAPON_KIT(Hash weaponHash) { return invoke<bool>(0x57AB07049545284Full, weaponHash); }
    inline bool   _IS_WEAPON_KIT_2(Hash weaponHash) { return invoke<bool>(0x6B750F9DB61BFB7Cull, weaponHash); }
    inline bool   _IS_WEAPON_KNIFE(Hash weaponHash) { return invoke<bool>(0x936EE6A686D1C108ull, weaponHash); }
    inline bool   _IS_WEAPON_LAUNCHER(int p0) { return invoke<bool>(0xC6F47CEF4B193234ull, p0); }
    inline bool   _IS_WEAPON_MOD_ON_WEAPON_OBJECT(Entity p0, int p1) { return invoke<bool>(0x0BBE7D0D80981DB3ull, p0, p1); }
    inline bool   _IS_WEAPON_MOLOTOV(int weaponHash) { return invoke<bool>(0x62B352DAB29E44CCull, weaponHash); }
    inline bool   _IS_WEAPON_NON_PROJECTILE(int p0) { return invoke<bool>(0xFE84299D7CB33EB1ull, p0); }
    inline bool   _IS_WEAPON_NON_THROWN(int weaponHash) { return invoke<bool>(0xD1DAA875D0BA4118ull, weaponHash); }
    inline bool   _IS_WEAPON_ONE_HANDED(Hash weaponHash) { return invoke<bool>(0x478505F826AA011Bull, weaponHash); }
    inline bool   _IS_WEAPON_S_M_G(int p0) { return invoke<bool>(0xA3A19F618E10F58Dull, p0); }
    inline bool   _IS_WEAPON_SELECTION_DISABLED_FOR_PED(Ped p0, int p1) { return invoke<bool>(0x1DCC2C16FEAFF6BFull, p0, p1); }
    inline bool   _IS_WEAPON_SILENT(Hash weaponHash) { return invoke<bool>(0xF5C837D4A7F62435ull, weaponHash); }
    inline bool   _IS_WEAPON_SNIPER(Hash weaponHash) { return invoke<bool>(0x7BFB8D1A95299AB7ull, weaponHash); }
    inline bool   _IS_WEAPON_SPECIAL(int p0) { return invoke<bool>(0x265C17461535BA26ull, p0); }
    inline bool   _IS_WEAPON_SUBLETHAL(int p0) { return invoke<bool>(0xC76FC0DF746C020Cull, p0); }
    inline bool   _IS_WEAPON_TASER(int weaponHash) { return invoke<bool>(0xDC355DE13BB7DFB8ull, weaponHash); }
    inline bool   _IS_WEAPON_THROWABLE(Hash weaponHash) { return invoke<bool>(0xED257DEECF183E94ull, weaponHash); }
    inline bool   _IS_WEAPON_TWO_HANDED(Hash weaponHash) { return invoke<bool>(0x130C62FEFAA9162Dull, weaponHash); }
    inline void   _LOWER_PED_WEAPON(Entity p0) { invoke<void>(0x95FBCAB45144FE29ull, p0); }
    inline void   _MAKE_PED_DROP_ALL_WEAPONS(Ped p0, bool p1, bool p2) { invoke<void>(0x1ACCEB7BC3D619F5ull, p0, p1, p2); }
    inline Any    _MAKE_PED_DROP_WEAPON_BY_GUID(Any p0, Any p1, Any p2, Any p3, Any p4) { return invoke<Any>(0x857FC6ADF8EBF50Cull, p0, p1, p2, p3, p4); }
    inline bool   _MAKE_PED_RELOAD(Ped ped) { return invoke<bool>(0x008104EC861E1AEEull, ped); }
    inline bool   _REFILL_AMMO_IN_CURRENT_PED_WEAPON(Ped ped) { return invoke<bool>(0x543FAA0BF5D54848ull, ped); }
    inline bool   _RELOAD_PED_WEAPON_BY_GUID(Ped p0, Any* p1) { return invoke<bool>(0xBAC7810A17F0FD26ull, p0, p1); }
    inline void   _REMOVE_ALL_PED_AMMO(Ped ped) { invoke<void>(0x14344DEBE47C3F21ull, ped); }
    inline void   _REMOVE_ALL_PED_WEAPONS_OF_CATEGORY(Ped p0, int category, Any removeReason) { invoke<void>(0xB6BD7F776A5B4AECull, p0, category, removeReason); }
    inline void   _REMOVE_ALL_PROJECTILES_OWNED_BY_PED(Ped p0) { invoke<void>(0x3D5E3D9C92683648ull, p0); }
    inline void   _REMOVE_PED_WEAPONS_OF_TYPE(Ped p0, int p1, Any p2) { invoke<void>(0xEA2BB98924C11E6Cull, p0, p1, p2); }
    inline void   _REMOVE_WEAPON_FROM_PED_BY_GUID(Ped ped, Any* weaponGuid, int removeReason) { invoke<void>(0x6E7EEB7AAE3C48EAull, ped, weaponGuid, removeReason); }
    inline bool   _REMOVE_WEAPON_OBJECT_COMPONENT(Entity p0, int p1) { return invoke<bool>(0x097C22FBD51D88D4ull, p0, p1); }
    inline Any    _REMOVE_WEAPON_OBJECT_COMPONENTS(Any p0, Any p1, Any p2) { return invoke<Any>(0x6F96CA1470CDD36Dull, p0, p1, p2); }
    inline void   _SET_ALLOW_WEAPON_FOR_PED(Entity p0, int weaponHash, bool allow) { invoke<void>(0x230E8BDB5C8E9588ull, p0, weaponHash, allow); }
    inline void   _SET_AMMO_TYPE_FOR_PED_WEAPON(Ped ped, Hash weaponHash, int ammoHash) { invoke<void>(0xADC7CC1D3363BC6Cull, ped, weaponHash, ammoHash); }
    inline void   _SET_AMMO_TYPE_FOR_PED_WEAPON_OBJECT(Ped p0, Entity p1, int p2) { invoke<void>(0x1EEE791FC7DFAD5Eull, p0, p1, p2); }
    inline bool   _SET_DEPLOYED_WEAPON_AMMO_INDEX(Entity weaponObject, int index) { return invoke<bool>(0x2EC787B5B6839B3Aull, weaponObject, index); }
    inline bool   _SET_DEPLOYED_WEAPON_AMMO_TYPE(Entity weaponObject, int ammoType) { return invoke<bool>(0xDE70272384A816A7ull, weaponObject, ammoType); }
    inline void   _SET_DRAW_WEAPONS_FOR_PED(Ped p0, Hash p1, Hash p2) { invoke<void>(0x6B7AB5B6B0A7B729ull, p0, p1, p2); }
    inline Any    _SET_ENTITY_WEAPON_STORAGE(Any p0, Any p1, Any p2, Any p3, Any p4) { return invoke<Any>(0xFC28595CA0088AF6ull, p0, p1, p2, p3, p4); }
    inline void   _SET_FLASHLIGHT_ON_WEAPON_OBJECT(Entity weaponObject, bool toggle) { invoke<void>(0xF293FF178DF6CD4Bull, weaponObject, toggle); }
    inline void   _SET_PED_DEFAULT_WEAPON_STATE(Ped p0) { invoke<void>(0x2D1DB6A23A7663B3ull, p0); }
    inline void   _SET_PED_INFINITE_AMMO_CLIP(Ped ped, bool toggle) { invoke<void>(0x494358BE0455E1F9ull, ped, toggle); }
    inline void   _SET_PED_INVENTORY_INFINITE_AMMO(Entity p0, bool p1) { invoke<void>(0xB97496400434A90Cull, p0, p1); }
    inline void   _SET_PED_WEAPON_ATTACH_POINT_VISIBILITY(Ped ped, int attachPoint, bool visible) { invoke<void>(0xA3F368F3981DE533ull, ped, attachPoint, visible); }
    inline void   _SHIFT_WEAPON_OBJECT_TO_PROJECTILE(Entity p0) { invoke<void>(0x77C9FD563BA89632ull, p0); }
    inline bool   _SHOULD_WEAPON_HIDE_AMMO_DISPLAY(int weaponHash) { return invoke<bool>(0x9AC287AEF48E7994ull, weaponHash); }
    inline void   _TOGGLE_PED_WEAPON_BY_GUID(Ped p0, Any* weaponGuid) { invoke<void>(0xD323463F4E179BC7ull, p0, weaponGuid); }
    inline Entity _WEAPON_GET_OBJECT_FROM_INVENTORY_ITEM(int inventoryId, Any* itemGuid) { return invoke<Entity>(0x6C2584EC05513F56ull, inventoryId, itemGuid); }
    inline bool   CAN_USE_WEAPON_ON_PARACHUTE(int p0) { return invoke<bool>(0xA8D6909BDF987ECDull, p0); }
    inline void   EXPLODE_PROJECTILES(Ped p0, int weaponHash) { invoke<void>(0x2A22DD533106013Eull, p0, weaponHash); }
    inline void   GET_BEST_PED_SHORTARM_GUID(Ped ped, Any* outGUID, bool p2, bool p3) { invoke<void>(0xB83308C90AD426B4ull, ped, outGUID, p2, p3); }
    inline Hash   GET_BEST_PED_WEAPON(Ped ped, bool p1, bool p2) { return invoke<Hash>(0x7477751D7B7C1671ull, ped, p1, p2); }
    inline bool   GET_CURRENT_PED_VEHICLE_WEAPON(Ped ped, Hash* weaponHash) { return invoke<bool>(0x32C7CD23EFE8A7D4ull, ped, weaponHash); }
    inline bool   GET_CURRENT_PED_WEAPON(Ped ped, Hash* weaponHash, int p2, bool p4) { return invoke<bool>(0x465FE2ABC5781BB4ull, ped, weaponHash, p2, p4); }
    inline Entity GET_CURRENT_PED_WEAPON_ENTITY_INDEX(Ped ped, int attachPoint) { return invoke<Entity>(0x650F4A03C4C6F56Cull, ped, attachPoint); }
    inline bool   GET_MAX_AMMO(Ped ped, int* ammo, Hash weaponHash) { return invoke<bool>(0x85DF36CC23E9EDD3ull, ped, ammo, weaponHash); }
    inline bool   GET_MAX_AMMO_BY_TYPE(Ped p0, Any* p1, int p2) { return invoke<bool>(0x8CB2BC12796D1755ull, p0, p1, p2); }
    inline int    GET_MAX_AMMO_IN_CLIP(Ped ped, Hash weaponHash) { return invoke<int>(0x15769D055C723003ull, ped, weaponHash); }
    inline int    GET_PED_AMMO_BY_TYPE(Ped ped, Hash ammoType) { return invoke<int>(0xAA86B93EC62DDFCEull, ped, ammoType); }
    inline Hash   GET_PED_AMMO_TYPE_FROM_WEAPON(Ped ped, Hash weaponHash) { return invoke<Hash>(0xCD94608B80152C74ull, ped, weaponHash); }
    inline bool   GET_PED_LAST_WEAPON_IMPACT_COORD(Ped p0, int p1) { return invoke<bool>(0x6C87037D8038A882ull, p0, p1); }
    inline bool   GET_PED_WEAPON_GUID_AT_ATTACH_POINT(Ped ped, Any* weaponGuid, int p2, bool p3) { return invoke<bool>(0xA71ADD9A96D61DDEull, ped, weaponGuid, p2, p3); }
    inline int    GET_PED_WEAPONTYPE_IN_SLOT(Ped p0, Any* p1) { return invoke<int>(0x12BD107A5DF6EB7Dull, p0, p1); }
    inline Hash   GET_WEAPONTYPE_GROUP(Hash weaponHash) { return invoke<Hash>(0xAE6600DA1235EB35ull, weaponHash); }
    inline Any    GIVE_LOADOUT_TO_PED(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5) { return invoke<Any>(0xCAC8B3FE410DB19Eull, p0, p1, p2, p3, p4, p5); }
    inline bool   HAS_PED_GOT_WEAPON(Ped ped, Hash weaponHash, int p2, bool onlyCheckPlayerInventory) { return invoke<bool>(0x770BD74372134FD0ull, ped, weaponHash, p2, onlyCheckPlayerInventory); }
    inline Any    HAS_VEHICLE_GOT_PROJECTILE_ATTACHED(Any p0, Any p1, Any p2, Any p3, Any p4, Any p5) { return invoke<Any>(0xB82FF7B0B35A7223ull, p0, p1, p2, p3, p4, p5); }
    inline void   HIDE_PED_WEAPON_FOR_SCRIPTED_CUTSCENE(Ped p0, int p1) { invoke<void>(0x68F53F867A8BBED0ull, p0, p1); }
    inline bool   IS_AMMO_VALID(int p0) { return invoke<bool>(0xA2E21E7BB392A436ull, p0); }
    inline bool   IS_FLASH_LIGHT_ON(Ped p0) { return invoke<bool>(0x338BA50A44ED0EE7ull, p0); }
    inline bool   IS_PED_ARMED(Ped ped, int flags) { return invoke<bool>(0xF5C1568E3496F097ull, ped, flags); }
    inline bool   IS_PED_CARRYING_WEAPON(Ped ped, Hash weaponHash) { return invoke<bool>(0x2BD74AAD0D65E791ull, ped, weaponHash); }
    inline bool   IS_PED_WEAPON_READY_TO_SHOOT(Ped ped) { return invoke<bool>(0x0D0D98B647F35D6Bull, ped); }
    inline bool   IS_WEAPON_A_GUN(Hash weaponHash) { return invoke<bool>(0x114246A28FA41D68ull, weaponHash); }
    inline bool   IS_WEAPON_MELEE_WEAPON(Hash weaponHash) { return invoke<bool>(0x2BDFBF256A6C7C23ull, weaponHash); }
    inline bool   IS_WEAPON_PISTOL(Hash weaponHash) { return invoke<bool>(0xCE1125492239B0A1ull, weaponHash); }
    inline bool   IS_WEAPON_REPEATER(int p0) { return invoke<bool>(0x4FF564622CF523FAull, p0); }
    inline bool   IS_WEAPON_REVOLVER(Hash weaponHash) { return invoke<bool>(0xA57DCD443DED0E2Full, weaponHash); }
    inline bool   IS_WEAPON_RIFLE(Hash weaponHash) { return invoke<bool>(0x81403BDFF57DCE84ull, weaponHash); }
    inline bool   IS_WEAPON_SHOTGUN(Hash weaponHash) { return invoke<bool>(0xB1316A2A38AC79E8ull, weaponHash); }
    inline bool   IS_WEAPON_VALID(Hash weaponHash) { return invoke<bool>(0xA30CCB4C6C838EE9ull, weaponHash); }
    inline Entity MAKE_PED_DROP_WEAPON(Ped ped, bool p1, int attachPoint, bool p3, bool p4) { return invoke<Entity>(0x1AFD2C98310B39A2ull, ped, p1, attachPoint, p3, p4); }
    inline void   REMOVE_ALL_PROJECTILES_OF_TYPE(Hash p0, bool p1) { invoke<void>(0x2E5EA8FE0EB8929Eull, p0, p1); }
    inline void   SET_ALLOW_ANY_WEAPON_DROP(Ped ped, bool toggle) { invoke<void>(0x9827464987FCF387ull, ped, toggle); }
    inline bool   SET_AMMO_IN_CLIP(Ped ped, Any* weaponHash, int ammo) { return invoke<bool>(0x29A34B68232D56CBull, ped, weaponHash, ammo); }
    inline bool   SET_CURRENT_PED_VEHICLE_WEAPON(Ped ped, Hash weaponHash) { return invoke<bool>(0x3D3C62558A3AA67Cull, ped, weaponHash); }
    inline void   SET_CURRENT_PED_WEAPON(Ped ped, Hash weaponHash, bool equipNow, int attachPoint, bool p4, bool p5, int p6) { invoke<void>(0xAB6883F352096D4Dull, ped, weaponHash, equipNow, attachPoint, p4, p5, p6); }
    inline void   SET_CURRENT_PED_WEAPON_BY_GUID(Ped ped, Any* weaponUid, bool p2, int p3, bool p4, bool p5, int p6) { invoke<void>(0xC2A86DC7ED046A01ull, ped, weaponUid, p2, p3, p4, p5, p6); }
    inline void   SET_PED_AMMO_BY_TYPE(Ped ped, Hash ammoType, int ammo, Hash p3) { invoke<void>(0xEE189281A02E1E0Full, ped, ammoType, ammo, p3); }
    inline void   SET_PED_CHANCE_OF_FIRING_BLANKS(Ped p0, float p1, float p2) { invoke<void>(0x6DD4FCE4589628ACull, p0, p1, p2); }
    inline void   SET_PED_CURRENT_WEAPON_VISIBLE(Ped ped, bool visible, bool deselectWeapon, bool p3) { invoke<void>(0x0212658FF8DA5B33ull, ped, visible, deselectWeapon, p3); }
    inline void   SET_PED_DROPS_INVENTORY_WEAPON(Ped ped, Hash weaponHash, Vector3 offset, int ammoCount) { invoke<void>(0xFF803F19DF75E777ull, ped, weaponHash, offset, ammoCount); }
    inline void   SET_PED_DROPS_WEAPONS_WHEN_DEAD(Ped ped, int toggle, bool p2) { invoke<void>(0xE2E62E57B89518D3ull, ped, toggle, p2); }
    inline void   SET_PED_INFINITE_AMMO(Entity p0, bool p1, Hash p2) { invoke<void>(0x293DE5FCF74F740Bull, p0, p1, p2); }
}
