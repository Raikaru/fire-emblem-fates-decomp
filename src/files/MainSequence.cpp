// Retail symbol: __sti___16_MainSequence_cpp
// Builds the global data of MainSequence.cpp. The rest of that file is not here yet.
// The classes below are defined with the rest of this file, not written yet.
#pragma diag_suppress 1549

#include "GameColors.h"
#include "GameSoundArchive.h"
#include "Backup_functions.h"
#include "CardEntrySequence.h"
#include "ChapterSequence_functions.h"
#include "ContentsMenu.h"
#include "Fin.h"
#include "GameBackup.h"
#include "GameElapse.h"
#include "GameUserData.h"
#include "Opening.h"
#include "Proc.h"
#include "ProcInst.h"
#include "Sound.h"
#include "StaffRoll.h"
#include "Title.h"
#include "WarRecord.h"
#include "link_Link.h"
#include "title_MainMenu.h"
#include "title_MyUnitEdit.h"
#include "versus_Sequence_functions.h"

namespace MainSequence {
namespace {
struct ProcSequence : ProcInst {
    void InitializeA(void);
    void InitializeB(void);
    void FrameRateReset(void);
    void GameReset(void);
    void SetSharedTextureDefault(void);
    void JobIntro(void);
    void SetSharedTextureFromUserData(void);
    void Castle(void);
    void ChapterComplete(void);
    void ChapterSaveBefore(void);
    void ChapterSave(void);
    void ChapterSaveAfter(void);
    void PurchaseRouteFromUserData(void);
    void PurchaseRouteBranch(void);
    void ChapterSaveAfterPurchaseRouteFailed(void);
    void BackupRelease(void);
    void GameOver(void);
    void PurchaseRouteFromBackup(void);
    void PurchaseRouteBranchFromBackup(void);
    void BackupLoad(void);
    void BackupBranch(void);
    void FateBranch(void);
    void BackupLoadFailed(void);
    void FileLoadFailed(void);
    void NormalizeCancel(void);
    void Ending(void);
    void ContentsManagement(void);
    void PurchaseRouteMenu(void);
    void ContentsMenuBranch(void);
};
}
}  // namespace MainSequence

