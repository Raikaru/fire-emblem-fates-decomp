#include "nw_snd_internal_sound_pointer_accessors.h"

const void *nw::snd::internal::StreamSoundPrefetchFile::PrefetchData::GetPrefetchSample(void) const {
    return reinterpret_cast<const unsigned char *>(this) + this->prefetchSample;
}
