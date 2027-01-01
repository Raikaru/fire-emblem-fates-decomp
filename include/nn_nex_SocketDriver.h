#ifndef FATES_NN_NEX_SOCKETDRIVER_H
#define FATES_NN_NEX_SOCKETDRIVER_H

namespace nn {
namespace nex {
namespace SocketDriver {

enum _Result {
    Result_Unknown = 0,
};

struct InetAddress {
    unsigned int address;
};

struct PollInfo {
    unsigned int value0;
    unsigned char value4;
    unsigned char value5;
    PollInfo(void) __attribute__((noinline,used));
};

}  // namespace SocketDriver
}  // namespace nex
}  // namespace nn

#endif
