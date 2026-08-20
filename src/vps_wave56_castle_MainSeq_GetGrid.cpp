#pragma Otime
#include "vps_wave55_castle_main_seq.h"

extern unsigned char g_castle_main_seq_state[];

// Retail symbol: castle::MainSeq::GetGrid(void)
void *castle::MainSeq::GetGrid(void) {
    void *value = *reinterpret_cast<void **>(g_castle_main_seq_state);
    return value ? *reinterpret_cast<void **>(reinterpret_cast<unsigned char *>(value) + 0x94) : 0;
}
