#pragma Otime
namespace AIThink {
extern unsigned char *g_ai_state;
// Retail symbol: AIThink::IsClever(void)
int IsClever(void) __attribute__((noinline, used));
int IsClever(void) {
    return g_ai_state[8] != 1;
}
}
