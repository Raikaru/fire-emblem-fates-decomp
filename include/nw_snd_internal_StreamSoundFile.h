#ifndef FATES_NW_SND_INTERNAL_STREAM_SOUND_FILE_H
#define FATES_NW_SND_INTERNAL_STREAM_SOUND_FILE_H

namespace nw {
namespace snd {
namespace internal {

struct StreamSoundFile {
    struct ChannelInfo {
        unsigned short type;
        unsigned char padding[2];
        unsigned int offset;
        const void *GetDspAdpcmChannelInfo(void) const __attribute__((noinline,used));
    };

    struct InfoBlockBody {
        unsigned short type;          // 0x00
        unsigned char padding[2];
        unsigned int offset;          // 0x04
        unsigned short trackType;     // 0x08
        unsigned char padding2[2];
        unsigned int trackOffset;     // 0x0c
        unsigned short channelType;   // 0x10
        unsigned char padding3[2];
        unsigned int channelOffset;   // 0x14

        const void *GetStreamSoundInfo(void) const __attribute__((noinline,used));
        const void *GetTrackInfoTable(void) const __attribute__((noinline,used));
        const void *GetChannelInfoTable(void) const __attribute__((noinline,used));
    };
};

}
}
}

#endif
