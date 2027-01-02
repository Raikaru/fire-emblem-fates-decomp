#pragma Otime
#include "GeoAttr.h"

struct HitResult {
    unsigned char pad[2];
    unsigned short attr;
    GeoAttr *GetAttr(void) const __attribute__((noinline,used));
};

GeoAttr *HitResult::GetAttr(void) const {
    return GeoAttr::GetAttr(attr);
}
