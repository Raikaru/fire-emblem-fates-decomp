#pragma Otime
#include "IdentHash.h"
#include "ItemSkill.h"

extern "C" unsigned char g_itemskill_hash[];
const ItemSkill *ItemSkill::Get(const char *name) {
    IdentHash *hash = *reinterpret_cast<IdentHash **>(g_itemskill_hash);
    return reinterpret_cast<const ItemSkill *>(hash->GetSurely(name));
}
