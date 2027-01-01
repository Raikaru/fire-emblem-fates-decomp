#ifndef FATES_NW_SND_INTERNAL_FSFILESTREAM_H
#define FATES_NW_SND_INTERNAL_FSFILESTREAM_H

namespace nw {
namespace snd {
namespace internal {

struct FsFileStream {
    unsigned char pad00[0x3C];
    unsigned int position;  // 0x3C
    unsigned int base;  // 0x40
    unsigned int size;  // 0x44

    unsigned int Tell(void) const;
    int CanRead(void) const;
    unsigned int GetSize(void) const;
    int CanSeek(void) const;
};

}  // namespace internal
}  // namespace snd
}  // namespace nw

#endif
