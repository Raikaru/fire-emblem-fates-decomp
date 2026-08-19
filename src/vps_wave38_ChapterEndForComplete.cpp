#pragma Otime
#include "vps_wave38_chapter_sequence.h"

// ChapterSequence::anonymous_namespace::ProcSequence::ChapterEndForComplete(void)
extern "C" void wave38_ChapterEndForComplete(void) {
    wave38_ChapterEndImpl(true);
}
