#pragma Otime
#include "nw_snd_internal_StreamSoundFile.h"

const void *nw::snd::internal::StreamSoundFile::InfoBlockBody::GetTrackInfoTable(void) const {
    if ((this->trackType - 0x100) != 1)
        return 0;
    return reinterpret_cast<const unsigned char *>(this) + this->trackOffset;
}
