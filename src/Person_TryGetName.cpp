#include "PersonArchive.h"
#include "PackageFile.h"
Person *Person::TryGet(const char *name) {
    PackageInfo *info=g_PersonIdentHash->GetIdent(name);
    return info ? reinterpret_cast<Person*>(info->dataOffset) : 0;
}
