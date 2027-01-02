#pragma O3
#pragma Otime
#include "ProcInst.h"

// ProcInst::JumpImm(int)
void ProcInst::JumpImm(int label) {
    const ProcDesc* step = desc;
    for (;;) {
        if (step->opcode == ProcDesc::OPCODE_END)
            break;
        if (step->opcode == ProcDesc::OPCODE_LABEL) {
            if (step->arg == label) {
                cursor = step;
                break;
            }
        }
        ++step;
    }
    flags |= FLAG_IMMEDIATE;
}
