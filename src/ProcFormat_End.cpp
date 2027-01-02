#include "ProcFormat.h"
#include "CommonWaitMessage.h"

void ProcFormat::End(void) {
    CommonWaitMessage::Close(true);
}
