#pragma Otime
#include "AccessoryAcitonData.h"

extern StructList g_acceActionData;

// Retail symbol: AccessoryAcitonData::Initialize(void)
void AccessoryAcitonData::Initialize(void) {
    const char *path = "GameData/AcceActionData.bin.lz";
    const char *name = "AcceActionData";
    g_acceActionData.Load(path, name, 0, 4);
}
