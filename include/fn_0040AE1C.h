#ifndef FATES_FN_0040AE1C_H
#define FATES_FN_0040AE1C_H

namespace link {
namespace castle {
namespace {
struct ProcTransport {
    unsigned char padding[0x50];
    unsigned int frameData;
    void ResetFrame(void);
};
}
}
}

#endif
