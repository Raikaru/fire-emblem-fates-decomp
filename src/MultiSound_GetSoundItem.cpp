#include "MultiSound.h"

// Retail symbol: MultiSound::GetSoundItem(int)
MultiSound::SoundItem *MultiSound::GetSoundItem(int index) {
    return items.Get(index);
}
