// Retail symbols in this file:
// anonymous_namespace::ProcArenaSequence::CreateOtherMess(void)
// __sti___17_ArenaSequence_cpp
// The rest of ArenaSequence.cpp is not here yet. ProcArenaSequence::Initialize (240 words) does
// not match yet.
#pragma diag_suppress 1549

#include "GameColors.h"
#include "GameSoundArchive.h"
#include "StructData.h"
#include "CastleSound.h"
#include "Fade.h"
#include "Proc.h"
#include "ProcInst.h"
#include "battle_dialog.h"
#include "castle_cut_functions.h"
#include "map_sound_functions.h"
#include "Unit.h"
#include "Person.h"
#include "UnitPool.h"
#include "CounterScene.h"
#include "castle_CastleTalkFactory.h"
#include "castle_misc_accessors.h"
#include "NextLayoutMethods3.h"
#include "PackageFile.h"
#include "TalkUtil.h"
#include "std_nothrow.h"

struct AccessoryData;
template struct StructData<AccessoryData>;

struct ArenaScene : CounterScene {
    unsigned char unk24;
    unsigned char unk25;
    unsigned char pad26[2];

    ArenaScene(const char *name, const Unit *player, const Unit *clerk,
               const Unit *third, const Unit *fourth)
        : CounterScene(name, player, clerk, third, fourth), unk24(0xff), unk25(0xff) {}
    virtual ~ArenaScene(void) {}
};

namespace {
struct ProcArenaSequence : ProcInst {
    void Leave(void);
    void Initialize(void);
    void CreateTopMenu(void);
    void FreeFace(void);
    void CreateRightDialog(void);
    void HideMess(void);
    void DeleteGameInfo(void);
    void CreateMaterialMenu(void);
    void HideFrameManager(void);
    void CreateOtherMess(void);
    void CreateDualMenu(void);
    void CalculateEnemy(void);
    void SetupRight(void);
    void CreateBattleStartMenu(void);
    void ChangeBGMTrackBattle(void);
    void EndTalk(void);
    void ExitCounterScene(void);
    void LoadArena(void);
    void CreateBattle(void);
    void FreeArena(void);
    void CalculateResult(void);
    void SetupBattleUnitOnScene(void);
    void ChangeBGMTrackShop(void);
    void CreateGameInfo(void);
    void BattleEndBranch(void);
    void WinJingle(void);
    void BattleWinEvent(void);
    void LoseJingle(void);
    void BattleLoseEvent(void);
    void CreateLoseMessage(void);
    void BattleDrawEvent(void);
    void CreateWinMessage(void);
    void BattleAllWinEvent(void);
    void FinalizeTalk(void);
    unsigned char pad30[0x34 - 0x30];
    CounterScene *counterScene;            // 0x34
    castle::People::Data *unk38;         // 0x38
    castle::CastleTalkFactory talkFactory; // 0x3c
    unsigned char pad3d[0x1c4 - 0x3d];
    Unit *unk1C4;                        // 0x1c4
    Unit *unk1C8;                        // 0x1c8
    Unit *unk1CC;                        // 0x1cc
    Unit *unk1D0;                        // 0x1d0
    unsigned char pad1d4[0x719 - 0x1d4];
    unsigned char unk719;                // 0x719
};
}

extern unsigned short g_ArenaSequenceFlag;

