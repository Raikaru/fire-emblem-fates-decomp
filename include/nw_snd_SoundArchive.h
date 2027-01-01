#ifndef FATES_NW_SND_SOUNDARCHIVE_H
#define FATES_NW_SND_SOUNDARCHIVE_H

namespace nw {
namespace snd {

struct SoundArchive {
    char unused0[0x04];  // 0x00
    int mFlags;  // 0x04: 
    char unused8[0x04];  // 0x08
    unsigned char mFlagsC;  // 0x0C: 
    unsigned char mFlagsD;  // 0x0D: 

    void Finalize(void);
    int IsAvailable(void) const;
};

}  // namespace snd
}  // namespace nw

#endif
