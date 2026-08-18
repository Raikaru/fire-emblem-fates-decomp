#include "WeaponLevel.h"

#pragma Otime
int WeaponLevel::GetLevel(int value) const {
    int index = 0;
    for (;;) {
        if (value < this->ranks[index]) {
            if (this->ranks[index + 1] <= value) {
                return index + 1;
            }
            index += 2;
            if (index >= 6) {
                return 6;
            }
            continue;
        }
        return index;
    }
}
