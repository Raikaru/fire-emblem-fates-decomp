#include "DirectAccessors.h"

bool nn::nex::ByteStream::SetLength(unsigned int length) {
    ByteStreamBuffer *buffer = this->buffer;
    unsigned int available = buffer->end - buffer->begin;
    if (available < length) {
        return false;
    }
    buffer->length = length;
    return true;
}
