// Retail symbols in this file:
// anonymous_namespace::ProcSequence::Initialize(void)
// __sti___19_LotterySequence_cpp
// The rest of LotterySequence.cpp is not here yet. PlayOtherTalk (42 words) does not match yet.
#pragma diag_suppress 1549

#include "GameColors.h"
#include "GameSoundArchive.h"
#include "StructData.h"
#include "CastleSound.h"
#include "Fade.h"
#include "ProcInst.h"
#include "Unit.h"
#include "Person.h"
#include "UnitPool.h"
#include "castle_cut_functions.h"
#include "castle_CastleTalkFactory.h"
#include "castle_misc_accessors.h"
#include "NextLayoutMethods3.h"
#include "PackageFile.h"

struct AccessoryData;
template struct StructData<AccessoryData>;

namespace {
struct ProcSequence : ProcInst {
    void SetupEnterCounterScene(void);
    void Leave(void);
    void CreateTopMenu(void);
    void PrepareLottery(void);
    void HideMess(void);
    void PlayTelop(void);
    void WaitTelop(void);
    void PlayResultTalk(void);
    void PlayLottery(void);
    void DeleteTelop(void);
    void SetupExitCounterScene(void);
    void EndTalk(void);
    void ExitCounterScene(void);
    void PlayOtherTalk(void);
    void Initialize(void);
    unsigned char pad30[0x38 - 0x30];
    castle::People::Data *unk38;         // 0x38
    unsigned char pad3c[4];
    castle::CastleTalkFactory talkFactory; // 0x40
    unsigned char pad41[0x5c - 0x41];
    unsigned char unk5C;                 // 0x5c
};

void ProcSequence::Initialize(void) {
    char labels[1][256];
    talkFactory.Initialize(this);
    Unit *clerk = castle::cut::GetClerkUnit(0);
    const Unit *units[1] = { clerk };
    bool flag1[1] = { true };
    bool flag2[1] = { false };
    if (this->unk38->unk18 == 1) {
        const char *mid = castle::cut::GetMidName(static_cast<castle::VillagerType>(this->unk38->unk2C));
        sut::snprintf(labels[0], 0x100, "MKID_\223X\224\324_\203N\203W\210\370\202\253\211\256_%s_0", mid);  // MKID_店番_クジ引き屋_%s_0
    } else {
        const char *name = clerk->person->unk08 + 4;
        sut::snprintf(labels[0], 0x100, "MKID_\223X\224\324_\203N\203W\210\370\202\253\211\256_%s_0", name);  // MKID_店番_クジ引き屋_%s_0
    }
    talkFactory.ConvFactory(labels, units, flag1, flag2, 1, true);
}

void ProcSequence::PlayOtherTalk(void) {
    char labels[1][256];
    this->unk5C = 1;
    const Unit *units[1] = { castle::cut::GetClerkUnit(0) };
    bool flag1[1] = { true };
    bool flag2[1] = { false };
    if (this->unk38->unk18 == 1) {
        const char *mid = castle::cut::GetMidName(static_cast<castle::VillagerType>(this->unk38->unk2C));
        sut::snprintf(labels[0], 0x100, "MKID_\223X\224\324_\221\274\202\311\227p\202\315_%s", mid);  // MKID_店番_他に用は_%s
    } else {
        const char *name = units[0]->person->unk08 + 4;
        sut::snprintf(labels[0], 0x100, "MKID_\223X\224\324_\221\274\202\311\227p\202\315_%s", name);  // MKID_店番_他に用は_%s
    }
    talkFactory.ConvFactory(labels, units, flag1, flag2, 1, true);
}
}

// 0x00732954
namespace {
ProcDesc LotterySequence_desc[] = {
    PROC_CALL_MEMBER(ProcSequence::SetupEnterCounterScene),
    PROC_CALL(castle::CastleSound::Play),
    PROC_CALL(castle::cut::ReserveShopEnterVoice),
    PROC_SET_PERSISTENT(ProcSequence::Leave),
    PROC_CALL_MEMBER(ProcSequence::Initialize),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 0),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 1),
    PROC_LABEL(0),
    PROC_CALL_MEMBER(ProcSequence::CreateTopMenu),
    PROC_LABEL(1),
    PROC_CALL_ARGS(Fade::BlackOut, 500, 0),
    PROC_CALL_ARGS(Fade::BlackOut, 500, 1),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 0),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 1),
    PROC_CALL_MEMBER(ProcSequence::PrepareLottery),
    PROC_CALL_MEMBER(ProcSequence::HideMess),
    PROC_WAIT_FRAME(12),
    PROC_CALL_MEMBER(ProcSequence::PlayTelop),
    PROC_CALL_ARGS(Fade::BlackIn, 500, 0),
    PROC_CALL_ARGS(Fade::BlackIn, 500, 1),
    PROC_UPDATE_MEMBER(ProcSequence::WaitTelop),
    PROC_CALL_MEMBER(ProcSequence::PlayResultTalk),
    PROC_CALL_MEMBER(ProcSequence::PlayLottery),
    PROC_CALL_ARGS(Fade::BlackOut, 500, 0),
    PROC_CALL_ARGS(Fade::BlackOut, 500, 1),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 0),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 1),
    PROC_CALL_MEMBER(ProcSequence::DeleteTelop),
    PROC_CALL_MEMBER(ProcSequence::PlayOtherTalk),
    PROC_CALL_ARGS(Fade::BlackIn, 500, 0),
    PROC_CALL_ARGS(Fade::BlackIn, 500, 1),
    PROC_JUMP(0),
    PROC_LABEL(2),
    PROC_LABEL(3),
    PROC_CALL_MEMBER(ProcSequence::SetupExitCounterScene),
    PROC_CALL(castle::cut::CreateBindShopExitVoice),
    PROC_CALL(castle::CastleSound::Stop),
    PROC_UPDATE_MEMBER(ProcSequence::EndTalk),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 0),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 1),
    PROC_CALL_MEMBER(ProcSequence::ExitCounterScene),
    PROC_END,
};
}
