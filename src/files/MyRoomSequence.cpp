// Retail symbols in this file:
// ProcMyRoom::MarriagePresentThanks(void)
// ProcMyRoom::SleepEnd(void)
// ProcMyRoom::SpaBegin(void)
// ProcMyRoom::MarriagePresentBegin(void)
// ProcMyRoom::SleepBegin(void)
// __sti___18_MyRoomSequence_cpp
// The rest of MyRoomSequence.cpp is not here yet. SpaEnd (2 words) and
// NormalUnitGreeting (6 words) do not match yet.
#include "GameColors.h"
#include "GameMessage.h"
#include "GameSoundArchive.h"
#include "StructData.h"
#include "CastleSound.h"
#include "Fade.h"
#include "Mess.h"
#include "Proc.h"
#include "ProcInst.h"
#include "ProcMyRoom.h"
#include "UnitPool.h"
#include "FaceInstance_decls.h"
#include "castle_CastleTalkFactory.h"
#include "castle_misc_accessors.h"
#include "Random.h"

namespace sut { unsigned int strlen(const char *); }
namespace TalkUtil { const char *GetTalkToneReactionOnly(const unit::Edit *); }

struct AccessoryData;
struct MyRoomSceneData;
template struct StructData<AccessoryData>;
template struct StructData<MyRoomSceneData>;

void ProcMyRoom::MarriagePresentThanks(void) {
    char labels[1][256] = {};
    sut::strncpy(labels[0], "\x89\xd4\x5f\x96\xe1\x82\xa4", 0xff);  // 花_貰う
    const Unit *units[1] = { UnitPool::GetPlayer() };
    bool flag1[1] = { true };
    bool flag2[1] = { false };
    ConvMessLabel(labels[0], UnitPool::GetPlayer()->person);
    talkFactory.ConvFactory(labels, units, flag1, flag2, 1, true);
    unk40++;
}

void ProcMyRoom::SleepEnd(void) {
    Castle::Data **dataPtr = Castle::Get()->GetData();
    Castle::Data *data = *dataPtr;
    const Unit *units[2] = { this->unit, this->unit };
    bool flag1[2] = { false, true };
    bool flag2[2] = { false, false };
    char labels[2][256] = { "", "\x91\xbc\x82\xc9\x82\xcd" };  // 他には
    if (data->unk159 != 0) {
        if (data->unk159 == 1 || data->unk159 == 2)
            sut::strncpy(labels[0], "\x90\x87\x96\xb0\x90\xac\x8c\xf7", 0xff);  // 睡眠成功
    } else {
        sut::strncpy(labels[0], "\x90\x87\x96\xb0\x8e\xb8\x94\x73", 0xff);  // 睡眠失敗
    }
    ConvMessLabel(labels[0], units[0]->person);
    ConvMessLabel(labels[1], units[1]->person);
    talkFactory.ConvFactory(labels, units, flag1, flag2, 2, true);
    unk40++;
}

// Not matching yet: 2 words differ.
void ProcMyRoom::SpaEnd(void) {
    Castle::Data *data = *Castle::Get()->GetData();
    if (data->unk159 == 2) {
        const Unit *units[2] = { this->unit, this->unit };
        bool flag1[2] = { false, true };
        bool flag2[2] = { false, false };
        char labels[2][256] = { "\x95\x97\x98\x43\x5f\x8a\xec", "\x91\xbc\x82\xc9\x82\xcd" };  // 風呂_喜, 他には
        ConvMessLabel(labels[0], units[0]->person);
        ConvMessLabel(labels[1], units[1]->person);
        talkFactory.ConvFactory(labels, units, flag1, flag2, 2, true);
        ProcInst::Jump(9);
    } else {
        const Unit *units[2] = { this->unit, UnitPool::GetPlayer() };
        bool flag1[1] = { true };
        bool flag2[1] = { false };
        char labels[2][256] = { "", "\x92N\x82\xa9\x82\xaa\x96K\x96\xe2" };  // 誰かが訪問
        sut::strncpy(labels[0], "\x95\x97\x98\x43\x5f\x8a\xec", 0xff);  // 風呂_喜
        this->unk836 = 0;
        talkFactory.ConvFactory(labels, units, flag1, flag2, 0, true);
        const wchar_t *msg = Mess::Get("MKID_LIVE2D_WAIT_SPA_FAILURE");
        GameMessage *gm = GameMessage::CreateKeyWait(this, msg);
        gm->unk5c = 0x3b6;
    }
    unk40++;
}

