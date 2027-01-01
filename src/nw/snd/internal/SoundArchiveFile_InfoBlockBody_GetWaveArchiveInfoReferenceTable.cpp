#include "nw_snd_internal_SoundArchiveFile.h"

const void *nw::snd::internal::SoundArchiveFile::InfoBlockBody::GetWaveArchiveInfoReferenceTable(void) const {
    return reinterpret_cast<const unsigned char *>(this) + this->waveArchiveInfoReferenceTable;
}
