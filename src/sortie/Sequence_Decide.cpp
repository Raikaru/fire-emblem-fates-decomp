#pragma Otime
#include "vps_wave59_sortie_strings.h"

extern unsigned char g_sortie_sequence_state[];

namespace sortie {
// Retail symbol: sortie::Sequence::Decide(void)
void Sequence::Decide(void) {
    g_sortie_sequence_state[0] = 1;
}
}

