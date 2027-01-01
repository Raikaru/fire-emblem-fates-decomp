#pragma Otime
#include "AIThink.h"

struct AIState {
    unsigned char pad[0x10];
    unsigned char *inner;
};
extern AIState *g_ai_state;

// Retail symbol: AIThink::IsAllowIdleMutation(void)
int AIThink::IsAllowIdleMutation(void) {
    return *reinterpret_cast<signed char *>(g_ai_state->inner + 0x150);
}
