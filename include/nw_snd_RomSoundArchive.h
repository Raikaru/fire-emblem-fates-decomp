#ifndef FATES_NW_SND_ROM_SOUND_ARCHIVE_H
#define FATES_NW_SND_ROM_SOUND_ARCHIVE_H

namespace nw {
namespace snd {

struct RomSoundArchive {
    unsigned char pad00[0x194];  // size from the spacing of file globals

    RomSoundArchive(void);
    ~RomSoundArchive(void);
};

}  // namespace snd
}  // namespace nw

#endif