namespace {
void ProcArenaSequence::CreateOtherMess(void) {
    char labels[1][256] = { "\221\274\202\311\202\315\203\201\203\142\203\132\201\133\203\127\050\226\242\216\300\221\225\051" };  // 他にはメッセージ(未実装)
    if (this->unk38->unk18 == 1) {
        const char *mid = castle::cut::GetMidName(static_cast<castle::VillagerType>(this->unk38->unk2C));
        sut::snprintf(labels[0], 0x100, "MKID_\223X\224\324_\221\274\202\311\227p\202\315_%s", mid);  // MKID_店番_他に用は_%s
    } else {
        Unit *clerk = castle::cut::GetClerkUnit(0);
        const char *name = clerk->person->unk08 + 4;
        sut::snprintf(labels[0], 0x100, "MKID_\223X\224\324_\221\274\202\311\227p\202\315_%s", name);  // MKID_店番_他に用は_%s
    }
    const Unit *units[1] = { this->unk1C4 };
    bool flag1[1] = { true };
    bool flag2[1] = { false };
    talkFactory.ConvFactory(labels, units, flag1, flag2, 1, true);
}

void ProcArenaSequence::Initialize(void) {
    char labels[2][256];
    talkFactory.Initialize(this);

    if (this->unk38->unk18 == 1) {
        const char *mid = castle::cut::GetMidName(static_cast<castle::VillagerType>(this->unk38->unk2C));
        sut::snprintf(labels[0], 0x100, "MKID_\223X\224\324_\223\254\213Z\217\352_%s_\223X\224\324\210\245\216A", mid);  // MKID_店番_闘技場_%s_店番挨拶
        Unit *clerk = castle::cut::GetClerkUnit(0);
        const Unit *units[1] = { clerk };
        bool flag1[1] = { true };
        bool flag2[1] = { false };
        talkFactory.ConvArenaEnter(labels, units, flag1, flag2, 1, true);
    } else {
        Unit *clerk = castle::cut::GetClerkUnit(0);
        const char *name = clerk->person->unk08 + 4;
        sut::snprintf(labels[0], 0x100, "MKID_\223X\224\324_\223\254\213Z\217\352_%s_\223X\224\324\210\245\216A", name);  // MKID_店番_闘技場_%s_店番挨拶
        Unit *selected = 0;
        Castle::Data *castleData = *Castle::Get()->GetData();
        if (this->unk719 != 0) {
            int bestScore = 0;
            castle::People::Data *node = castleData->people->head;
            while (node != 0) {
                castle::People::Data *next = node->next;
                Person *person = node->GetPerson();
                Unit *unit = UnitPool::GetFromPerson(person);
                if (unit != clerk) {
                    if (!unit->person->IsDownload()) {
                        if (unit->GetRelianceLevel(clerk) >= 1) {
                            int score = clerk->GetRelianceScoreForUnitStatus(unit);
                            if (score > bestScore) {
                                bestScore = score;
                                selected = unit;
                            }
                        }
                    }
                }
                node = next;
            }
            Unit *player = UnitPool::GetPlayer();
            if (clerk->GetRelianceLevel(player) >= 1) {
                int score = clerk->GetRelianceScoreForUnitStatus(player);
                if (score > bestScore) {
                    selected = player;
                }
            }
        }
        if (selected != 0) {
            if (selected->person->IsPlayer()) {
                const char *tone = TalkUtil::GetTalkTone(selected->edit);
                const char *selName = selected->person->unk08 + 4;
                sut::snprintf(labels[1], 0x100, "MKID_\223X\224\324_\223\254\213Z\217\352_%s_\217\225\221\276\223\201\210\245\216A%s", selName, tone);  // MKID_店番_闘技場_%s_助太刀挨拶%s
            } else {
                const char *selName = selected->person->unk08 + 4;
                sut::snprintf(labels[1], 0x100, "MKID_\223X\224\324_\223\254\213Z\217\352_%s_\217\225\221\276\223\201\210\245\216A", selName);  // MKID_店番_闘技場_%s_助太刀挨拶
            }
            const Unit *units[2] = { clerk, selected };
            bool flag1[2] = { false, true };
            bool flag2[2] = { false, false };
            talkFactory.ConvArenaEnter(labels, units, flag1, flag2, 2, true);
        } else {
            const Unit *units[1] = { clerk };
            bool flag1[1] = { true };
            bool flag2[1] = { false };
            talkFactory.ConvArenaEnter(labels, units, flag1, flag2, 1, true);
        }
        this->unk1C8 = selected;
        this->unk1C4 = clerk;
    }

    g_ArenaSequenceFlag = 0;
    this->unk1CC = this->unk1C4;
    this->unk1D0 = this->unk1C8;

    ArenaScene *scene;
    if (this->unk1C8 != 0 && !this->unk1C8->person->IsPlayer()) {
        Unit *player = UnitPool::GetPlayer();
        Unit *clerk = castle::cut::GetClerkUnit(0);
        scene = new (std::nothrow) ArenaScene("ARENA", player, clerk, this->unk1C8, 0);
    } else {
        Unit *player = UnitPool::GetPlayer();
        Unit *clerk = castle::cut::GetClerkUnit(0);
        scene = new (std::nothrow) ArenaScene("ARENA", player, clerk, 0, 0);
    }
    this->counterScene = scene;
    scene->PlayCamera("\223\374\217\352\203J\203\201\203\211");  // 入場カメラ
    scene->CreateUnit(CounterScene::UnitType::None, "\223\374\214\373", "\203}\203C\203\206\203j\221\322\213@");  // 入口, マイユニ待機
    scene->WalkUnit(CounterScene::UnitType::None, "\203}\203C\203\206\203j\221\322\213@");  // マイユニ待機
    scene->CreateUnit(static_cast<CounterScene::UnitType::Value>(1), "\223X\224\324" "1", "\223X\224\324" "1\214\374\202\253");  // 店番1, 店番1向き
    scene->CreateUnit(static_cast<CounterScene::UnitType::Value>(2), "\223X\224\324" "2\221\322\213@", "\223X\224\324" "2\214\374\202\253");  // 店番2待機, 店番2向き
}
}

