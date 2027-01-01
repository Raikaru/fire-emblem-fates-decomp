#include "vps_wave34_contents_accessors.h"

#pragma Otime

// ContentsUtil::SetBoughtRouteByContentID(unsigned short,ContentsConst::Bought)
void ContentsUtil::SetBoughtRouteByContentID(
    unsigned short id, ContentsConst::Bought bought) {
    if (id <= 7) g_RouteBought[id] = (unsigned char)bought;
}
