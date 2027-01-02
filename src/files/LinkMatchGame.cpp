// Retail symbol: __sti___17_LinkMatchGame_cpp
// Builds the global data of LinkMatchGame.cpp. The rest of that file is not here yet.
// The classes below are defined with the rest of this file, not written yet.
#pragma diag_suppress 1549

#include "GameColors.h"
#include "ProcInst.h"
#include "LinkMatchCommon.h"

namespace link {
namespace match {
namespace {
struct ProcTransport : ProcInst {
    void ResetFrame(void);
    void Send(void);
    void Receive(void);
};
}
}  // namespace match
}  // namespace link

ProcDesc LinkMatchGame_desc[] = {
    PROC_WAIT_MSEC(0),
    PROC_CALL_MEMBER(link::match::ProcTransport::ResetFrame),
    PROC_UPDATE_MEMBER(link::match::ProcTransport::Send),
    PROC_WAIT_MSEC(0),
    PROC_CALL_MEMBER(link::match::ProcTransport::ResetFrame),
    PROC_UPDATE_MEMBER(link::match::ProcTransport::Receive),
    PROC_LABEL(0),
    PROC_WAIT_MSEC(0),
    PROC_END,
};
