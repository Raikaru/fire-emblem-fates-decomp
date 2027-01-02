// Retail symbol: __sti___14_GameBackup_cpp
// Builds the global data of GameBackup.cpp. The rest of that file is not here yet.
// The classes below are defined with the rest of this file, not written yet.
#pragma diag_suppress 1549

#include "GameColors.h"
#include "GameSoundArchive.h"
#include "Backup_functions.h"
#include "ProcInst.h"
#include "SystemMessageCaller.h"

namespace {
struct ProcBackup : ProcInst {
    virtual void SoundBegin(void);
    virtual void SoundEnd(void);
    void MessageOpenWriting(void);
    void ShutdownDisable(void);
    void TimerStart(void);
    bool IsWait(void);
    void Commit(void);
    void TimerStop(void);
    void ShutdownEnable(void);
    void UpdateSuccess(void);
};
}

namespace {
struct ProcWrite : ProcBackup {
    void Execute(void);
    void ExecuteGlobal(void);
    void ExecuteRating(void);
    void ExecuteExchange(void);
    void ExecuteFate(void);
    void ExecuteCec(void);
    void MessageWait(void);
    void UpdateHeader(void);
    void CreateErrorCec(void);
};
}

namespace {
struct ProcDelete : ProcBackup {
    virtual void SoundEnd(void);
    void MessageOpenWriting(void);
    void Execute(void);
};
}

namespace {
struct ProcCopy : ProcBackup {
    void Execute(void);
    void UpdateHeader(void);
};
}

namespace {
struct ProcDeleteAll : ProcBackup {
    virtual void SoundEnd(void);
    void MessageOpenWriting(void);
    void Execute(void);
};
}

// 0x0073635C
ProcDesc GameBackup_desc_1[] = {
    PROC_CALL_MEMBER(SystemMessageCaller::FadeIn),
    PROC_WAIT_WHILE_MEMBER(SystemMessageCaller::FadeIsWait),
    PROC_CALL_MEMBER(ProcBackup::MessageOpenWriting),
    PROC_CALL_MEMBER(ProcBackup::SoundBegin),
    PROC_WAIT_MSEC(70),
    PROC_CALL_MEMBER(ProcBackup::ShutdownDisable),
    PROC_WAIT_MSEC(125),
    PROC_CALL_MEMBER(ProcBackup::TimerStart),
    PROC_CALL_MEMBER(ProcWrite::Execute),
    PROC_WAIT_WHILE_MEMBER(ProcBackup::IsWait),
    PROC_CALL_MEMBER(ProcWrite::ExecuteGlobal),
    PROC_WAIT_WHILE_MEMBER(ProcBackup::IsWait),
    PROC_CALL_MEMBER(ProcWrite::ExecuteRating),
    PROC_WAIT_WHILE_MEMBER(ProcBackup::IsWait),
    PROC_CALL_MEMBER(ProcWrite::ExecuteExchange),
    PROC_WAIT_WHILE_MEMBER(ProcBackup::IsWait),
    PROC_CALL_MEMBER(ProcBackup::Commit),
    PROC_WAIT_WHILE_MEMBER(ProcBackup::IsWait),
    PROC_CALL_MEMBER(ProcWrite::ExecuteFate),
    PROC_WAIT_WHILE_MEMBER(ProcBackup::IsWait),
    PROC_CALL_MEMBER(ProcWrite::ExecuteCec),
    PROC_CALL_MEMBER(ProcBackup::TimerStop),
    PROC_WAIT_MSEC(125),
    PROC_CALL_MEMBER(ProcBackup::ShutdownEnable),
    PROC_CALL_MEMBER(SystemMessageCaller::MessageClose),
    PROC_CALL_MEMBER(ProcBackup::SoundEnd),
    PROC_UPDATE_MEMBER(ProcWrite::MessageWait),
    PROC_CALL_MEMBER(ProcWrite::UpdateHeader),
    PROC_CALL_MEMBER(ProcBackup::UpdateSuccess),
    PROC_CALL_MEMBER(ProcWrite::CreateErrorCec),
    PROC_CALL(Backup::CreateErrorProcess),
    PROC_CALL_MEMBER(SystemMessageCaller::FadeOut),
    PROC_WAIT_WHILE_MEMBER(SystemMessageCaller::FadeIsWait),
    PROC_END,
};

