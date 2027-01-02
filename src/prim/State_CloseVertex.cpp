#pragma Otime
#include "prim_State.h"

void prim::State::CloseVertex(int count) {
    int reserved = vertexCount - (reservedStart - vertexStart);
    if (reserved >= count) vertexCount -= reserved - count;
}
