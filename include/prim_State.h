#ifndef FATES_PRIM_STATE_H
#define FATES_PRIM_STATE_H

namespace prim {

struct State {
    unsigned int flags0;
    unsigned char pad04[10];
    short order;
    unsigned short vertexStart; // 0x10
    unsigned short vertexCount; // 0x12
    unsigned short reservedStart; // 0x14
    unsigned short vertexCapacity; // 0x16

    void CloseVertex(int);
    int ReserveVertex(int);
    void TransferVertex(State *);

    static bool SortComp(const State *, const State *)
        __attribute__((noinline,used));
};

}
#endif
