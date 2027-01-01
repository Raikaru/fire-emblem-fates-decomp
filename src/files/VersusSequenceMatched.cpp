// Retail symbol: __sti___25_VersusSequenceMatched_cpp
// Builds the global data of VersusSequenceMatched.cpp. The rest of that file is not here yet.
// The classes below are defined with the rest of this file, not written yet.
#pragma diag_suppress 1549

#include "GameColors.h"
#include "GameSoundArchive.h"
#include "ChapterSequence.h"
#include "Fade.h"
#include "GameMessage.h"
#include "ProcInst.h"
#include "link_match_WiFiAddToBlackListSequence.h"
#include "misc_accessors.h"
#include "versus_Sequence.h"

namespace versus {
namespace SequenceMatched {
namespace {
struct ProcSequence : ProcInst {
    void CreateTeamSelect(void);
    void BranchTeamSelect(void);
    void SyncMessageOpen(void);
    void SendGameData(void);
    void SyncSize(void);
    void SyncData(void);
    void ReceiveGameData(void);
    void BranchError(void);
    void SendVersusData(void);
    void ReceiveVersusData(void);
    void CheckVersusData(void);
    void CheckProfanity(void);
    void ReflectProfanity(void);
    void SyncMessageClose(void);
    void CreateRuleEdit(void);
    void BranchRuleEdit(void);
    void BranchChapter(void);
};
}
}  // namespace SequenceMatched
}  // namespace versus

// 0x00737798
namespace {
ProcDesc VersusSequenceMatched_desc[] = {
    PROC_LABEL(0),
    PROC_CALL_MEMBER(versus::SequenceMatched::ProcSequence::CreateTeamSelect),
    PROC_CALL_MEMBER(versus::SequenceMatched::ProcSequence::BranchTeamSelect),
    PROC_CALL_MEMBER(versus::SequenceMatched::ProcSequence::SyncMessageOpen),
    PROC_WAIT_MSEC(70),
    PROC_CALL_MEMBER(versus::SequenceMatched::ProcSequence::SendGameData),
    PROC_CALL_MEMBER(versus::SequenceMatched::ProcSequence::SyncSize),
    PROC_CALL_MEMBER(versus::SequenceMatched::ProcSequence::SyncData),
    PROC_CALL_MEMBER(versus::SequenceMatched::ProcSequence::ReceiveGameData),
    PROC_CALL_MEMBER(versus::SequenceMatched::ProcSequence::BranchError),
    PROC_CALL_MEMBER(versus::SequenceMatched::ProcSequence::SendVersusData),
    PROC_CALL_MEMBER(versus::SequenceMatched::ProcSequence::SyncSize),
    PROC_CALL_MEMBER(versus::SequenceMatched::ProcSequence::SyncData),
    PROC_CALL_MEMBER(versus::SequenceMatched::ProcSequence::ReceiveVersusData),
    PROC_CALL_MEMBER(versus::SequenceMatched::ProcSequence::CheckVersusData),
    PROC_CALL_MEMBER(versus::SequenceMatched::ProcSequence::BranchError),
    PROC_CALL_MEMBER(versus::SequenceMatched::ProcSequence::CheckProfanity),
    PROC_CALL_MEMBER(versus::SequenceMatched::ProcSequence::ReflectProfanity),
    PROC_CALL_MEMBER(versus::SequenceMatched::ProcSequence::SyncMessageClose),
    PROC_WAIT_WHILE(GameMessage::IsWait),
    PROC_CALL_MEMBER(versus::SequenceMatched::ProcSequence::CreateRuleEdit),
    PROC_CALL_MEMBER(versus::SequenceMatched::ProcSequence::BranchRuleEdit),
    PROC_CALL_ARGS(Fade::BlackOut, 250, 0),
    PROC_CALL_ARGS(Fade::BlackOut, 250, 1),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 0),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 1),
    PROC_CALL(versus::Sequence::HideFrameManager),
    PROC_CALL(versus::Sequence::HideWallpaper),
    PROC_CALL(ChapterSequence::Create),
    PROC_CALL(versus::Sequence::ShowWallpaper),
    PROC_CALL(versus::Sequence::ResetFrameManager),
    PROC_CALL(versus::Sequence::ShowFrameManager),
    PROC_CALL_MEMBER(versus::SequenceMatched::ProcSequence::BranchChapter),
    PROC_HALT_2,
    PROC_LABEL(1),
    PROC_CALL_ARGS(Fade::BlackIn, 250, 0),
    PROC_CALL_ARGS(Fade::BlackIn, 250, 1),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 0),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 1),
    PROC_CALL(link::match::WiFiAddToBlackListSequence::CreateBind),
    PROC_JUMP(2),
    PROC_LABEL(2),
    PROC_CALL_MEMBER(versus::SequenceMatched::ProcSequence::SyncMessageClose),
    PROC_WAIT_WHILE(GameMessage::IsWait),
    PROC_CALL(MainSequence::GameReset),
    PROC_END,
};
}
