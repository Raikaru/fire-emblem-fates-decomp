#pragma Otime
#include "prim_Context.h"

prim::Context::Vertex *prim::Context::ReserveVertex(int count) {
    if (active->vertexCapacity - active->vertexCount < count) {
        BeginState();
        EndState();
        if (active->vertexCapacity - active->vertexCount < count) return 0;
    }
    int index = active->ReserveVertex(count);
    return &vertices[index];
}
