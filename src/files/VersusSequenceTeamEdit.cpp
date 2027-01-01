// Retail symbol: __sti___26_VersusSequenceTeamEdit_cpp
// Builds the global data of VersusSequenceTeamEdit.cpp. The rest of that file is not here yet.
// The classes below are defined with the rest of this file, not written yet.
#pragma diag_suppress 1549

#include "GameColors.h"
#include "Backup.h"
#include "ProcInst.h"
#include "misc_accessors.h"

namespace versus {
namespace SequenceTeamEdit {
namespace {
struct ProcSequence : ProcInst {
    void CreateTeamSelect(void);
    void BranchTeamSelect(void);
    void CreateFileMenu(void);
    void BranchFileMenu(void);
    void LoadBackup(void);
    void BranchBackup(void);
    void ReleaseBackup(void);
    void CreateSortie(void);
    void BranchSortie(void);
    void SaveTeamData(void);
    void FailedBackup(void);
    void CreateTeamView(void);
};
}
}  // namespace SequenceTeamEdit
}  // namespace versus

// 0x00737D50
ProcDesc VersusSequenceTeamEdit_desc[] = {
    PROC_LABEL(0),
    PROC_CALL(MainSequence::GameReset),
    PROC_CALL_MEMBER(versus::SequenceTeamEdit::ProcSequence::CreateTeamSelect),
    PROC_CALL_MEMBER(versus::SequenceTeamEdit::ProcSequence::BranchTeamSelect),
    PROC_JUMP(6),
    PROC_LABEL(1),
    PROC_CALL(MainSequence::GameReset),
    PROC_CALL_MEMBER(versus::SequenceTeamEdit::ProcSequence::CreateFileMenu),
    PROC_CALL_MEMBER(versus::SequenceTeamEdit::ProcSequence::BranchFileMenu),
    PROC_JUMP(0),
    PROC_LABEL(2),
    PROC_CALL_MEMBER(versus::SequenceTeamEdit::ProcSequence::LoadBackup),
    PROC_CALL_MEMBER(versus::SequenceTeamEdit::ProcSequence::BranchBackup),
    PROC_CALL_MEMBER(versus::SequenceTeamEdit::ProcSequence::ReleaseBackup),
    PROC_CALL_MEMBER(versus::SequenceTeamEdit::ProcSequence::CreateSortie),
    PROC_CALL_MEMBER(versus::SequenceTeamEdit::ProcSequence::BranchSortie),
    PROC_JUMP(1),
    PROC_LABEL(3),
    PROC_CALL_MEMBER(versus::SequenceTeamEdit::ProcSequence::SaveTeamData),
    PROC_CALL_MEMBER(versus::SequenceTeamEdit::ProcSequence::ReleaseBackup),
    PROC_JUMP(0),
    PROC_LABEL(4),
    PROC_CALL_MEMBER(versus::SequenceTeamEdit::ProcSequence::FailedBackup),
    PROC_CALL(Backup::CreateErrorProcess),
    PROC_CALL_MEMBER(versus::SequenceTeamEdit::ProcSequence::ReleaseBackup),
    PROC_JUMP(1),
    PROC_LABEL(5),
    PROC_CALL_MEMBER(versus::SequenceTeamEdit::ProcSequence::CreateTeamView),
    PROC_JUMP(0),
    PROC_LABEL(6),
    PROC_CALL(MainSequence::GameReset),
    PROC_END,
};
