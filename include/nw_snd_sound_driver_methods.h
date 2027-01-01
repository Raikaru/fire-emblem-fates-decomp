#ifndef FATES_NW_SND_SOUND_DRIVER_METHODS_H
#define FATES_NW_SND_SOUND_DRIVER_METHODS_H

#include "nw_snd_internal_driver_Channel.h"
#include "nw_snd_AuxBus.h"
#include "nw_snd_internal_MemoryFileStream.h"
#include "nw_snd_internal_SoundArchiveFileReader.h"

namespace nw {
namespace snd {

struct SequenceUserprocCallbackParam;
struct SoundPlayer {
    char unused0[0x44];
    int biquadFilterIndex;
    float biquadFilterValue;
    void SetBiquadFilter(int, float);
};
namespace internal {
struct PlayerHeap {
    char unused0[0xc];
    unsigned int source;
    char unused10[4];
    unsigned int destination;
    void Clear(void);
};
struct ThreadStack {
    unsigned int stackBegin;
    unsigned int stackEnd;
    void Finalize(void);
};
struct StreamSoundFileReader {
    unsigned int file;
    unsigned int soundInfo;
    StreamSoundFileReader(void);
};
struct WaveArchiveFileReader {
    unsigned int file;
    unsigned int archiveInfo;
    unsigned int waveInfo;
    unsigned char initialized;
    WaveArchiveFileReader(void);
};
struct StreamSoundPrefetchFileReader {
    unsigned int file;
    unsigned int prefetchInfo;
    unsigned int prefetchData;
    StreamSoundPrefetchFileReader(void);
};
namespace driver {
struct MultiVoice {
    void *voice;
    unsigned char padding[0x4c];
    unsigned char format;
    int GetFormat(void) const __attribute__((noinline,used));
};

struct BasicSoundPlayer {
    char unused0[0x28];
    float biquadFilterValue;
    unsigned char biquadFilterIndex;
    char unused2d[0xb];
    float fxSend[4];
    void SetBiquadFilter(int, float);
    void SetFxSend(AuxBus, float);
    float GetFxSend(AuxBus) const;
};
}
}
}
}

#endif
