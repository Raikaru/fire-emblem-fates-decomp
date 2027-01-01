// Retail symbol: __sti___26_LinkEcPurchaseSequence_cpp
// Builds the global data of LinkEcPurchaseSequence.cpp. The rest of that file is not here yet.
// The classes below are defined with the rest of this file, not written yet.
#pragma diag_suppress 1549

#include "GameColors.h"
#include "Fade.h"
#include "ProcInst.h"

namespace link {
namespace ec {
namespace purchase {
namespace {
struct ProcSequence : ProcInst {
    void SeqStartUp(void);
    void SeqSelectMode(void);
    void SeqListContentSets(void);
    void SeqSelectItem(void);
    void SeqPurchase(void);
    void SeqRedownload(void);
    void SeqBalance(void);
    void SeqRedeem(void);
    void SeqSdEjected(void);
    void SeqPreparation(void);
};
}
}  // namespace purchase
}  // namespace ec
}  // namespace link

// 0x00723C94
ProcDesc LinkEcPurchaseSequence_desc[] = {
    PROC_CALL_ARGS(Fade::BlackIn, 250, 0),
    PROC_CALL_ARGS(Fade::BlackIn, 250, 1),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 0),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 1),
    PROC_LABEL(0),
    PROC_CALL_MEMBER(link::ec::purchase::ProcSequence::SeqStartUp),
    PROC_JUMP(11),
    PROC_LABEL(1),
    PROC_CALL_MEMBER(link::ec::purchase::ProcSequence::SeqSelectMode),
    PROC_HALT_2,
    PROC_LABEL(2),
    PROC_CALL_MEMBER(link::ec::purchase::ProcSequence::SeqListContentSets),
    PROC_HALT_2,
    PROC_LABEL(3),
    PROC_CALL_MEMBER(link::ec::purchase::ProcSequence::SeqSelectItem),
    PROC_HALT_2,
    PROC_LABEL(4),
    PROC_CALL_MEMBER(link::ec::purchase::ProcSequence::SeqPurchase),
    PROC_HALT_2,
    PROC_LABEL(5),
    PROC_CALL_MEMBER(link::ec::purchase::ProcSequence::SeqRedownload),
    PROC_HALT_2,
    PROC_LABEL(6),
    PROC_CALL_MEMBER(link::ec::purchase::ProcSequence::SeqBalance),
    PROC_HALT_2,
    PROC_LABEL(7),
    PROC_CALL_MEMBER(link::ec::purchase::ProcSequence::SeqRedeem),
    PROC_HALT_2,
    PROC_LABEL(8),
    PROC_CALL_MEMBER(link::ec::purchase::ProcSequence::SeqSdEjected),
    PROC_HALT_2,
    PROC_LABEL(9),
    PROC_CALL_MEMBER(link::ec::purchase::ProcSequence::SeqPreparation),
    PROC_HALT_2,
    PROC_LABEL(10),
    PROC_LABEL(11),
    PROC_CALL_ARGS(Fade::BlackOut, 250, 0),
    PROC_CALL_ARGS(Fade::BlackOut, 250, 1),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 0),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 1),
    PROC_END,
};
