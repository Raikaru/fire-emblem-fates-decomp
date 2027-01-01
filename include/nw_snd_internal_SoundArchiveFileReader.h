#ifndef FATES_NW_SND_INTERNAL_SOUNDARCHIVEFILEREADER_H
#define FATES_NW_SND_INTERNAL_SOUNDARCHIVEFILEREADER_H

namespace nw {
namespace snd {
namespace internal {

struct SoundArchiveFileReader {
    char mData[0x38];  // 0x00
    const void *stringBlock;  // 0x38
    const void *infoBlock;  // 0x3C
    const void *archiveBlock;  // 0x40

    void Finalize(void);
    SoundArchiveFileReader(void);
    void SetInfoBlock(const void *);
    void SetStringBlock(const void *);
};

}  // namespace internal
}  // namespace snd
}  // namespace nw

#endif
