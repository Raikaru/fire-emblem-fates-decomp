#include "nw_snd_internal_WaveFile.h"
#include "nw_snd_internal_WaveSound.h"

// Retail symbol: nw::snd::internal::WaveFile::ChannelInfo::GetSamplesAddress(const void *) const
const void *nw::snd::internal::WaveFile::ChannelInfo::GetSamplesAddress(
    const void *base) const {
    return reinterpret_cast<const unsigned char *>(base) + offset;
}
