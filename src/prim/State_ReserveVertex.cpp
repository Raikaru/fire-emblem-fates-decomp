#pragma Otime
#include "prim_State.h"

int prim::State::ReserveVertex(int count) {
    int start = vertexStart + vertexCount;
    reservedStart = start;
    vertexCount += count;
    return start;
}
