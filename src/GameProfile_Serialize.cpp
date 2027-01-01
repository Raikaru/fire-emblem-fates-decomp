#include "Stream.h"
#include "GameProfile.h"

#pragma Otime
void GameProfile::Serialize(Stream* stream) const {
    stream->WriteShort(0x1a8);
    stream->WriteBlock(this, 0x1a8);
}
