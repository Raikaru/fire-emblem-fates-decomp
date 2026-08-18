#include "Wave38SoundArchiveAccessors.h"

const void *nw::snd::internal::SoundArchiveFile::InfoBlockBody::GetSoundGroupInfoReferenceTable(void) const {
    return reinterpret_cast<const unsigned char *>(this) + this->soundGroupInfoReferenceTable;
}
