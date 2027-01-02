#include "ItemArchive.h"
#include "PackageFile.h"
bool Item::IsExist(const char *name) {
    PackageInfo *info=g_ItemIdentHash->GetIdent(name);
    return info && info->dataOffset;
}
