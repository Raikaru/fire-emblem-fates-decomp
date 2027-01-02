#pragma Otime
#include "ProcSpa.h"

void ProcSpa::ExitCounterScene(void) {
    SpaExitCounterScene *scene = this->exitCounterScene;
    if (scene != 0) {
        scene->Tick();
        this->exitCounterScene = 0;
    }
}
