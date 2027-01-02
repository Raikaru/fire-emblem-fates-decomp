#include "PersonArchive.h"
#include "PackageFile.h"
bool Person::IsExist(const char *name) {
    PackageInfo *info=g_PersonIdentHash->GetIdent(name);
    return info && info->dataOffset;
}
