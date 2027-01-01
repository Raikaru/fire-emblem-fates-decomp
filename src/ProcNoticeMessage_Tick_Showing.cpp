#include "ProcNoticeMessage.h"

void ProcNoticeMessage::Tick_Showing(void) {
    this->WaitMSec(this->showMSec);
}
