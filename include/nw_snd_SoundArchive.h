#ifndef FATES_NW_SND_SOUND_ARCHIVE_H
#define FATES_NW_SND_SOUND_ARCHIVE_H

namespace nw {
namespace snd {

struct SoundArchive {
    int m0;                 // 0x00
    int mFlags;             // 0x04
    int m8;                 // 0x08
    unsigned char mFlagsC;  // 0x0c
    unsigned char mFlagsD;  // 0x0d

    void Finalize(void);
};

}
}

#endif
