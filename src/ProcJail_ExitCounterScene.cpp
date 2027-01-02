#include "ProcJail.h"

void ProcJail::ExitCounterScene() {
    if (exitCounterScene) {
        delete exitCounterScene;
        exitCounterScene = 0;
    }
}
