#include "Mess.h"
#include "CommonWaitMessage.h"
#include "ProcFormat.h"

#pragma Otime


// Retail symbol: ProcFormat::Begin(void)
void ProcFormat::Begin(void) {
    CommonWaitMessage::Open(Mess::Get("MID_EXT_FORMAT"));
}
