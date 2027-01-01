#pragma Otime
#include "IdentHash.h"
extern "C" unsigned char g_itemskill_hash[];
struct ItemSkill {
    static __attribute__((noinline, used)) const void *Get(const char *name);
};
const void *ItemSkill::Get(const char *name) {
    IdentHash *hash = *reinterpret_cast<IdentHash **>(g_itemskill_hash);
    return hash->GetSurely(name);
}
