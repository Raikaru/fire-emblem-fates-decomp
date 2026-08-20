#pragma Otime
#include "vps_wave55_castle_main_seq.h"

extern unsigned char g_castle_main_seq_state[];

// Retail symbol: castle::MainSeq::GetResultType(void)
int castle::MainSeq::GetResultType(void) {
    return *reinterpret_cast<unsigned char *>(reinterpret_cast<unsigned char *>(*reinterpret_cast<void **>(g_castle_main_seq_state)) + 0x98);
}
