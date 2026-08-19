#pragma Otime
#include "vps_wave45_card_entry_sequence.h"

// CardEntrySequence::anonymous_namespace::ProcSequence::BeginMenu(void)
void CardEntrySequence::anonymous_namespace::ProcSequence::BeginMenu(void) {
    void *value = *reinterpret_cast<void **>(reinterpret_cast<char *>(this) + 0x30);
    *reinterpret_cast<unsigned int *>(reinterpret_cast<char *>(value) + 0x50) &= ~0x100u;
}
