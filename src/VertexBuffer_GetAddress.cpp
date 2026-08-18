#include "VertexBuffer.h"

void *VertexBuffer::GetAddress(void) const {
    return data ? data->address : 0;
}
