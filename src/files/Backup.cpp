// Retail symbol: __sti___10_Backup_cpp
// Builds the global data of Backup.cpp. The rest of that file is not here yet.
// The classes below are defined with the rest of this file, not written yet.
#pragma diag_suppress 1549

#include "GameColors.h"
#include "GameSoundArchive.h"
#include "Backup_functions.h"
#include "ProcInst.h"
#include "SystemMessageCaller.h"

namespace Backup {
namespace {
struct ProcError : ProcInst {
    void Branch(void);
    void MessageOpenNotFound(void);
    void MessageOpenNotFormatted(void);
    void MessageOpenVerificationFailed(void);
    void MessageOpenNotEnoughSpace(void);
    void MessageOpenFormat(void);
    void AllBind(void);
    void Format(void);
    bool FormatIsWait(void);
    void FormatMount(void);
    void AllUnbind(void);
    void MessageOpenFormatComplete(void);
    void MessageOpenExtMediaNotFound(void);
    void MessageOpenExtOperationDenied(void);
    void MessageOpenExtVerificationFailed(void);
    void MessageOpenExtVerificationFailed2(void);
    void MessageOpenExtNotEnoughSpace(void);
    void MessageOpenExtWriteProtect(void);
    void ExtFormat(void);
};
}
}  // namespace Backup

namespace Backup {
namespace {
struct ProcReadCheck : ProcInst {
    void DirCheck(void);
    void FileCheck(void);
    void MessageOpenVerificationFailedFile(void);
    void FileDelete(void);
};
}
}  // namespace Backup

// 0x00700F78
namespace {
ProcDesc Backup_desc_1[] = {
    PROC_CALL_MEMBER(SystemMessageCaller::FadeIn),
    PROC_WAIT_WHILE_MEMBER(SystemMessageCaller::FadeIsWait),
    PROC_LABEL(1),
    PROC_CALL_MEMBER(Backup::ProcError::Branch),
    PROC_JUMP(0),
    PROC_LABEL(2),
    PROC_CALL_MEMBER(Backup::ProcError::MessageOpenNotFound),
    PROC_HALT,
    PROC_LABEL(3),
    PROC_CALL_MEMBER(Backup::ProcError::MessageOpenNotFormatted),
    PROC_JUMP(6),
    PROC_LABEL(4),
    PROC_CALL_MEMBER(Backup::ProcError::MessageOpenVerificationFailed),
    PROC_JUMP(6),
    PROC_LABEL(5),
    PROC_CALL_MEMBER(Backup::ProcError::MessageOpenNotEnoughSpace),
    PROC_JUMP(0),
    PROC_LABEL(6),
    PROC_CALL_MEMBER(Backup::ProcError::MessageOpenFormat),
    PROC_WAIT_MSEC(70),
    PROC_CALL_MEMBER(Backup::ProcError::AllBind),
    PROC_WAIT_MSEC(125),
    PROC_CALL_MEMBER(Backup::ProcError::Format),
    PROC_WAIT_WHILE_MEMBER(Backup::ProcError::FormatIsWait),
    PROC_CALL_MEMBER(Backup::ProcError::FormatMount),
    PROC_WAIT_MSEC(125),
    PROC_CALL_MEMBER(Backup::ProcError::AllUnbind),
    PROC_CALL_MEMBER(SystemMessageCaller::MessageClose),
    PROC_WAIT_WHILE_MEMBER(SystemMessageCaller::MessageIsWait),
    PROC_CALL_MEMBER(Backup::ProcError::MessageOpenFormatComplete),
    PROC_JUMP(0),
    PROC_LABEL(7),
    PROC_CALL_MEMBER(Backup::ProcError::MessageOpenExtMediaNotFound),
    PROC_JUMP(0),
    PROC_LABEL(8),
    PROC_CALL_MEMBER(Backup::ProcError::MessageOpenExtOperationDenied),
    PROC_JUMP(0),
    PROC_LABEL(9),
    PROC_CALL_MEMBER(Backup::ProcError::MessageOpenExtVerificationFailed),
    PROC_JUMP(0),
    PROC_LABEL(10),
    PROC_CALL_MEMBER(Backup::ProcError::MessageOpenExtVerificationFailed2),
    PROC_JUMP(13),
    PROC_LABEL(11),
    PROC_CALL_MEMBER(Backup::ProcError::MessageOpenExtNotEnoughSpace),
    PROC_JUMP(0),
    PROC_LABEL(12),
    PROC_CALL_MEMBER(Backup::ProcError::MessageOpenExtWriteProtect),
    PROC_JUMP(0),
    PROC_LABEL(13),
    PROC_CALL_MEMBER(Backup::ProcError::ExtFormat),
    PROC_JUMP(0),
    PROC_LABEL(0),
    PROC_CALL_MEMBER(SystemMessageCaller::FadeOut),
    PROC_WAIT_WHILE_MEMBER(SystemMessageCaller::FadeIsWait),
    PROC_END,
};
}

