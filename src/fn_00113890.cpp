#include "fn_00113890.h"

int nw::snd::SoundActor::GetPlayingSoundCount(int index) const {
    return this->mPlayingSounds[index].mCount;
}