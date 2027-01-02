#include "Stream.h"
#include "FlagManagerNoName.h"

#pragma Otime
void FlagManagerNoName::Serialize(Stream* stream) const {
    stream->WriteByte(0);
    stream->WriteLong(this->storage.count);
    unsigned char* f = this->storage.flags;
    stream->WriteBlock(f, (this->storage.count + 7) >> 3);
}
