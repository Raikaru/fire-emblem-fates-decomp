#include "ProcAcceShop.h"

void ProcAcceShop::ExitCounterScene() {
    if (counterScene) {
        delete counterScene;
        counterScene = 0;
    }
}
