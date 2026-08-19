#pragma Otime
#include "vps_wave38_chapter_sequence.h"

// ChapterSequence::GetStatus(void)
extern "C" unsigned char *wave38_ChapterSequenceGetStatus(void) {
    return g_ChapterSequence + 0x30;
}
