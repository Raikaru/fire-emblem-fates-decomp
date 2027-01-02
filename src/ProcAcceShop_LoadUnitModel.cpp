#include "ProcAcceShop.h"

void ProcAcceShop::LoadUnitModel() {
    if (previewUnit) {
        WaitModel();
        if (waitingForModel) return;
    }
    Next();
}
