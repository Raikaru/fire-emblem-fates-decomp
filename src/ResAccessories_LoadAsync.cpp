#include "ResAccessories.h"

void ResAccessories::LoadAsync() {
    for (int i = 0; i < 8; ++i) {
        if (!(*disabledSlots & (1 << i))) accessories[i].LoadAsync();
    }
}
