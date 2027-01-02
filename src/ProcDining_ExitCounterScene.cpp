#include "ProcDining.h"

void ProcDining::ExitCounterScene() {
    if (exitCounterScene) {
        delete exitCounterScene;
        exitCounterScene = 0;
    }
}
