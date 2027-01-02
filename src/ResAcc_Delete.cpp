#include "ResAccessories.h"

void ResAcc::Delete() {
    if (modelFile.object) modelFile.Free();
    if (attachFile.object) attachFile.Free();
    name[0] = 0;
    variant[0] = 0;
    attachName[0] = 0;
    attachIndex = 0;
    hideFlags = 0;
}
