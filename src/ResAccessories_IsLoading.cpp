#include "ResAccessories.h"

bool ResAccessories::IsLoading() {
    for (int i = 0; i < 8; ++i) {
        if (*disabledSlots & (1 << i)) continue;
        ResAcc &acc = accessories[i];
        if (acc.modelFile.IsAsyncLoading()) return true;
        if (acc.modelFile.object && !acc.modelFile.TryFinishAsync()) acc.modelFile.Free();
        if (acc.variant[0]) {
            if (acc.attachFile.IsAsyncLoading()) return true;
            if (acc.attachFile.object && !acc.attachFile.TryFinishAsync()) {
                acc.attachFile.Free();
                acc.modelFile.Free();
            }
        }
    }
    return false;
}
