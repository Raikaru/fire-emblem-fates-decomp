#include "GameProfile.h"

unsigned short GameProfile::GetReliance(int first, int second) const {
    return this->reliance[first][second];
}
