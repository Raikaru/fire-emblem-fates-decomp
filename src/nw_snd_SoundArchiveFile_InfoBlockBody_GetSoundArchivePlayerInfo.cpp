#include "Wave38SoundArchiveAccessors.h"

const void *nw::snd::internal::SoundArchiveFile::InfoBlockBody::GetSoundArchivePlayerInfo(void) const {
    return reinterpret_cast<const unsigned char *>(this) + this->soundArchivePlayerInfo;
}
