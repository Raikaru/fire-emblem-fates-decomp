#pragma Otime
#include "link_bit_array.h"

// LinkBitArray512::Deserialize(Stream*)
void LinkBitArray512::Deserialize(Stream *stream) {
    stream->ReadBlock(this, 64);
}
