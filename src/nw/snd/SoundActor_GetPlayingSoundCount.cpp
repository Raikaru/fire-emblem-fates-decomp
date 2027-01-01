#include "nw_snd_SoundActor.h"

int nw::snd::SoundActor::GetPlayingSoundCount(int index) const {
    return this->mPlayingSounds[index].mCount;
}
