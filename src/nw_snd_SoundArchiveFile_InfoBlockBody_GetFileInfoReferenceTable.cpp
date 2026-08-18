#include "Wave38SoundArchiveAccessors.h"

const void *nw::snd::internal::SoundArchiveFile::InfoBlockBody::GetFileInfoReferenceTable(void) const {
    return reinterpret_cast<const unsigned char *>(this) + this->fileInfoReferenceTable;
}
