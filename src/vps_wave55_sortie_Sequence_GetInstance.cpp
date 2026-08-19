#pragma Otime
#include "vps_wave55_sortie_sequences.h"

extern unsigned char g_sortie_sequence_state[];

// Retail symbol: sortie::Sequence::GetInstance(void)
sortie::Sequence *sortie::Sequence::GetInstance(void) {
    return *reinterpret_cast<sortie::Sequence **>(g_sortie_sequence_state + 0x04);
}
