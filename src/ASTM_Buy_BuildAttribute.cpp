#pragma Otime
struct ASTMStateData { unsigned char pad[0x34]; unsigned char value; };
struct ASTMState { unsigned char pad[0x81c]; ASTMStateData *data; };
extern ASTMState *g_astm_buy_state;
struct ASTM_Buy { static int BuildAttribute(void) __attribute__((noinline, used)); };
int ASTM_Buy::BuildAttribute(void) {
    return g_astm_buy_state->data->value ? 2 : 1;
}

