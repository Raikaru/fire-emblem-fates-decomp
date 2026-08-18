#include "GameProfile.h"

void GameProfile::SetHideRank(bool hideRank) {
    if (hideRank) {
        flags |= 8;
    } else {
        flags &= ~8;
    }
}