void ProcMyRoom::SpaBegin(void) {
    char labels[1][256] = { "\x95\x97\x98\x43\x5f\x88\xa5\x8e\x41" };  // 風呂_挨拶
    const Unit *units[1] = { this->unit };
    bool flag1[1] = { false };
    bool flag2[1] = { false };
    ConvMessLabel(labels[0], units[0]->person);
    talkFactory.ConvFactory(labels, units, flag1, flag2, 1, true);
}

// Not matching yet: 6 words differ.
void ProcMyRoom::NormalUnitGreeting(void) {
    const Unit *units[1] = { this->visitUnit };
    bool flag1[1] = { false };
    bool flag2[1] = { false };
    char labels[1][256] = { "\x8f\xb5\x91\xd2\x88\xa5\x8e\x41" };  // 招待挨拶
    ConvMessLabel(labels[0], this->visitUnit->person);
    int len = sut::strlen(labels[0]);
    labels[0][len] = '_';
    len++;
    int index = Random::s_instances[Random::TYPE_SYSTEM].GetValue(4);
    int code;
    if (this->unit != 0) {
        int table[4] = { 0, 2, 6, 6 };
        code = table[index];
    } else {
        int table[4] = { 0, 2, 1, 1 };
        code = table[index];
    }
    labels[0][len] = code + '0';
    len++;
    labels[0][len] = '\0';
    if (!Mess::IsExist(labels[0])) {
        char *dst = labels[0] + len;
        sut::strncpy(dst,
                     TalkUtil::GetTalkToneReactionOnly(UnitPool::GetPlayer()->edit),
                     256 - len);
        Mess::IsExist(labels[0]);
    }
    talkFactory.ConvFactory(labels, units, flag1, flag2, 1, true);
}

void ProcMyRoom::MarriagePresentBegin(void) {
    char labels[1][256] = { "\x83\x76\x83\x8c\x83\x5b\x83\x93\x83\x67\x88\xa5\x8e\x41" };  // プレゼント挨拶
    const Unit *units[1] = { this->unit };
    bool flag1[1] = { false };
    bool flag2[1] = { false };
    ConvMessLabel(labels[0], units[0]->person);
    talkFactory.ConvFactory(labels, units, flag1, flag2, 1, true);
}

void ProcMyRoom::SleepBegin(void) {
    char labels[1][256] = { "\x90\x87\x96\xb0\x8a\x4a\x8e\x6e" };  // 睡眠開始
    const Unit *units[1] = { UnitPool::GetPlayer() };
    bool flag1[1] = { false };
    bool flag2[1] = { false };
    ConvMessLabel(labels[0], UnitPool::GetPlayer()->person);
    talkFactory.ConvFactory(labels, units, flag1, flag2, 1, true);
}

