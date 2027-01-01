// Retail symbol: __sti___23_AfterBattleSequence_cpp
// Builds the global data of AfterBattleSequence.cpp. The rest of that file is not here yet.
// The classes below are defined with the rest of this file, not written yet.
#pragma diag_suppress 1549

#include "GameColors.h"
#include "GameSoundArchive.h"
#include "StructData.h"
#include "Fade.h"
#include "ProcInst.h"

struct AccessoryData;
template struct StructData<AccessoryData>;

namespace castle {
namespace AfterBattleSequence {
namespace {
struct Seq : ProcInst {
    void DeleteGameInfo(void);
    void Branch(void);
    void WinMenuFirst(void);
    void CallWinMenu(void);
    void CreateGameInfo(void);
    void PreJoinMenu(void);
    void CallJoinMenu(void);
    void JoinCall(void);
    void JoinProccess(void);
    void PostJoinMenu(void);
    void CallSkillMenu(void);
    void ShowMoneyWindow(void);
    void CallSkillInheritanceMenu(void);
    void HideMoneyWindow(void);
    void PostSkillInheritanceMenu(void);
    void ImpressionMenu(void);
    void SendMessage(void);
};
}
}  // namespace AfterBattleSequence
}  // namespace castle

// 0x0070A9FC
ProcDesc AfterBattleSequence_desc[] = {
    PROC_CALL_MEMBER(castle::AfterBattleSequence::Seq::DeleteGameInfo),
    PROC_CALL_ARGS(Fade::BlackIn, 250, 0),
    PROC_CALL_ARGS(Fade::BlackIn, 250, 1),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 0),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 1),
    PROC_CALL_MEMBER(castle::AfterBattleSequence::Seq::Branch),
    PROC_LABEL(0),
    PROC_CALL_MEMBER(castle::AfterBattleSequence::Seq::WinMenuFirst),
    PROC_LABEL(1),
    PROC_CALL_MEMBER(castle::AfterBattleSequence::Seq::DeleteGameInfo),
    PROC_CALL_MEMBER(castle::AfterBattleSequence::Seq::CallWinMenu),
    PROC_LABEL(2),
    PROC_CALL_MEMBER(castle::AfterBattleSequence::Seq::CreateGameInfo),
    PROC_CALL_MEMBER(castle::AfterBattleSequence::Seq::PreJoinMenu),
    PROC_CALL_MEMBER(castle::AfterBattleSequence::Seq::CallJoinMenu),
    PROC_CALL_MEMBER(castle::AfterBattleSequence::Seq::JoinCall),
    PROC_CALL_MEMBER(castle::AfterBattleSequence::Seq::JoinProccess),
    PROC_CALL_MEMBER(castle::AfterBattleSequence::Seq::PostJoinMenu),
    PROC_JUMP(2),
    PROC_LABEL(3),
    PROC_CALL_MEMBER(castle::AfterBattleSequence::Seq::CreateGameInfo),
    PROC_CALL_MEMBER(castle::AfterBattleSequence::Seq::CallSkillMenu),
    PROC_CALL_MEMBER(castle::AfterBattleSequence::Seq::ShowMoneyWindow),
    PROC_CALL_MEMBER(castle::AfterBattleSequence::Seq::CallSkillInheritanceMenu),
    PROC_CALL_MEMBER(castle::AfterBattleSequence::Seq::HideMoneyWindow),
    PROC_CALL_MEMBER(castle::AfterBattleSequence::Seq::PostSkillInheritanceMenu),
    PROC_JUMP(3),
    PROC_LABEL(4),
    PROC_CALL_MEMBER(castle::AfterBattleSequence::Seq::CreateGameInfo),
    PROC_CALL_MEMBER(castle::AfterBattleSequence::Seq::PreJoinMenu),
    PROC_CALL_MEMBER(castle::AfterBattleSequence::Seq::CallJoinMenu),
    PROC_CALL_MEMBER(castle::AfterBattleSequence::Seq::JoinCall),
    PROC_CALL_MEMBER(castle::AfterBattleSequence::Seq::JoinProccess),
    PROC_JUMP(5),
    PROC_LABEL(5),
    PROC_CALL_MEMBER(castle::AfterBattleSequence::Seq::DeleteGameInfo),
    PROC_CALL_MEMBER(castle::AfterBattleSequence::Seq::ImpressionMenu),
    PROC_CALL_MEMBER(castle::AfterBattleSequence::Seq::SendMessage),
    PROC_LABEL(6),
    PROC_CALL_ARGS(Fade::BlackOut, 250, 0),
    PROC_CALL_ARGS(Fade::BlackOut, 250, 1),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 0),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 1),
    PROC_END,
};
