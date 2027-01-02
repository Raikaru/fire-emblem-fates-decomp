#pragma Otime
#include "ProcMuseum.h"

void ProcMuseum::ExitCounterScene(void) {
    if (exitCounterScene) {
        delete exitCounterScene;
        exitCounterScene = 0;
    }
}
