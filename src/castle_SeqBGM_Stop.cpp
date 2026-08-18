#include "castle_SeqBGM.h"
#include "Sound.h"
namespace castle { namespace {
__attribute__((used))
void SeqBGM::Stop(void) { Sound::BGMStop(250); }
}}
