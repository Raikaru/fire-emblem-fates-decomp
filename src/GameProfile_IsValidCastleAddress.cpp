#include "GameProfile.h"

#pragma Otime

bool GameProfile::IsValidCastleAddress(void) const {
    return this->castleStatus != 0;
}
