#ifndef FATES_MAP_SEQUENCEBATTLE_PROCSEQUENCE_H
#define FATES_MAP_SEQUENCEBATTLE_PROCSEQUENCE_H
#include "map_ProcSequenceBattleCommon.h"
#include "map_BattleCalculator.h"

struct Unit;
namespace map {
struct Actor;
struct HpWindow;
namespace SequenceBattle {
struct EventData;
namespace anonymous_namespace {
// The constructor calls the 0x24C-byte ProcSequenceBattleCommon base.
// Only fields used by the methods below have been named.
struct ProcSequence : ProcSequenceBattleCommon {
    unsigned int unk24C;
    BattleCalculator *calculator;   // 0x250
    unsigned char pad254[8];
    const EventData *eventData;      // 0x25C
    unsigned char pad260[4];
    ProcInst *pushedEvent;          // 0x264
    Unit *savedUnit;                // 0x268
    Unit *savedUnit2;               // 0x26C
    Unit *rodUnit;                  // 0x270
    unsigned char pad274[0x284 - 0x274];
    HpWindow *hpWindows[2];         // 0x284
    unsigned char pad28C[0x298 - 0x28C];
    int wait;                       // 0x298

    virtual bool IsShow(void) const;
    void CheerAfterBattleImpl(BattleSide::Type);
    void EnhanceAfterBattleImpl(bool);
    Unit *GetWinner(void) const;
    void BeforeDetailBattle(void);
    void AfterDetailBattle(void);
    void CreateDetailBattle(void);
    void CheerAfterBattleOf(void);
    void CheerAfterBattleDf(void);
    void CheerAfterBattleDualOf(void);
    void CheerAfterBattleDualDf(void);
    void EnhanceAfterBattle(void);
    void EnhanceAfterBattleCalculateEffect(void);
    void ActionWait(void);
    void CommonWait(void);
    void RodMotionWait(void);
    void HpWindowDelete(void);
    void HpWindowOpen(void);
    void HpWindowClose(void);
    void HpWindowWait(void);
    void PushEvent(void);
    void PopEvent(void);
    void CursorEnd(void);
    void GaleReflect(void);
};
} // namespace anonymous_namespace
} // namespace SequenceBattle
} // namespace map
#endif
