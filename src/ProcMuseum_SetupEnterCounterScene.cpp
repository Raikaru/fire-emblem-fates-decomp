#include "ProcMuseum.h"
#include "MuseumScene.h"
#include "std_nothrow.h"
extern const char g_MuseumSceneName[];

void ProcMuseum::SetupEnterCounterScene() {
    if (!exitCounterScene) {
        const char* name = g_MuseumSceneName;
        exitCounterScene = new (std::nothrow) MuseumScene(name,0,0,0,0);
        exitCounterScene->SetupEnterScene();
    }
}