// 0x007013D8
namespace {
ProcDesc Backup_desc_2[] = {
    PROC_CALL_MEMBER(Backup::ProcReadCheck::DirCheck),
    PROC_CALL_MEMBER(Backup::ProcReadCheck::FileCheck),
    PROC_JUMP(0),
    PROC_LABEL(1),
    PROC_CALL_MEMBER(SystemMessageCaller::FadeIn),
    PROC_WAIT_WHILE_MEMBER(SystemMessageCaller::FadeIsWait),
    PROC_CALL_MEMBER(Backup::ProcError::MessageOpenVerificationFailed),
    PROC_CALL_MEMBER(Backup::ProcReadCheck::MessageOpenVerificationFailedFile),
    PROC_WAIT_MSEC(70),
    PROC_CALL_MEMBER(Backup::ProcError::AllBind),
    PROC_WAIT_MSEC(125),
    PROC_LABEL(2),
    PROC_CALL_MEMBER(Backup::ProcReadCheck::FileDelete),
    PROC_CALL(Backup::CommitAsync),
    PROC_WAIT_WHILE(Backup::IsAsyncWait),
    PROC_WAIT_MSEC(125),
    PROC_CALL_MEMBER(Backup::ProcError::AllUnbind),
    PROC_CALL_MEMBER(SystemMessageCaller::MessageClose),
    PROC_WAIT_WHILE_MEMBER(SystemMessageCaller::MessageIsWait),
    PROC_CALL_MEMBER(Backup::ProcError::MessageOpenFormatComplete),
    PROC_CALL_MEMBER(SystemMessageCaller::FadeOut),
    PROC_WAIT_WHILE_MEMBER(SystemMessageCaller::FadeIsWait),
    PROC_JUMP(0),
    PROC_LABEL(3),
    PROC_WAIT_WHILE(Backup::IsAsyncWait),
    PROC_JUMP(2),
    PROC_LABEL(4),
    PROC_CALL_MEMBER(SystemMessageCaller::FadeIn),
    PROC_WAIT_WHILE_MEMBER(SystemMessageCaller::FadeIsWait),
    PROC_CALL_MEMBER(Backup::ProcError::MessageOpenVerificationFailed),
    PROC_CALL_MEMBER(Backup::ProcError::MessageOpenFormat),
    PROC_WAIT_MSEC(70),
    PROC_CALL_MEMBER(Backup::ProcError::AllBind),
    PROC_WAIT_MSEC(125),
    PROC_LABEL(5),
    PROC_CALL_MEMBER(Backup::ProcError::Format),
    PROC_WAIT_WHILE_MEMBER(Backup::ProcError::FormatIsWait),
    PROC_CALL_MEMBER(Backup::ProcError::FormatMount),
    PROC_WAIT_MSEC(125),
    PROC_CALL_MEMBER(Backup::ProcError::AllUnbind),
    PROC_CALL_MEMBER(SystemMessageCaller::MessageClose),
    PROC_WAIT_WHILE_MEMBER(SystemMessageCaller::MessageIsWait),
    PROC_CALL_MEMBER(Backup::ProcError::MessageOpenFormatComplete),
    PROC_CALL_MEMBER(SystemMessageCaller::FadeOut),
    PROC_WAIT_WHILE_MEMBER(SystemMessageCaller::FadeIsWait),
    PROC_JUMP(0),
    PROC_LABEL(0),
    PROC_END,
};
}
