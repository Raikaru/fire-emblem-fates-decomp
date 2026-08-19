#include "vps_wave32_voiceidxmgr.h"

#pragma Otime

namespace Live2DVoice {

// Retail symbol: Live2DVoice::VoiceIdxMgr::VoiceIdxMgr(void)
VoiceIdxMgr::VoiceIdxMgr(void) {
    value0 = 0;
    *(unsigned long long *)value1 = 0xFFFFFFFF00000000ULL;
}

}
