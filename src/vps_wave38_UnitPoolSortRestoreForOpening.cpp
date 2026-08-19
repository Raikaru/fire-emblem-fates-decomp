#pragma Otime
#include "vps_wave38_chapter_sequence.h"

// ChapterSequence::anonymous_namespace::ProcSequence::UnitPoolSortRestoreForOpening(void)
extern "C" void wave38_UnitPoolSortRestoreForOpening(void) {
    wave38_SortieSortRestore(true);
    unsigned int *value = g_UnitPoolSortState;
    value[1] &= ~0x10000000u;
}
