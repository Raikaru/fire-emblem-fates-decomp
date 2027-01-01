#include "nw_snd_sound_driver_methods.h"

nw::snd::internal::StreamSoundPrefetchFileReader::StreamSoundPrefetchFileReader(void) {
    this->file = 0;
    this->prefetchInfo = 0;
    this->prefetchData = 0;
}
