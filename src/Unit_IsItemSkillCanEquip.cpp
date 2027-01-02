#include "Unit.h"
#include "Item.h"

unsigned long long Unit::IsItemSkillCanEquip(unsigned long long flags) const {
    unsigned long long result = 0;
    for (int i = 0; i < ITEM_MAX; ++i) {
        if (CanItemEquip(&items[i], false, true)) {
            const Item *data = static_cast<const Item *>(items[i].ToData());
            result |= data->skillFlags & flags;
        }
    }
    return result;
}
