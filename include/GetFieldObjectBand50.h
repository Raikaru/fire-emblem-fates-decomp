#ifndef FATES_GET_FIELD_OBJECT_BAND50_H
#define FATES_GET_FIELD_OBJECT_BAND50_H

struct GameHandle;

namespace ObjectManager {
void *Get(const GameHandle &handle);
}

namespace castle {
struct BuildingDispos {
    struct Data {
        unsigned char pad[0x38];
        void *fieldObject;   // 0x38
        void *GetFieldObject(void) const __attribute__((noinline,used));
    };
};
}
#endif
