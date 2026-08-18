#include "GameProfile.h"

struct Stream {
    void WriteShort(unsigned short);
    void WriteBlock(const void*, unsigned int);
};

#pragma Otime
void GameProfile::Serialize(Stream* stream) const {
    stream->WriteShort(0x1a8);
    stream->WriteBlock(this, 0x1a8);
}
