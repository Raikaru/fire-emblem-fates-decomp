#include "ItemArchive.h"
#include "Mess.h"
#include "PackageFile.h"
const wchar_t *Item::GetHelp() const {
    if (!helpId) return 0;
    if (id >= g_item_state->data->count) {
        PackageInfo *info=g_ItemIdentHash->GetIdent(nameId);
        if (!info || !info->dataOffset) return Mess::Get("MIID_H_\x95\x73\x96\xbe");
    }
    return Mess::Get(helpId);
}
