#pragma Otime
#include "ProcMuseum.h"
#include "ExitCounterScene.h"

// Retail symbol: ProcMuseum::ExitCounterScene(void)
void ProcMuseum::ExitCounterScene(void) {
    struct ExitCounterScene *scene = this->exitCounterScene;
    if (scene != 0) {
        scene->Tick();
        this->exitCounterScene = 0;
    }
}
