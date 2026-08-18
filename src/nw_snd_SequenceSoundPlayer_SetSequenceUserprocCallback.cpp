#include "Wave41SoundDriverMethods.h"

void nw::snd::internal::driver::SequenceSoundPlayer::SetSequenceUserprocCallback(void (*callback)(unsigned short, nw::snd::SequenceUserprocCallbackParam *, void *), void *arg) {
    this->sequenceUserprocCallback = callback;
    this->sequenceUserprocArg = arg;
}
