#pragma Otime
struct State {
    unsigned char pad[0x20];
    unsigned char value20;
};
extern State *g_ai_order_state;
namespace AIOrder {
void TurnEnd(void) __attribute__((noinline, used));
// Retail symbol: AIOrder::TurnEnd(void)
void TurnEnd(void) {
    State *state = g_ai_order_state;
    state->value20 = 5;
}
}
