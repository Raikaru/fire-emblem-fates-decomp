#include "ProcLilith.h"
void ProcLilith::ExitCounterScene() {
    if (exitCounterScene) {
        delete exitCounterScene;
        exitCounterScene=0;
    }
}
