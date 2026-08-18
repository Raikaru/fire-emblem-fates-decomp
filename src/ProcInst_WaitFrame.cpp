#include "ProcInst.h"

__attribute__((used))
void ProcInst::WaitFrame(int frames) {
    this->waitFrame = frames;
}