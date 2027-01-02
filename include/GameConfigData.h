#ifndef FATES_GAMECONFIGDATA_H
#define FATES_GAMECONFIGDATA_H

struct GameConfigData {
    unsigned char pad00[0x4];
    unsigned int flags;  // 0x04
    unsigned char pad08[0x4];
    unsigned char speed;  // 0x0C

    int GetInfoCapability(void) const __attribute__((noinline, used));
    int IsSkipInput(void) const __attribute__((noinline, used));
    int IsSpeedFast(void) const __attribute__((noinline, used));
};

// Runtime configuration block accessed by speed/skip helpers.
struct GameConfigRuntimeState {
    unsigned char pad00[0xC];
    unsigned int speedFlags; // 0x0C
    unsigned char pad10[4];
    unsigned int skipFlags;  // 0x14
};
extern "C" GameConfigRuntimeState *g_game_config;

#endif
