#pragma Otime
#include "vps_wave38_chapter_sequence.h"

// ChapterSequence::anonymous_namespace::ProcSequence::ChapterEndForGameOver(void)
extern "C" void wave38_ChapterEndForGameOver(void *self) {
    wave38_ChapterEndImpl(self, false);
}
