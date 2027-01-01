#include "misc_accessors.h"

#pragma Otime

int MovieBGMData::IsNeedPreloadVoice(void) {
    if (!value10) return 0;
    if (!value0) return 1;
    return 0;
}
