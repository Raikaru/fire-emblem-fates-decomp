#include "ProcAcceShop.h"

void ProcAcceShop::ResetPreview() {
    for (int i = 0; i < 4; ++i) {
        previewDirty[i] = 1;
        previewAccessories[i] = savedAccessories[i];
    }
}
