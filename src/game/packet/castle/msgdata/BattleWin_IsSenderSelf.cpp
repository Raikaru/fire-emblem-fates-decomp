#include "game_packet_castle_msgdata_BattleWin.h"

int game::packet::castle::msgdata::BattleWin::IsSenderSelf(void) const {
    return this->mIsSenderSelf;
}
