#pragma Otime
#include "chapter_sequence.h"

// ChapterSequence::anonymous_namespace::ProcSequence::Persistent(void)
extern "C" void wave38_ProcSequencePersistent(void) {
    if (g_ChapterSequencePersistent != 0) {
        wave38_GameSkipTick();
    }
}
