#include "GameProfile.h"

const GameProfile::Message* GameProfile::GetMessage(int index) const {
    return &this->messages[index];
}
