#ifndef FATES_SOUND_RUNTIME_METHODS_H
#define FATES_SOUND_RUNTIME_METHODS_H

#include "nw_snd_internal_FsFileStream.h"
#include "nw_snd_AuxBus.h"
#include "nw_snd_internal_driver_Channel.h"
#include "nn_snd_CTR_WaveBuffer.h"

namespace nw {
namespace snd {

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
}
}
}

#endif
