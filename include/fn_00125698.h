#ifndef FATES_FN_00125698_H
#define FATES_FN_00125698_H

namespace nw {
namespace snd {
namespace internal {

struct SoundArchiveFileReader {
    char mData[0x38];  // 0x00
    int m38;           // 0x38
    int m3C;           // 0x3c
    int m40;           // 0x40

    void Finalize(void);
};

}
}
}

#endif