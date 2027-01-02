#pragma O3
#pragma Otime
#include "ProcInst.h"

// ProcInst::Jump(int)
void ProcInst::Jump(int label) {
    const ProcDesc* step = desc;
    for (;;) {
        if (step->opcode == ProcDesc::OPCODE_END)
            return;
        if (step->opcode == ProcDesc::OPCODE_LABEL) {
            if (step->arg == label) {
                cursor = step;
                return;
            }
        }
        ++step;
    }
}
