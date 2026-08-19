#pragma Otime
#include "vps_wave55_sequence_human.h"

extern unsigned char g_map_sequence_human_state[];

// Retail symbol: map::SequenceHuman::GetInstance(void)
map::SequenceHuman *map::SequenceHuman::GetInstance(void) {
    return *reinterpret_cast<map::SequenceHuman **>(g_map_sequence_human_state + 0x14);
}
