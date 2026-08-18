#ifndef FATES_NW_SND_BASICSOUND_ISPAUSE_H
#define FATES_NW_SND_BASICSOUND_ISPAUSE_H

namespace nw {
namespace snd {
namespace internal {

struct BasicSound {
    char unused0[0xA1];
    unsigned char pauseState;    // 0xA1

    int IsPause(void) const;
};

}
}
}

#endif
