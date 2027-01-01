#pragma Otime
#include "CastleLowerDrawer.h"
#include "unit_Edit.h"

// CastleLowerDrawer::CardInfo::CardInfo(void)
CastleLowerDrawer::CardInfo::CardInfo(void) {
    Clear();
    unsigned char *value = reinterpret_cast<unsigned char *>(this);
    value[0x73] = 0;
    value[0xD3] = 0;
    value[0xD6] = 0;
    value[0xD0] = 0;
    value[0xD4] = 0;
    value[0xD7] = 0;
    value[0xD1] = 0;
    value[0xD5] = 0;
    value[0xD8] = 0;
    value[0xD2] = 0;
}
