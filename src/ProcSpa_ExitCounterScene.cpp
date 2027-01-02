#pragma Otime
#include "ProcSpa.h"

void ProcSpa::ExitCounterScene(void) {
    if (this->exitCounterScene != 0) {
        delete this->exitCounterScene;
        this->exitCounterScene = 0;
    }
}
