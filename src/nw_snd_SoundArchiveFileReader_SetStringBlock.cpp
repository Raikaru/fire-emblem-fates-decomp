#include "Wave40SoundPiaSetters.h"

void nw::snd::internal::SoundArchiveFileReader::SetStringBlock(const void *block) {
    this->stringBlock = reinterpret_cast<const unsigned char *>(block) + 8;
}
