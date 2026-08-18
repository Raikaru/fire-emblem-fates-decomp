#ifndef FATES_VPS_WAVE11_PACKET_ACCESSORS_H
#define FATES_VPS_WAVE11_PACKET_ACCESSORS_H

namespace game {
namespace packet {

struct SearchResultMetaBinary {
    unsigned int value;
    int IsEmpty(void) const __attribute__((noinline,used));
};

struct Castle {
    unsigned char padding[4];
    unsigned int value;
    int IsEqualPacket(const Castle& other) const __attribute__((noinline,used));
};

}
}

#endif
