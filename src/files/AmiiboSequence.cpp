// Retail symbol: __sti___18_AmiiboSequence_cpp
// Builds the global data of AmiiboSequence.cpp. The rest of that file is not here yet.
// The classes below are defined with the rest of this file, not written yet.
#pragma diag_suppress 1549

#include "GameColors.h"
#include "GameSoundArchive.h"
#include "ProcInst.h"

namespace castle {
namespace {
struct ProcInstructionDialog {
    static bool IsOpening(void);
    static bool IsExist(void);
};
}
}  // namespace castle

namespace castle {
namespace {
struct ProcAmiibo : ProcInst {
    void OpenWaitMessageForInitialize(void);
    void Initialize(void);
    void WaitInitialize(void);
    void CloseWaitMessage(void);
    void InitializeResult(void);
    void OpenWaitMessageForConnect(void);
    void Connect(void);
    void WaitConnect(void);
    void ConnectResult(void);
    void OpenInstructionDialogForRead(void);
    void RequestToRead(void);
    void WaitRead(void);
    void CloseInstructionDialog(void);
    void ReadResult(void);
    void NotifySuccess(void);
    void PostRequest(void);
    void WaitPostRequest(void);
    void NotifyUnknownCharacter(void);
    void NotifyCancel(void);
    void CheckInterrupt(void);
    void OpenInstructionDialogForTagAway(void);
    void WaitTagAwayBegin(void);
    void WaitTagAwayTick(void);
    void WaitTagAwayResult(void);
    void ShowError(void);
    void JumpAfterShowError(void);
    void Finalize(void);
    void ConfirmUpdate(void);
    void ConfirmUpdateResult(void);
};
}
}  // namespace castle

// 0x0070AF00
ProcDesc AmiiboSequence_desc_1[] = {
    PROC_WAIT_WHILE(castle::ProcInstructionDialog::IsOpening),
    PROC_END,
};

// 0x0070AF28
ProcDesc AmiiboSequence_desc_2[] = {
    PROC_WAIT_WHILE(castle::ProcInstructionDialog::IsExist),
    PROC_END,
};

// 0x0070AF50
ProcDesc AmiiboSequence_desc_3[] = {
    PROC_LABEL(0),
    PROC_CALL_MEMBER(castle::ProcAmiibo::OpenWaitMessageForInitialize),
    PROC_CALL_MEMBER(castle::ProcAmiibo::Initialize),
    PROC_UPDATE_MEMBER(castle::ProcAmiibo::WaitInitialize),
    PROC_CALL_MEMBER(castle::ProcAmiibo::CloseWaitMessage),
    PROC_CALL_MEMBER(castle::ProcAmiibo::InitializeResult),
    PROC_LABEL(1),
    PROC_CALL_MEMBER(castle::ProcAmiibo::OpenWaitMessageForConnect),
    PROC_CALL_MEMBER(castle::ProcAmiibo::Connect),
    PROC_UPDATE_MEMBER(castle::ProcAmiibo::WaitConnect),
    PROC_CALL_MEMBER(castle::ProcAmiibo::CloseWaitMessage),
    PROC_CALL_MEMBER(castle::ProcAmiibo::ConnectResult),
    PROC_LABEL(2),
    PROC_CALL_MEMBER(castle::ProcAmiibo::OpenInstructionDialogForRead),
    PROC_CALL_MEMBER(castle::ProcAmiibo::RequestToRead),
    PROC_UPDATE_MEMBER(castle::ProcAmiibo::WaitRead),
    PROC_CALL_MEMBER(castle::ProcAmiibo::CloseInstructionDialog),
    PROC_CALL_MEMBER(castle::ProcAmiibo::ReadResult),
    PROC_HALT_2,
    PROC_LABEL(3),
    PROC_CALL_MEMBER(castle::ProcAmiibo::NotifySuccess),
    PROC_CALL_MEMBER(castle::ProcAmiibo::PostRequest),
    PROC_UPDATE_MEMBER(castle::ProcAmiibo::WaitPostRequest),
    PROC_JUMP(9),
    PROC_LABEL(4),
    PROC_CALL_MEMBER(castle::ProcAmiibo::NotifyUnknownCharacter),
    PROC_JUMP(6),
    PROC_LABEL(5),
    PROC_CALL_MEMBER(castle::ProcAmiibo::NotifyCancel),
    PROC_CALL_MEMBER(castle::ProcAmiibo::PostRequest),
    PROC_UPDATE_MEMBER(castle::ProcAmiibo::WaitPostRequest),
    PROC_JUMP(9),
    PROC_LABEL(6),
    PROC_CALL_MEMBER(castle::ProcAmiibo::CheckInterrupt),
    PROC_CALL_MEMBER(castle::ProcAmiibo::OpenInstructionDialogForTagAway),
    PROC_CALL_MEMBER(castle::ProcAmiibo::WaitTagAwayBegin),
    PROC_UPDATE_MEMBER(castle::ProcAmiibo::WaitTagAwayTick),
    PROC_CALL_MEMBER(castle::ProcAmiibo::CloseInstructionDialog),
    PROC_CALL_MEMBER(castle::ProcAmiibo::WaitTagAwayResult),
    PROC_JUMP(2),
    PROC_LABEL(7),
    PROC_CALL_MEMBER(castle::ProcAmiibo::ShowError),
    PROC_CALL_MEMBER(castle::ProcAmiibo::JumpAfterShowError),
    PROC_HALT_2,
    PROC_LABEL(8),
    PROC_CALL_MEMBER(castle::ProcAmiibo::Finalize),
    PROC_CALL_MEMBER(castle::ProcAmiibo::ConfirmUpdate),
    PROC_CALL_MEMBER(castle::ProcAmiibo::ConfirmUpdateResult),
    PROC_HALT_2,
    PROC_LABEL(9),
    PROC_CALL_MEMBER(castle::ProcAmiibo::Finalize),
    PROC_END,
};
