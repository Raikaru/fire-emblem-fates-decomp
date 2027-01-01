#include "nw_snd_internal_sound_accessors_2.h"

// Retail symbol: nw::snd::internal::StreamSoundFile::ChannelInfo::GetDspAdpcmChannelInfo(void) const
const void *nw::snd::internal::StreamSoundFile::ChannelInfo::GetDspAdpcmChannelInfo(void) const {
    if (type == 0x300)
        return reinterpret_cast<const unsigned char *>(this) + offset;
    return 0;
}
