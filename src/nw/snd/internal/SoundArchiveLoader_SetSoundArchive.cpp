#include "setter_methods.h"

void nw::snd::internal::SoundArchiveLoader::SetSoundArchive(
    const nw::snd::SoundArchive *archive) {
    this->archive = archive;
}
