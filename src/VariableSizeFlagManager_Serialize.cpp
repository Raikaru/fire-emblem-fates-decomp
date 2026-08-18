#include "VariableSizeFlagManager.h"

struct Stream {
    void WriteByte(unsigned char);
    void WriteLong(unsigned int);
    void WriteBlock(const void*, unsigned int);
};

#pragma Otime
void VariableSizeFlagManager::Serialize(Stream* stream) const {
    stream->WriteByte(0);
    stream->WriteLong(this->capacity);
    stream->WriteLong(this->count);
    int count = (int)this->count;
    if (count > 0) {
        stream->WriteBlock(this->flags, ((unsigned int)(count + 7)) >> 3);
    }
}
