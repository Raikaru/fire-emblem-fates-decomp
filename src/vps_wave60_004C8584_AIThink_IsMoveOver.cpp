#pragma Otime
struct Inner {
    unsigned char pad[0x14c];
    unsigned int value14c;
};
struct Root {
    unsigned char pad[0x10];
    Inner *inner;
};
extern Root *g_ai_state;
namespace AIThink {
int IsMoveOver(void) __attribute__((noinline, used));
// Retail symbol: AIThink::IsMoveOver(void)
int IsMoveOver(void) {
    return g_ai_state->inner->value14c != 0;
}
}

