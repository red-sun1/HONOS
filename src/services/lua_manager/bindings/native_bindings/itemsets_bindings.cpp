#include "native_bindings.hpp"
#include "game/natives.h"

namespace menu
{
    void register_itemsets_bindings(sol::state& lua)
    {
        sol::table bindings = lua.create_named_table("ITEMSETS");

        bindings.set_function("_CLEAR_ITEMSET", &ITEMSETS::_CLEAR_ITEMSET);
        bindings.set_function("CREATE_ITEMSET", &ITEMSETS::CREATE_ITEMSET);
        bindings.set_function("DESTROY_ITEMSET", &ITEMSETS::DESTROY_ITEMSET);
        bindings.set_function("GET_INDEXED_ITEM_IN_ITEMSET", &ITEMSETS::GET_INDEXED_ITEM_IN_ITEMSET);
        bindings.set_function("GET_ITEMSET_SIZE", &ITEMSETS::GET_ITEMSET_SIZE);
        bindings.set_function("IS_ITEMSET_VALID", &ITEMSETS::IS_ITEMSET_VALID);
        bindings.set_function("REMOVE_FROM_ITEMSET", &ITEMSETS::REMOVE_FROM_ITEMSET);
    }
}
