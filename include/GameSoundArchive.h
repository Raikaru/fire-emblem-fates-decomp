#ifndef FATES_GAME_SOUND_ARCHIVE_H
#define FATES_GAME_SOUND_ARCHIVE_H

#include "nw_snd_RomSoundArchive.h"

// Files that play sounds each build their own copy. ARMCC places it after the
// file's named globals, as it does for members of an anonymous namespace.
namespace {
nw::snd::RomSoundArchive s_romSoundArchive;
}

#endif
