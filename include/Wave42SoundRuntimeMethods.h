#ifndef FATES_WAVE42_SOUND_RUNTIME_METHODS_H
#define FATES_WAVE42_SOUND_RUNTIME_METHODS_H

namespace nw {
namespace snd {
enum AuxBus {
    AuxBus_0
};
namespace internal {
namespace driver {
struct StreamBufferPool {
    unsigned int buffer0;
    unsigned int buffer1;
    unsigned int buffer2;
    unsigned int buffer3;
    void Finalize(void);
};
}
struct BasicSound {
    char unused0[0xe0];
    float fxSend[4];
    void SetFxSend(AuxBus, float);
};
struct LoadItemInfo {
    int state;
    unsigned int value;
    LoadItemInfo(void);
};
struct BankFileReader {
    unsigned int file;
    unsigned int info;
    unsigned char initialized;
    BankFileReader(void);
};
struct CachedFileStream {
    char unused0[0x18];
    void *cacheBuffer;
    unsigned int cacheSize;
    int cacheOffset;
    int cacheEnd;
    void SetCacheBuffer(void *, unsigned int);
};
namespace driver {
struct SequenceTrack {
    char unused0[0xfe];
    unsigned char biquadFilterIndex;
    char unusedff[9];
    float biquadFilterValue;
    void SetBiquadFilter(int, float);
};
struct ChannelManager {
    unsigned int GetRequiredMemSize(int);
};
struct HardwareManager {
    struct DspFxBusState {
        unsigned int state;
        unsigned char initialized;
        DspFxBusState(void);
    };
};
struct MultiVoiceManager {
    unsigned int GetRequiredMemSize(int);
};
struct Channel {
    char unused0[0x13b];
    unsigned char sweepEnabled;
    char unused13c[0x2c];
    float sweepParam;
    unsigned int sweepValue;
    unsigned int sweepPeriod;
    void SetSweepParam(float, int, bool);
};
}
struct PoolImpl {
    void *head;
    void FreeImpl(void *);
    void *AllocImpl(void);
};
struct FrameHeap {
    void *head;
    unsigned char *begin;
    unsigned char *end;
    unsigned char *current;
    FrameHeap(void);
};
struct FsFileStream {
    char unused0[0x3c];
    unsigned int position;
    unsigned int base;
    unsigned int Tell(void) const;
};
}
}
}

namespace nn {
namespace snd {
namespace CTR {
struct WaveBuffer {
    WaveBuffer(void);
};
}
}
}
#endif
