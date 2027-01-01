#ifndef FATES_NN_NEX_STREAM_H
#define FATES_NN_NEX_STREAM_H

namespace nn { namespace nex { struct Packet; } }

namespace nn {
namespace nex {

struct Stream {
    enum Type { Type_Default };

    int IsDuplicateReorderingPacket(Packet *);
};

}  // namespace nex
}  // namespace nn

#endif