// 0x0070B688
namespace {
ProcDesc ArenaSequence_desc[] = {
    PROC_SET_PERSISTENT(ProcArenaSequence::Leave),
    PROC_CALL(castle::CastleSound::Play),
    PROC_CALL(castle::cut::ReserveShopEnterVoice),
    PROC_CALL_MEMBER(ProcArenaSequence::Initialize),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 0),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 1),
    PROC_LABEL(0),
    PROC_CALL_MEMBER(ProcArenaSequence::CreateTopMenu),
    PROC_LABEL(1),
    PROC_CALL_MEMBER(ProcArenaSequence::FreeFace),
    PROC_CALL_MEMBER(ProcArenaSequence::CreateRightDialog),
    PROC_CALL_MEMBER(ProcArenaSequence::HideMess),
    PROC_CALL_MEMBER(ProcArenaSequence::DeleteGameInfo),
    PROC_WAIT_FRAME(4),
    PROC_CALL_MEMBER(ProcArenaSequence::CreateMaterialMenu),
    PROC_CALL_MEMBER(ProcArenaSequence::HideFrameManager),
    PROC_WAIT_FRAME(2),
    PROC_CALL_MEMBER(ProcArenaSequence::CreateOtherMess),
    PROC_JUMP(0),
    PROC_LABEL(2),
    PROC_CALL_MEMBER(ProcArenaSequence::CreateDualMenu),
    PROC_JUMP(1),
    PROC_LABEL(3),
    PROC_CALL_MEMBER(ProcArenaSequence::CalculateEnemy),
    PROC_CALL_MEMBER(ProcArenaSequence::SetupRight),
    PROC_WAIT_FRAME(2),
    PROC_CALL_MEMBER(ProcArenaSequence::CreateBattleStartMenu),
    PROC_JUMP(1),
    PROC_LABEL(4),
    PROC_CALL_MEMBER(ProcArenaSequence::HideFrameManager),
    PROC_CALL_MEMBER(ProcArenaSequence::ChangeBGMTrackBattle),
    PROC_UPDATE_MEMBER(ProcArenaSequence::EndTalk),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 0),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 1),
    PROC_CALL_MEMBER(ProcArenaSequence::DeleteGameInfo),
    PROC_CALL_MEMBER(ProcArenaSequence::FreeFace),
    PROC_CALL_MEMBER(ProcArenaSequence::ExitCounterScene),
    PROC_CLEAR_PERSISTENT,
    PROC_CALL_PROC_ARG(Proc::ResDelayBind, 1),
    PROC_CALL(map::sound::BeginVoiceCallback),
    PROC_CALL_MEMBER(ProcArenaSequence::LoadArena),
    PROC_CALL_MEMBER(ProcArenaSequence::CreateBattle),
    PROC_WAIT_WHILE(BattleController::IsRunning),
    PROC_CALL(BattleController::Wakeup),
    PROC_WAIT_WHILE(BattleController::IsRunning),
    PROC_CALL(BattleController::Wakeup),
    PROC_YIELD,
    PROC_CALL(BattleController::Wakeup),
    PROC_WAIT_WHILE(BattleController::IsRunning),
    PROC_CALL_MEMBER(ProcArenaSequence::FreeArena),
    PROC_CALL(map::sound::ClearVoiceCallback),
    PROC_CALL_PROC_ARG(Proc::ResDelayBind, 1),
    PROC_CALL_MEMBER(ProcArenaSequence::CalculateResult),
    PROC_SET_PERSISTENT(ProcArenaSequence::Leave),
    PROC_CALL_MEMBER(ProcArenaSequence::SetupBattleUnitOnScene),
    PROC_CALL_MEMBER(ProcArenaSequence::ChangeBGMTrackShop),
    PROC_CALL_MEMBER(ProcArenaSequence::CreateGameInfo),
    PROC_CALL_MEMBER(ProcArenaSequence::BattleEndBranch),
    PROC_JUMP(3),
    PROC_LABEL(5),
    PROC_WAIT_FRAME(8),
    PROC_CALL_ARGS(Fade::BlackIn, 500, 0),
    PROC_CALL_ARGS(Fade::BlackIn, 500, 1),
    PROC_CALL_MEMBER(ProcArenaSequence::WinJingle),
    PROC_WAIT_FRAME(120),
    PROC_CALL_MEMBER(ProcArenaSequence::SetupRight),
    PROC_CALL_MEMBER(ProcArenaSequence::BattleWinEvent),
    PROC_LABEL(6),
    PROC_WAIT_FRAME(8),
    PROC_CALL_ARGS(Fade::BlackIn, 500, 0),
    PROC_CALL_ARGS(Fade::BlackIn, 500, 1),
    PROC_CALL_MEMBER(ProcArenaSequence::LoseJingle),
    PROC_WAIT_FRAME(120),
    PROC_CALL_MEMBER(ProcArenaSequence::BattleLoseEvent),
    PROC_CALL_MEMBER(ProcArenaSequence::SetupRight),
    PROC_CALL_MEMBER(ProcArenaSequence::CreateLoseMessage),
    PROC_JUMP(10),
    PROC_LABEL(7),
    PROC_WAIT_FRAME(8),
    PROC_CALL_ARGS(Fade::BlackIn, 500, 0),
    PROC_CALL_ARGS(Fade::BlackIn, 500, 1),
    PROC_CALL_MEMBER(ProcArenaSequence::BattleDrawEvent),
    PROC_CALL_MEMBER(ProcArenaSequence::SetupRight),
    PROC_JUMP(10),
    PROC_LABEL(8),
    PROC_CALL_MEMBER(ProcArenaSequence::HideFrameManager),
    PROC_CALL_MEMBER(ProcArenaSequence::BattleDrawEvent),
    PROC_CALL_MEMBER(ProcArenaSequence::DeleteGameInfo),
    PROC_CALL_MEMBER(ProcArenaSequence::CreateWinMessage),
    PROC_JUMP(10),
    PROC_LABEL(9),
    PROC_CALL_MEMBER(ProcArenaSequence::DeleteGameInfo),
    PROC_CALL_MEMBER(ProcArenaSequence::SetupRight),
    PROC_CALL_MEMBER(ProcArenaSequence::HideFrameManager),
    PROC_WAIT_FRAME(2),
    PROC_CALL_MEMBER(ProcArenaSequence::BattleAllWinEvent),
    PROC_CALL_MEMBER(ProcArenaSequence::CreateWinMessage),
    PROC_JUMP(10),
    PROC_LABEL(10),
    PROC_CALL(castle::CastleSound::Stop),
    PROC_UPDATE_MEMBER(ProcArenaSequence::EndTalk),
    PROC_CALL_MEMBER(ProcArenaSequence::FinalizeTalk),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 0),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 1),
    PROC_CALL_MEMBER(ProcArenaSequence::ExitCounterScene),
    PROC_END,
};
}
