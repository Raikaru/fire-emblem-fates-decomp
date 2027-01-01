#pragma Otime
#include "link_bit_array.h"

// LinkBitArray256::Deserialize(Stream*)
void LinkBitArray256::Deserialize(Stream *stream) {
    stream->ReadBlock(this, 32);
}
