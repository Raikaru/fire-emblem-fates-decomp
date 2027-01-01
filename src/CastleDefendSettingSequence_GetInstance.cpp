#pragma Otime
#include "vps_wave54_castle_defend_setting_sequence.h"

extern CastleDefendSettingSequence *g_castle_defend_setting_sequence;

// Retail symbol: CastleDefendSettingSequence::GetInstance(void)
CastleDefendSettingSequence *CastleDefendSettingSequence::GetInstance(void) {
    return g_castle_defend_setting_sequence;
}
