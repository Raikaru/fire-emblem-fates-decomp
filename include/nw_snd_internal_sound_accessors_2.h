#ifndef FATES_NW_SND_INTERNAL_SOUND_ACCESSORS_2_H
#define FATES_NW_SND_INTERNAL_SOUND_ACCESSORS_2_H

namespace nw {
namespace snd {
namespace internal {

struct StreamSound {
    unsigned char padding[0x9c];
    unsigned char prepared;
    unsigned char padding2[0xcc];
    signed char preparedValue;
    int IsPrepared(void) const __attribute__((noinline,used));
};

struct GroupFileReader {
    struct Info {
        unsigned int count;
    };

    unsigned char padding[8];
    const Info *info;
    unsigned int GetGroupItemExCount(void) const __attribute__((noinline,used));
};

struct StreamSoundFile {
    struct ChannelInfo {
        unsigned short type;
        unsigned char padding[2];
        unsigned int offset;
        const void *GetDspAdpcmChannelInfo(void) const __attribute__((noinline,used));
    };

    struct InfoBlockBody {
        unsigned short type;
        unsigned char padding[2];
        unsigned int offset;
        const void *GetStreamSoundInfo(void) const __attribute__((noinline,used));
    };
};

namespace driver {
struct MultiVoice;
}

}
}
}

#endif
