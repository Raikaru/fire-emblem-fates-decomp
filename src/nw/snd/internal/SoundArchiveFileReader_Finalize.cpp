#include "nw_snd_internal_SoundArchiveFileReader.h"

void nw::snd::internal::SoundArchiveFileReader::Finalize(void) {
    this->stringBlock = 0;
    this->infoBlock = 0;
    this->archiveBlock = 0;
}
