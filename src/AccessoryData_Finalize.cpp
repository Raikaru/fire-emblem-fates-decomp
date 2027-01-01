#pragma Otime
#include "StructList.h"
#include "AccessoryData.h"

extern StructList g_AccessoryStructList;

void AccessoryData::Finalize(void) {
    g_AccessoryStructList.Free(0);
}
