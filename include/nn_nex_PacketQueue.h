#ifndef FATES_NN_NEX_PACKET_QUEUE_H
#define FATES_NN_NEX_PACKET_QUEUE_H

namespace nn {
namespace nex {

struct PacketQueue {
    bool GetLock(void);
};

}
}

#endif
