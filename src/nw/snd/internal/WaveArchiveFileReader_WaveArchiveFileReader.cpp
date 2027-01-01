#include "nw_snd_sound_driver_methods.h"

nw::snd::internal::WaveArchiveFileReader::WaveArchiveFileReader(void) {
    this->file = 0;
    this->archiveInfo = 0;
    this->waveInfo = 0;
    this->initialized = 0;
}
