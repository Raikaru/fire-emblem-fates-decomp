#include "nw_snd_internal_sound_accessors_2.h"

// Retail symbol: nw::snd::internal::GroupFileReader::GetGroupItemExCount(void) const
unsigned int nw::snd::internal::GroupFileReader::GetGroupItemExCount(void) const {
    return info ? info->count : 0;
}
