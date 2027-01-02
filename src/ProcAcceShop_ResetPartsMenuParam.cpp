#include "ProcAcceShop.h"

void ProcAcceShop::ResetPartsMenuParam() {
    for (int i = 0; i < 4; ++i) {
        partsMenuParam[0][i] = 0;
        partsMenuParam[1][i] = 0;
        partsMenuParam[2][i] = 0;
    }
    selectedPart = 0;
}
