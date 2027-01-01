#pragma Otime
#include "ProcInst.h"

void ProcInst::Next(void) {
    const ProcDesc *step = cursor;
    if (step && step->opcode)
        cursor = step + 1;
}
