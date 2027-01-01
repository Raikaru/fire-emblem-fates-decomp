#include "Wave40SoundPiaSetters.h"

void nw::snd::internal::SoundArchiveFileReader::SetInfoBlock(const void *block) {
    this->infoBlock = reinterpret_cast<const unsigned char *>(block) + 8;
}
