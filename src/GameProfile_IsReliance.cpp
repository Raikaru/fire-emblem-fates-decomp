#include "GameProfile.h"

#pragma Otime

bool GameProfile::IsReliance(int index) const {
    return this->reliance[index][0] != this->reliance[index][1];
}
