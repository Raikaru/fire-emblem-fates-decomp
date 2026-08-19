#pragma Otime
#include "vps_wave55_castle_main_seq.h"

extern unsigned char g_castle_main_seq_state[];

// Retail symbol: castle::MainSeq::GetInstance(void)
castle::MainSeq *castle::MainSeq::GetInstance(void) {
    return *reinterpret_cast<castle::MainSeq **>(g_castle_main_seq_state);
}
