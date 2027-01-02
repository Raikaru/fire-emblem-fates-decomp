#include "IdentHash.h"
#include "MapDataFile.h"


#pragma Otime
void* UniqueArchiveObject::TryGet(const char* name) const {
    void* result = this->hash->GetIdent(name);
    if (result == 0) {
        return 0;
    }
    return *(void**)((char*)result + 0x0c);
}
