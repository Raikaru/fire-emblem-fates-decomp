#include "WeaponActor.h"

const char *WeaponActor::GetMagicName(int index) const {
    const char *name = &this->magicNames[index * 24];
    if (name[0] == 0) {
        return 0;
    }
    return name;
}
