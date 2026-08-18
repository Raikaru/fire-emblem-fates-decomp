#include "ProcLive2D.h"

#pragma Otime
void ProcLive2D::WaitReliance(void) {
    if (Live2DVoice::IsReservePrepared() == 0) {
        return;
    }
    ((ProcInst*)this)->Next();
}
