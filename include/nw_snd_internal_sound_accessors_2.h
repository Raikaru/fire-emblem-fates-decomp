#ifndef FATES_NW_SND_INTERNAL_SOUND_ACCESSORS_2_H
#define FATES_NW_SND_INTERNAL_SOUND_ACCESSORS_2_H

#include "nw_snd_internal_StreamSound.h"

namespace nw {
namespace snd {
namespace internal {

struct GroupFileReader {
    struct Info {
        unsigned int count;
    };

    unsigned char padding[8];
    const Info *info;
    unsigned int GetGroupItemExCount(void) const __attribute__((noinline,used));
};


namespace driver {
struct MultiVoice;
}

}
}
}

#endif
