#pragma Otime
#include "ProcSpa.h"

void ProcSpa::InitUnitViewerCameraSeq(void) {
    float saved = this->talk.unk4;
    this->SetUnitViewerCameraTarget(0);
    this->talk.unk4 = saved;
}
