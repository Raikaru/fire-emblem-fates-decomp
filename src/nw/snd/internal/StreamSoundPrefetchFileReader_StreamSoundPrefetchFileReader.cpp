#include "Wave41SoundDriverMethods.h"

nw::snd::internal::StreamSoundPrefetchFileReader::StreamSoundPrefetchFileReader(void) {
    this->file = 0;
    this->prefetchInfo = 0;
    this->prefetchData = 0;
}
