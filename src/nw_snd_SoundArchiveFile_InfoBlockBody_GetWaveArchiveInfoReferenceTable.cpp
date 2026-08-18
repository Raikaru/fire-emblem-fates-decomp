#include "Wave38SoundArchiveAccessors.h"

const void *nw::snd::internal::SoundArchiveFile::InfoBlockBody::GetWaveArchiveInfoReferenceTable(void) const {
    return reinterpret_cast<const unsigned char *>(this) + this->waveArchiveInfoReferenceTable;
}
