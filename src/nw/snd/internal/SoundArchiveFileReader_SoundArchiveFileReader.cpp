#include "nw_snd_sound_driver_methods.h"

nw::snd::internal::SoundArchiveFileReader::SoundArchiveFileReader(void) {
    this->stringBlock = 0;
    this->infoBlock = 0;
    this->archiveBlock = 0;
}
