#pragma Otime
#include "ProcInst.h"

void ProcInst::WaitMSec(int value) {
    waitFrame = (short)(value * 0.06f);
}
