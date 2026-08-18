#ifndef FATES_FN_0040134C_H
#define FATES_FN_0040134C_H

namespace link {
namespace match {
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
