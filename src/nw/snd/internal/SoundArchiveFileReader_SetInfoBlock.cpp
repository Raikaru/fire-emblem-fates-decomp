#include "sound_pia_setters.h"

void nw::snd::internal::SoundArchiveFileReader::SetInfoBlock(const void *block) {
    this->infoBlock = reinterpret_cast<const unsigned char *>(block) + 8;
}
