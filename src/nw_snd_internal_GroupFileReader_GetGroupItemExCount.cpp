#include "vps_wave9_sound_accessors.h"

// Retail symbol: nw::snd::internal::GroupFileReader::GetGroupItemExCount(void) const
unsigned int nw::snd::internal::GroupFileReader::GetGroupItemExCount(void) const {
    return info ? info->count : 0;
}