// 0x007119F0
ProcDesc MyRoomSequence_desc[] = {
    PROC_CALL_PROC_ARG(Proc::ResDelayBind, 1),
    PROC_CALL(castle::CastleSound::Play),
    PROC_SET_PERSISTENT(ProcMyRoom::CorePersistent),
    PROC_LABEL(0),
    PROC_UPDATE_MEMBER(ProcMyRoom::SceneBranch),
    PROC_CALL_MEMBER(ProcMyRoom::SetupEnterCounterScene),
    PROC_CALL_MEMBER(ProcMyRoom::EntranceTalk),
    PROC_JUMP(9),
    PROC_LABEL(2),
    PROC_CALL_MEMBER(ProcMyRoom::SetupPresentCounterScene),
    PROC_CALL_MEMBER(ProcMyRoom::MarriagePresentBegin),
    PROC_CALL_MEMBER(ProcMyRoom::MarriagePresentPresentDialog),
    PROC_CALL_MEMBER(ProcMyRoom::MarriagePresentThanks),
    PROC_JUMP(9),
    PROC_LABEL(3),
    PROC_CALL_MEMBER(ProcMyRoom::SetupPresentCounterScene),
    PROC_CALL_MEMBER(ProcMyRoom::MarriagePresentBegin),
    PROC_CALL_MEMBER(ProcMyRoom::BirthDayPresentDialog),
    PROC_CALL_MEMBER(ProcMyRoom::MarriagePresentThanks),
    PROC_JUMP(9),
    PROC_LABEL(4),
    PROC_CALL_MEMBER(ProcMyRoom::SetupSleepCounterScene),
    PROC_CALL_MEMBER(ProcMyRoom::SleepBegin),
    PROC_CALL_MEMBER(ProcMyRoom::CastleSoundPause),
    PROC_UPDATE_MEMBER(ProcMyRoom::EndTalk),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 0),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 1),
    PROC_CALL_MEMBER(ProcMyRoom::ExitCounterScene),
    PROC_CALL_PROC_ARG(Proc::ResDelayBind, 1),
    PROC_CALL_MEMBER(ProcMyRoom::SleepScene),
    PROC_CALL_MEMBER(ProcMyRoom::SetupEndSleepCounterScene),
    PROC_CALL_MEMBER(ProcMyRoom::CastleSoundResume),
    PROC_CALL_MEMBER(ProcMyRoom::SleepEnd),
    PROC_JUMP(9),
    PROC_LABEL(5),
    PROC_CALL_MEMBER(ProcMyRoom::SetupSpaCounterScene),
    PROC_CALL_MEMBER(ProcMyRoom::SpaBegin),
    PROC_CALL_MEMBER(ProcMyRoom::CastleSoundPause),
    PROC_UPDATE_MEMBER(ProcMyRoom::EndTalk),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 0),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 1),
    PROC_CALL_MEMBER(ProcMyRoom::ExitCounterScene),
    PROC_CALL_PROC_ARG(Proc::ResDelayBind, 1),
    PROC_CALL_MEMBER(ProcMyRoom::SpaScene),
    PROC_CALL_MEMBER(ProcMyRoom::SetupEndSpaCounterScene),
    PROC_CALL_MEMBER(ProcMyRoom::CastleSoundResume),
    PROC_CALL_MEMBER(ProcMyRoom::SpaEnd),
    PROC_JUMP(8),
    PROC_LABEL(6),
    PROC_CALL_MEMBER(ProcMyRoom::DamageScene),
    PROC_CALL_MEMBER(ProcMyRoom::DamageEnd),
    PROC_CALL_ARGS(Fade::BlackIn, 250, 0),
    PROC_CALL_ARGS(Fade::BlackIn, 250, 1),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 0),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 1),
    PROC_JUMP(9),
    PROC_LABEL(7),
    PROC_CALL_MEMBER(ProcMyRoom::DirtyScene),
    PROC_CALL_MEMBER(ProcMyRoom::DirtyEnd),
    PROC_CALL_ARGS(Fade::BlackIn, 250, 0),
    PROC_CALL_ARGS(Fade::BlackIn, 250, 1),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 0),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 1),
    PROC_JUMP(9),
    PROC_LABEL(9),
    PROC_CALL_MEMBER(ProcMyRoom::CreateTopMenu),
    PROC_LABEL(8),
    PROC_CALL_MEMBER(ProcMyRoom::EntranceTalk),
    PROC_CALL_MEMBER(ProcMyRoom::CreateTopMenu),
    PROC_LABEL(10),
    PROC_CALL_MEMBER(ProcMyRoom::HideMess),
    PROC_CALL_MEMBER(ProcMyRoom::CastleSoundPause),
    PROC_CALL_ARGS(Fade::BlackOut, 250, 0),
    PROC_CALL_ARGS(Fade::BlackOut, 250, 1),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 0),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 1),
    PROC_CALL_MEMBER(ProcMyRoom::HideHelp),
    PROC_CALL_MEMBER(ProcMyRoom::SetupExitCounterScene),
    PROC_CALL_MEMBER(ProcMyRoom::ExitCounterScene),
    PROC_CALL_PROC_ARG(Proc::ResDelayBind, 1),
    PROC_CALL_MEMBER(ProcMyRoom::MarriageSkinShip),
    PROC_CALL_MEMBER(ProcMyRoom::SetupEndMarrigeCounterScene),
    PROC_CALL_MEMBER(ProcMyRoom::CastleSoundResume),
    PROC_CALL_ARGS(Fade::BlackIn, 250, 0),
    PROC_CALL_ARGS(Fade::BlackIn, 250, 1),
    PROC_JUMP(8),
    PROC_LABEL(11),
    PROC_SET_PERSISTENT(ProcMyRoom::CorePersistent),
    PROC_CALL_MEMBER(ProcMyRoom::SetupVisitCounterScene),
    PROC_WAIT_FRAME(200),
    PROC_CALL_MEMBER(ProcMyRoom::NormalUnitGreeting),
    PROC_SET_PERSISTENT(ProcMyRoom::CorePersistent),
    PROC_CALL_ARGS(Fade::BlackOut, 250, 0),
    PROC_CALL_ARGS(Fade::BlackOut, 250, 1),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 0),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 1),
    PROC_SET_PERSISTENT(ProcMyRoom::CorePersistent),
    PROC_CALL_MEMBER(ProcMyRoom::SetupExitCounterScene),
    PROC_CALL_MEMBER(ProcMyRoom::ExitCounterScene),
    PROC_CALL_PROC_ARG(Proc::ResDelayBind, 1),
    PROC_CALL_MEMBER(ProcMyRoom::NormalSkinShip),
    PROC_CALL_MEMBER(ProcMyRoom::SetupEndNormalCounterScene),
    PROC_CALL_MEMBER(ProcMyRoom::ResumeVolume),
    PROC_CALL_ARGS(Fade::BlackIn, 250, 0),
    PROC_CALL_ARGS(Fade::BlackIn, 250, 1),
    PROC_CALL_MEMBER(ProcMyRoom::SystemInviteByeBye),
    PROC_CALL_MEMBER(ProcMyRoom::AfterInviteBranch),
    PROC_JUMP(13),
    PROC_LABEL(12),
    PROC_CALL_MEMBER(ProcMyRoom::HideMess),
    PROC_LABEL(13),
    PROC_SET_PERSISTENT(ProcMyRoom::UnitPersistent),
    PROC_CALL_MEMBER(ProcMyRoom::CreateUnitMenu),
    PROC_CALL_MEMBER(ProcMyRoom::ExitUnitMenu),
    PROC_SET_PERSISTENT(ProcMyRoom::CorePersistent),
    PROC_JUMP(8),
    PROC_LABEL(14),
    PROC_CALL_MEMBER(ProcMyRoom::HideMess),
    PROC_CALL_ARGS(Fade::BlackOut, 250, 0),
    PROC_CALL_ARGS(Fade::BlackOut, 250, 1),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 0),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 1),
    PROC_CALL_MEMBER(ProcMyRoom::HideHelp),
    PROC_CALL_MEMBER(ProcMyRoom::SetupExitCounterScene),
    PROC_CALL_MEMBER(ProcMyRoom::ExitCounterScene),
    PROC_CALL_PROC_ARG(Proc::ResDelayBind, 1),
    PROC_CALL_MEMBER(ProcMyRoom::CreateMyUnitEdit),
    PROC_CALL_MEMBER(ProcMyRoom::SetupEndNormalCounterScene),
    PROC_CALL_ARGS(Fade::BlackIn, 250, 0),
    PROC_CALL_ARGS(Fade::BlackIn, 250, 1),
    PROC_JUMP(8),
    PROC_LABEL(15),
    PROC_UPDATE_MEMBER(ProcMyRoom::EndTalk),
    PROC_CALL_MEMBER(ProcMyRoom::SetupExitCounterScene),
    PROC_CALL_MEMBER(ProcMyRoom::ExitCounterScene),
    PROC_CALL(castle::CastleSound::Stop),
    PROC_END,
};
