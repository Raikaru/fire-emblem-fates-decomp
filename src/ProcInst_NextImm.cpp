#pragma Otime
#include "ProcInst.h"

// ProcInst::NextImm(void)
void ProcInst::NextImm(void) {
    const ProcDesc* step = cursor;
    if (step && step->opcode)
        cursor = step + 1;
    flags |= FLAG_IMMEDIATE;
}
