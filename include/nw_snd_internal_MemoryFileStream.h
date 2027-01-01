#ifndef FATES_NW_SND_INTERNAL_MEMORYFILESTREAM_H
#define FATES_NW_SND_INTERNAL_MEMORYFILESTREAM_H

namespace nw {
namespace snd {
namespace internal {

struct MemoryFileStream {
    char unused0[0x14];  // 0x00
    unsigned int current;  // 0x14
    unsigned int begin;  // 0x18
    unsigned int end;  // 0x1C

    void Close(void);
    int CanRead(void) const;
    unsigned int Tell(void) const __attribute__((noinline, used));
    unsigned int GetSize(void) const __attribute__((noinline, used));
    int CanSeek(void) const;
};

}  // namespace internal
}  // namespace snd
}  // namespace nw

#endif