// 0x007319A8
namespace {
ProcDesc MainSequence_desc[] = {
    PROC_CALL_MEMBER(MainSequence::ProcSequence::InitializeA),
    PROC_CALL(Backup::CreateErrorProcess),
    PROC_CALL(Backup::CreateReadCheckProcess),
    PROC_CALL(GameBackup::Process::ReadGlobal),
    PROC_CALL(Sound::Initialize),
    PROC_CALL_MEMBER(MainSequence::ProcSequence::InitializeB),
    PROC_CALL(link::Link::InitBind),
    PROC_CALL(GameBackup::Process::ReadRating),
    PROC_CALL(GameBackup::Process::ReadExchange),
    PROC_LABEL(0),
    PROC_LABEL(1),
    PROC_CALL(Opening::Create),
    PROC_LABEL(2),
    PROC_CALL_MEMBER(MainSequence::ProcSequence::FrameRateReset),
    PROC_CALL_MEMBER(MainSequence::ProcSequence::GameReset),
    PROC_CALL_MEMBER(MainSequence::ProcSequence::SetSharedTextureDefault),
    PROC_CALL(title::MainMenu::ResetMainMenuParamByTitle),
    PROC_CALL(Title::Create),
    PROC_CALL_MEMBER(MainSequence::ProcSequence::JobIntro),
    PROC_CALL_MEMBER(MainSequence::ProcSequence::FrameRateReset),
    PROC_CALL(Title::Create),
    PROC_JUMP(1),
    PROC_LABEL(3),
    PROC_CALL_MEMBER(MainSequence::ProcSequence::FrameRateReset),
    PROC_CALL_MEMBER(MainSequence::ProcSequence::GameReset),
    PROC_CALL_MEMBER(MainSequence::ProcSequence::SetSharedTextureDefault),
    PROC_CALL(title::MainMenu::Create),
    PROC_JUMP(2),
    PROC_LABEL(4),
    PROC_CALL(GameElapse::Create),
    PROC_CALL(title::MyUnitEdit::Create),
    PROC_JUMP(3),
    PROC_LABEL(5),
    PROC_CALL_MEMBER(MainSequence::ProcSequence::FrameRateReset),
    PROC_CALL(GameElapse::Create),
    PROC_CALL(GameBackup::Process::DeleteTemporary),
    PROC_CALL_MEMBER(MainSequence::ProcSequence::SetSharedTextureFromUserData),
    PROC_CALL_ARG(GameUserData::SetSequenceForDesc, 2),
    PROC_CALL_MEMBER(MainSequence::ProcSequence::Castle),
    PROC_LABEL(6),
    PROC_CALL_PROC_ARG(Proc::ResDelayBind, 1),
    PROC_CALL_MEMBER(MainSequence::ProcSequence::FrameRateReset),
    PROC_CALL(GameElapse::Create),
    PROC_CALL(ChapterSequence::Create),
    PROC_CALL_MEMBER(MainSequence::ProcSequence::ChapterComplete),
    PROC_LABEL(7),
    PROC_CALL_MEMBER(MainSequence::ProcSequence::FrameRateReset),
    PROC_CALL(GameElapse::Create),
    PROC_CALL_ARG(GameUserData::SetSequenceForDesc, 1),
    PROC_CALL_MEMBER(MainSequence::ProcSequence::ChapterSaveBefore),
    PROC_CALL_MEMBER(MainSequence::ProcSequence::ChapterSave),
    PROC_CALL_MEMBER(MainSequence::ProcSequence::ChapterSaveAfter),
    PROC_CALL_MEMBER(MainSequence::ProcSequence::PurchaseRouteFromUserData),
    PROC_CALL_MEMBER(MainSequence::ProcSequence::PurchaseRouteBranch),
    PROC_JUMP(5),
    PROC_LABEL(8),
    PROC_CALL_MEMBER(MainSequence::ProcSequence::FrameRateReset),
    PROC_CALL_ARG(GameUserData::SetSequenceForDesc, 1),
    PROC_CALL_MEMBER(MainSequence::ProcSequence::ChapterSaveAfterPurchaseRouteFailed),
    PROC_CALL_MEMBER(MainSequence::ProcSequence::BackupRelease),
    PROC_CALL(title::MainMenu::ResetMainMenuParamByTitle),
    PROC_JUMP(3),
    PROC_LABEL(9),
    PROC_CALL_MEMBER(MainSequence::ProcSequence::FrameRateReset),
    PROC_CALL(title::MainMenu::ResetMainMenuParamByGameOver),
    PROC_CALL_MEMBER(MainSequence::ProcSequence::GameOver),
    PROC_JUMP(2),
    PROC_LABEL(11),
    PROC_CALL_MEMBER(MainSequence::ProcSequence::PurchaseRouteFromBackup),
    PROC_CALL_MEMBER(MainSequence::ProcSequence::PurchaseRouteBranchFromBackup),
    PROC_CALL_MEMBER(MainSequence::ProcSequence::BackupLoad),
    PROC_CALL_MEMBER(MainSequence::ProcSequence::BackupRelease),
    PROC_CALL_MEMBER(MainSequence::ProcSequence::BackupBranch),
    PROC_JUMP(2),
    PROC_LABEL(12),
    PROC_CALL_MEMBER(MainSequence::ProcSequence::PurchaseRouteFromBackup),
    PROC_CALL_MEMBER(MainSequence::ProcSequence::PurchaseRouteBranchFromBackup),
    PROC_CALL_MEMBER(MainSequence::ProcSequence::BackupLoad),
    PROC_CALL_MEMBER(MainSequence::ProcSequence::BackupRelease),
    PROC_CALL_MEMBER(MainSequence::ProcSequence::FateBranch),
    PROC_JUMP(2),
    PROC_LABEL(13),
    PROC_CALL_MEMBER(MainSequence::ProcSequence::BackupLoadFailed),
    PROC_CALL(Backup::CreateErrorProcess),
    PROC_CALL_MEMBER(MainSequence::ProcSequence::BackupRelease),
    PROC_CALL(title::MainMenu::ResetMainMenuParamByTitle),
    PROC_JUMP(3),
    PROC_LABEL(14),
    PROC_CALL_MEMBER(MainSequence::ProcSequence::FileLoadFailed),
    PROC_LABEL(15),
    PROC_CALL(title::MainMenu::ResetMainMenuParamByTitle),
    PROC_JUMP(3),
    PROC_LABEL(16),
    PROC_CALL_MEMBER(MainSequence::ProcSequence::NormalizeCancel),
    PROC_CALL(title::MainMenu::ResetMainMenuParamByTitle),
    PROC_JUMP(3),
    PROC_LABEL(10),
    PROC_CALL_MEMBER(MainSequence::ProcSequence::FrameRateReset),
    PROC_CALL_MEMBER(MainSequence::ProcSequence::Ending),
    PROC_CALL(WarRecord::Create),
    PROC_CALL(StaffRoll::Create),
    PROC_CALL(Fin::Create),
    PROC_CALL(CardEntrySequence::Create),
    PROC_JUMP(2),
    PROC_LABEL(17),
    PROC_CALL_MEMBER(MainSequence::ProcSequence::FrameRateReset),
    PROC_CALL(versus::Sequence::Create),
    PROC_JUMP(3),
    PROC_LABEL(18),
    PROC_CALL(title::MainMenu::SetupMainMenuParamByVersus),
    PROC_JUMP(3),
    PROC_LABEL(19),
    PROC_CALL_MEMBER(MainSequence::ProcSequence::ContentsManagement),
    PROC_JUMP(3),
    PROC_LABEL(21),
    PROC_CALL_MEMBER(MainSequence::ProcSequence::PurchaseRouteMenu),
    PROC_JUMP(3),
    PROC_LABEL(20),
    PROC_CALL(ContentsMenu::CreateBind),
    PROC_CALL_MEMBER(MainSequence::ProcSequence::ContentsMenuBranch),
    PROC_JUMP(5),
    PROC_END,
};
}
