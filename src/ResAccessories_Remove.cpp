#include "ResAccessories.h"

void ResAccessories::Remove(int index) {
    if (static_cast<unsigned int>(index) >= 8) return;
    ResAcc &acc = accessories[index];
    if (acc.modelFile.object) acc.modelFile.Free();
    if (acc.attachFile.object) acc.attachFile.Free();
    acc.name[0] = 0;
    acc.variant[0] = 0;
    acc.attachName[0] = 0;
    acc.attachIndex = 0;
    acc.hideFlags = 0;
}
