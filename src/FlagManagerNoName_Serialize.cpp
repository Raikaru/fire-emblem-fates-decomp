#include "FlagManagerNoName.h"

struct Stream {
    void WriteByte(unsigned char byte);
    void WriteLong(unsigned int value);
    void WriteBlock(const void* data, unsigned int size);
};

#pragma Otime
void FlagManagerNoName::Serialize(Stream* stream) const {
    stream->WriteByte(0);
    stream->WriteLong(this->count);
    unsigned char* f = this->flags;
    stream->WriteBlock(f, (this->count + 7) >> 3);
}
