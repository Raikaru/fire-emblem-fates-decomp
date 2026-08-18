#include "Wave34SetterMethods.h"

void nw::snd::internal::SoundArchiveLoader::SetSoundArchive(
    const nw::snd::SoundArchive *archive) {
    this->archive = archive;
}
