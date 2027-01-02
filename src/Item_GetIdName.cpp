#include "ItemArchive.h"
Item *Item::Get(const char *name) {
    return reinterpret_cast<Item*>(g_ItemIdentHash->GetSurely(name));
}
