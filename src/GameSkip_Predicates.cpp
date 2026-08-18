#include "AccessorSetupMethods.h"

int GameSkip::IsBlackOut(void) {
    return this->value0 == 3;
}

int GameSkip::IsSkip(void) {
    return this->value0 != 0;
}

int GameSkip::IsDisable(void) {
    return this->value4 & 1;
}