// 0x00736604
ProcDesc GameBackup_desc_2[] = {
    PROC_CALL_MEMBER(SystemMessageCaller::FadeIn),
    PROC_WAIT_WHILE_MEMBER(SystemMessageCaller::FadeIsWait),
    PROC_CALL_MEMBER(ProcDelete::MessageOpenWriting),
    PROC_CALL_MEMBER(ProcBackup::SoundBegin),
    PROC_WAIT_MSEC(70),
    PROC_CALL_MEMBER(ProcBackup::ShutdownDisable),
    PROC_WAIT_MSEC(125),
    PROC_CALL_MEMBER(ProcDelete::Execute),
    PROC_WAIT_WHILE_MEMBER(ProcBackup::IsWait),
    PROC_CALL_MEMBER(ProcBackup::Commit),
    PROC_WAIT_WHILE_MEMBER(ProcBackup::IsWait),
    PROC_WAIT_MSEC(125),
    PROC_CALL_MEMBER(ProcBackup::ShutdownEnable),
    PROC_CALL_MEMBER(SystemMessageCaller::MessageClose),
    PROC_CALL_MEMBER(ProcDelete::SoundEnd),
    PROC_WAIT_WHILE_MEMBER(SystemMessageCaller::MessageIsWait),
    PROC_CALL(Backup::CreateErrorProcess),
    PROC_CALL_MEMBER(SystemMessageCaller::FadeOut),
    PROC_WAIT_WHILE_MEMBER(SystemMessageCaller::FadeIsWait),
    PROC_END,
};

// 0x00736794
ProcDesc GameBackup_desc_3[] = {
    PROC_CALL_MEMBER(SystemMessageCaller::FadeIn),
    PROC_WAIT_WHILE_MEMBER(SystemMessageCaller::FadeIsWait),
    PROC_CALL_MEMBER(ProcBackup::MessageOpenWriting),
    PROC_CALL_MEMBER(ProcBackup::SoundBegin),
    PROC_WAIT_MSEC(70),
    PROC_CALL_MEMBER(ProcBackup::ShutdownDisable),
    PROC_WAIT_MSEC(125),
    PROC_CALL_MEMBER(ProcCopy::Execute),
    PROC_WAIT_WHILE_MEMBER(ProcBackup::IsWait),
    PROC_CALL_MEMBER(ProcBackup::Commit),
    PROC_WAIT_WHILE_MEMBER(ProcBackup::IsWait),
    PROC_WAIT_MSEC(125),
    PROC_CALL_MEMBER(ProcBackup::ShutdownEnable),
    PROC_CALL_MEMBER(SystemMessageCaller::MessageClose),
    PROC_CALL_MEMBER(ProcBackup::SoundEnd),
    PROC_WAIT_WHILE_MEMBER(SystemMessageCaller::MessageIsWait),
    PROC_CALL_MEMBER(ProcCopy::UpdateHeader),
    PROC_CALL_MEMBER(ProcBackup::UpdateSuccess),
    PROC_CALL(Backup::CreateErrorProcess),
    PROC_CALL_MEMBER(SystemMessageCaller::FadeOut),
    PROC_WAIT_WHILE_MEMBER(SystemMessageCaller::FadeIsWait),
    PROC_END,
};

// 0x0073694C
ProcDesc GameBackup_desc_4[] = {
    PROC_CALL_MEMBER(SystemMessageCaller::FadeIn),
    PROC_WAIT_WHILE_MEMBER(SystemMessageCaller::FadeIsWait),
    PROC_CALL_MEMBER(ProcDeleteAll::MessageOpenWriting),
    PROC_CALL_MEMBER(ProcBackup::SoundBegin),
    PROC_WAIT_MSEC(70),
    PROC_CALL_MEMBER(ProcBackup::ShutdownDisable),
    PROC_WAIT_MSEC(125),
    PROC_CALL_MEMBER(ProcDeleteAll::Execute),
    PROC_WAIT_WHILE_MEMBER(ProcBackup::IsWait),
    PROC_CALL_MEMBER(ProcBackup::Commit),
    PROC_WAIT_WHILE_MEMBER(ProcBackup::IsWait),
    PROC_WAIT_MSEC(125),
    PROC_CALL_MEMBER(ProcBackup::ShutdownEnable),
    PROC_CALL_MEMBER(SystemMessageCaller::MessageClose),
    PROC_CALL_MEMBER(ProcDeleteAll::SoundEnd),
    PROC_WAIT_WHILE_MEMBER(SystemMessageCaller::MessageIsWait),
    PROC_CALL(Backup::CreateErrorProcess),
    PROC_CALL_MEMBER(SystemMessageCaller::FadeOut),
    PROC_WAIT_WHILE_MEMBER(SystemMessageCaller::FadeIsWait),
    PROC_END,
};
