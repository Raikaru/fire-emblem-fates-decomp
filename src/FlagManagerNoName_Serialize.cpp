#include "Stream.h"
#include "FlagManagerNoName.h"

#pragma Otime
void FlagManagerNoName::Serialize(Stream* stream) const {
    stream->WriteByte(0);
    stream->WriteLong(this->count);
    unsigned char* f = this->flags;
    stream->WriteBlock(f, (this->count + 7) >> 3);
}
