#include "ProcMuseum.h"
#include "MuseumScene.h"
#include "std_nothrow.h"
extern const char g_MuseumSceneName[];

void ProcMuseum::SetupShopScene() {
    if (!exitCounterScene) {
        const char* name = g_MuseumSceneName;
        exitCounterScene = new (std::nothrow) MuseumScene(name,0,0,0,0);
        exitCounterScene->SetupEnterScene();
    }
    exitCounterScene->PlayCamera("\x94\x83\x82\xA2\x95\xA8\x83\x4A\x83\x81\x83\x89");
    shopSceneReady = 1;
}
