#ifndef FATES_GAME_SOUND_ARCHIVE_H
#define FATES_GAME_SOUND_ARCHIVE_H

namespace nw {
namespace snd {

struct RomSoundArchive {
    unsigned char pad00[0x194];  // size from the spacing of file globals

    RomSoundArchive(void);
    ~RomSoundArchive(void);
};

}  // namespace snd
}  // namespace nw

// Files that play sounds each build their own copy. ARMCC places it after the
// file's named globals, as it does for members of an anonymous namespace.
namespace {
nw::snd::RomSoundArchive s_romSoundArchive;
}

#endif
