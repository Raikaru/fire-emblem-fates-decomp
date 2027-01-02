#pragma Otime
#include "prim_State.h"

void prim::State::TransferVertex(State *next) {
    int available = vertexCapacity - vertexCount;
    int transfer = available - (available & 3);
    int end = vertexStart + vertexCapacity;
    vertexCapacity -= transfer;
    next->vertexCount = 0;
    next->reservedStart = 0;
    next->vertexStart = end - transfer;
    next->vertexCapacity = transfer;
}
