#ifndef FATES_GAME_PACKET_CASTLE_MSGDATA_BATTLE_WIN_H
#define FATES_GAME_PACKET_CASTLE_MSGDATA_BATTLE_WIN_H

namespace game {
namespace packet {
namespace castle {
namespace msgdata {
struct BattleWin {
    unsigned char pad[0x37];
    signed char mIsSenderSelf;

    int IsSenderSelf(void) const;
    int GetEvaluationBattle(void) const;
};
}
}
}
}

#endif
