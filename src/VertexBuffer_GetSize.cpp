#include "VertexBuffer.h"

unsigned int VertexBuffer::GetSize(void) const {
    return data ? data->size : 0;
}
