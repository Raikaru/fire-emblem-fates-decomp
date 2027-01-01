#include "nw_snd_internal_SoundArchiveFile.h"

const void *nw::snd::internal::SoundArchiveFile::InfoBlockBody::GetSoundArchivePlayerInfo(void) const {
    return reinterpret_cast<const unsigned char *>(this) + this->soundArchivePlayerInfo;
}
