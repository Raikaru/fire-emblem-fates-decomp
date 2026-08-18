#ifndef FATES_NW_SND_SOUNDARCHIVE_ISAVAILABLE_H
#define FATES_NW_SND_SOUNDARCHIVE_ISAVAILABLE_H

namespace nw {
namespace snd {

struct SoundArchive {
    char unused0[0x04];
    unsigned int mFlags;    // 0x04
    char unused8[0x04];

    int IsAvailable(void) const;
};

}
}

#endif
