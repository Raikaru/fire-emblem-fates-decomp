#include "nw_snd_internal_StreamSoundFile.h"

// Retail symbol: nw::snd::internal::StreamSoundFile::InfoBlockBody::GetStreamSoundInfo(void) const
const void *nw::snd::internal::StreamSoundFile::InfoBlockBody::GetStreamSoundInfo(void) const {
    if (type != 0x4100)
        return 0;
    return reinterpret_cast<const unsigned char *>(this) + offset;
}
