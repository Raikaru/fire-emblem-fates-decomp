#include "DirectAccessors.h"

const RandomSound::SoundItem* RandomSound::GetSoundItem(int index) const {
    const SoundItem* base = this->soundItems;
    return base + index;
}
