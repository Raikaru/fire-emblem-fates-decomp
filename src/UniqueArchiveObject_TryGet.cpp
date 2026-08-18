#include "MapDataFile.h"

struct IdentHash {
    void* GetIdent(const char*) const;
};

#pragma Otime
void* UniqueArchiveObject::TryGet(const char* name) const {
    IdentHash* hash = *(IdentHash**)((char*)this + 0x80);
    void* result = hash->GetIdent(name);
    if (result == 0) {
        return 0;
    }
    return *(void**)((char*)result + 0x0c);
}
