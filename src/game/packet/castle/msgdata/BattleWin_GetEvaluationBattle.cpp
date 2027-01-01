#include "game_packet_castle_msgdata_BattleWin.h"

extern const int g_BattleWinEvaluationBattle;

int game::packet::castle::msgdata::BattleWin::GetEvaluationBattle(void) const {
    return g_BattleWinEvaluationBattle;
}
