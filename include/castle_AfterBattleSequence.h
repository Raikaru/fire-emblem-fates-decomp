#ifndef FATES_CASTLE_AFTER_BATTLE_SEQUENCE_H
#define FATES_CASTLE_AFTER_BATTLE_SEQUENCE_H

namespace castle {
namespace AfterBattleSequence {
namespace {
struct Seq {
    unsigned char pad[0x1a0];
    unsigned char moneyWindow;

    void HideMoneyWindow(void);
    void ShowMoneyWindow(void);
};
}
}
}

#endif
