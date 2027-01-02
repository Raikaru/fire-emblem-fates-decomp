#ifndef FATES_PROC_SPA_H
#define FATES_PROC_SPA_H

#include "ActionStateMachine.h"
#include "CounterScene.h"
#include "GameSkipControl.h"
#include "NextLayoutMethods3.h"
#include "ProcInst.h"

struct Unit;
struct BattleUnit;
struct TalkCodeFactory;

namespace castle {
struct SimpleStandTalkWindow;
}

// The dressing room, with its counter, at the entrance of the bath.
struct DressingRoomScene : CounterScene {
    DressingRoomScene(const char *name, const Unit *a, const Unit *b,
                      const Unit *c, const Unit *d)
        : CounterScene(name, a, b, c, d) {}
    virtual ~DressingRoomScene(void);
    virtual void SetupEnterScene(void);
    virtual void SetupExitScene(void);
    virtual void CreateUnit(UnitType::Value, const char *, const char *);
    virtual void SetupToBathScene(void);
};

namespace anonymous_namespace {
struct UnitType {
    enum Value {
        UnitType_None = -1,
        UnitType_0 = 0,
        UnitType_1 = 1,
        UnitType_2 = 2,
        UnitType_3 = 3,
        UnitType_4 = 4,
    };
};
}

struct SpaTalkSequence {
    int unk0;
    float unk4;
};

// One of the five bath units' pose slots. The fields come from the ProcSpa
// constructor (0x004DFA44) and UnitPose_t::SetupUnit (0x00523CF0).
struct SpaPoseData {
    unsigned char pad[4];
    const char *unk4;   // 0x04
    const char *unk8;   // 0x08
    const char *unkC;   // 0x0c
};

struct UnitPose_t {
    int unk0;           // 0x00: packed random pose selection
    int unk4;           // 0x04: pose index
    SpaPoseData *unk8;  // 0x08: pose name table
    void SetupUnit(BattleUnit *) const;
};

struct ProcSpa : ProcInst {
    struct ClerkTalkType {
        enum Value {
            ClerkTalkType_0 = 0,
            ClerkTalkType_1 = 1,
            ClerkTalkType_2 = 2,
            ClerkTalkType_3 = 3,
            ClerkTalkType_4 = 4,
        };
    };

    unsigned char unk30;                     // 0x30
    unsigned char unk31;                     // 0x31
    unsigned char unk32;                     // 0x32
    unsigned char unk33;                     // 0x33
    unsigned char pad34[0x234 - 0x34];
    Unit *player;                            // 0x234
    Unit *clerks[3];                         // 0x238, 0x23C, 0x240
    Unit *extraUnit;                         // 0x244
    BattleUnit *casts[5];                    // 0x248..0x258
    float unk25C[5];                         // 0x25c..0x26c
    int unk270[5];                           // 0x270..0x280
    int unk284[5];                           // 0x284..0x294
    UnitPose_t poses[5];                     // 0x298..0x2d3
    castle::People::Data *people[5];         // 0x2d4
    anonymous_namespace::UnitType::Value clerkType;  // 0x2E8
    unsigned char pad2E9[3];
    DressingRoomScene *exitCounterScene;    // 0x2EC
    TalkCodeFactory *talkFactory;           // 0x2F0
    GameSkipControl skip;                   // 0x2F4
    castle::SimpleStandTalkWindow *talkWindow; // 0x300
    SpaTalkSequence talk;                   // 0x304..0x30B
    unsigned char unk30C;                   // 0x30C
    unsigned char unk30D;                   // 0x30D
    unsigned char unk30E;                   // 0x30E, enables final exit sound
    unsigned char unk30F;                   // 0x30F
    ActionStateMachine clerkCutIn;          // 0x310 (known prefix)

    virtual ~ProcSpa(void);
    virtual void Persistent(void);

    void InitCounterSeq(void);
    void SetupExitCounterScene(void);
    void SetupCounterToBathScene(void);
    void DisableSkip(void);
    void DisableSkipIfNotSkip(void);
    void WaitSkipEnd(void);
    void WaitBathing(void);
    void AddTogetherClerkTalk(anonymous_namespace::UnitType::Value type);
    void AddClerkTalkCore(anonymous_namespace::UnitType::Value unitType, ClerkTalkType::Value talkType);
    bool IsMyUnitGenderSame(anonymous_namespace::UnitType::Value unitType);
    void SetUnitViewerCameraTarget(int target);
    void AddTogetherClerk1stTalk(void);
    void AddTogetherClerk2ndTalk(void);
    void AddTogetherClerk3rdTalk(void);
    void SurpriseUnit(anonymous_namespace::UnitType::Value type);
    void SurpriseClerk1stUnit(void);
    void SurpriseClerk2ndUnit(void);
    void SurpriseClerk3rdUnit(void);

    void InitAfterCreateUnit(void);
    void SetupEnterCounterScene(void);
    void Persistent_TopMenu(void);
    void CreateTopMenu(void);
    void ExitCounterScene(void);
    void SetupBathScene(void);
    void Persistent_BathEvent(void);
    void SetupMyUnitEnterBathScene(void);
    void SetupLookFree(void);
    void PlayBathBGM(void);
    void SetupLookMyUnit(void);
    void EnableSkip(void);
    void BranchEnter(void);
    void TalkCodeFactory_Reset(void);
    void AddAloneTalk(void);
    void TalkCodeFactory_Flush(void);
    void BranchEnterTogether(void);
    void AddClerkGreetingTalk(void);
    void InitTalkSeq(void);
    void Persistent_TalkEvent(void);
    void AddTogetherMyUnitTalk(void);
    void AddTogetherRelianceSTalk(void);
    void AddTogetherMyUnitTalk2(void);
    void CreateOtherCastleTogetherTalkDialog(void);
    void SetRightOff(void);
    void ChangeCameraExit(void);
    void SurpriseMyUnit(void);
    void PlayExitBathSe(void);
    void AddDismissClerk1stTalk(void);
    void AddSorryTalk(void);
    void CutInClerk_Exec(void);
    void EscapeMyUnit(void);
    void CutInClerk_Wait(void);
    void AddDismissClerk2ndTalk(void);
    void AddDismissClerk3rdTalk(void);
    void CreateOtherCastleDismissTalkDialog(void);
    void InitUnitViewerCameraSeq(void);
    void Persistent_CameraEvent(void);
    bool TickUnitViewerCameraSeq(void);
    void EndUnitViewerCameraSeq(void);
    void ExtraDialog(void);
    void SetupExtraScene1(void);
    void SetupExtraScene2(void);
    void AddExtraGreetingTalk(void);
    void AddTogetherExtraTalk(void);
    void SetupLookFreeExtra(void);
    bool TickUnitViewerCameraSeq_Extra(void);
    void FadeBlackOutFastUpper(void);
    void SetupAloneBathScene(void);
    void FadeBlackInFastUpper(void);
    void AddEndTalk(void);
    void DeleteClerkUnits(void);
    void BranchExtraEvent(void);
    void DeleteExtraUnit(void);
    void SetExitMess(void);
    void StopBgm(void);
    void FadeBlackOutFastBoth(void);
    void PlayLastSe(void);
    void ExitScene(void);

    void SetupBathSceneUnit(anonymous_namespace::UnitType::Value unitType, const char *a, const char *b);
    void Tick_BattleUnit(void);
    void DrawLower(bool flag);
    void Tick_AutoCameraCtrl(bool flag);
    void SetUnitsTransparencyInUnitViewerCamera(void);
};

#endif
