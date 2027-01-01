#include "sound_pia_setters.h"

void nw::snd::internal::SoundArchiveFileReader::SetStringBlock(const void *block) {
    this->stringBlock = reinterpret_cast<const unsigned char *>(block) + 8;
}
