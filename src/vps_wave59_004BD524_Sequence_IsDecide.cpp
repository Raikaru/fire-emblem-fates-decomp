#pragma Otime
#include "vps_wave59_sortie_strings.h"

extern unsigned char g_sortie_sequence_state[];

namespace sortie {
// Retail symbol: sortie::Sequence::IsDecide(void)
int Sequence::IsDecide(void) {
    return *reinterpret_cast<signed char *>(g_sortie_sequence_state);
}
}

