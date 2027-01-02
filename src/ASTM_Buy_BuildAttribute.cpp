#pragma Otime
#include "ASTM_Buy.h"

struct ASTMStateData { unsigned char pad[0x34]; unsigned char value; };
struct ASTMState { unsigned char pad[0x81c]; ASTMStateData *data; };
extern ASTMState *g_astm_buy_state;
int ASTM_Buy::BuildAttribute(void) {
    return g_astm_buy_state->data->value == 0 ? 2 : 1;
}
