#pragma Otime
struct AIState {
    unsigned char pad[0x10];
    unsigned char *inner;
};
extern AIState *g_ai_state;
struct AIThink {
    int IsAllowIdleMutation(void) __attribute__((noinline, used));
};

// Retail symbol: AIThink::IsAllowIdleMutation(void)
int AIThink::IsAllowIdleMutation(void) {
    return *reinterpret_cast<signed char *>(g_ai_state->inner + 0x150);
}
