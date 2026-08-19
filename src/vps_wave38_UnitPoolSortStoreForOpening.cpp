#pragma Otime
#include "vps_wave38_chapter_sequence.h"

// ChapterSequence::anonymous_namespace::ProcSequence::UnitPoolSortStoreForOpening(void)
extern "C" void wave38_UnitPoolSortStoreForOpening(void) {
    unsigned int *value = g_UnitPoolSortState;
    value[1] |= 0x10000000;
    wave38_SortieSortStore();
}
