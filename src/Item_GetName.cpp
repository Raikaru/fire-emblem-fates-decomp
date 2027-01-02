#include "ItemArchive.h"
#include "Mess.h"
#include "PackageFile.h"
extern const char g_ItemUnknownName[];
const wchar_t *Item::GetName() const {
    if (id >= g_item_state->data->count) {
        PackageInfo *info=g_ItemIdentHash->GetIdent(nameId);
        if (!info || !info->dataOffset) return Mess::Get(g_ItemUnknownName);
    }
    return Mess::Get(nameId);
}
