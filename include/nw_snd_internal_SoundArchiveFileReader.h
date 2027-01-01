#ifndef FATES_NW_SND_INTERNAL_SOUND_ARCHIVE_FILE_READER_H
#define FATES_NW_SND_INTERNAL_SOUND_ARCHIVE_FILE_READER_H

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
