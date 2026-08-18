#ifndef FATES_LINK_NEXEXPHEAP_H
#define FATES_LINK_NEXEXPHEAP_H

namespace link {
struct NexExpHeap {
    char mPad0[0xbc];
    signed char mOutOfMemory;
    int IsOutOfMemory(void) const;
};
}

#endif
