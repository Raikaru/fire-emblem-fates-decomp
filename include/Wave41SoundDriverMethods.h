#ifndef FATES_WAVE41_SOUND_DRIVER_METHODS_H
#define FATES_WAVE41_SOUND_DRIVER_METHODS_H

namespace nw {
namespace snd {
enum AuxBus {
    AuxBus_0
};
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
struct MemoryFileStream {
    char unused0[0x14];
    unsigned int current;
    unsigned int begin;
    unsigned int end;
    void Close(void);
};
struct SoundArchiveFileReader {
    char unused0[0x38];
    const void *stringBlock;
    const void *infoBlock;
    const void *archiveBlock;
    SoundArchiveFileReader(void);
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

struct SequenceTrack {
    char unused0[0x1c];
    const void *sequenceData;
    const unsigned char *sequenceEnd;
    char unused24[0xac];
    short localVariables[0x18];
    char unused100[0xc];
    short trackVariables[0x10];
    void SetSeqData(const void *, int);
    short *GetVariablePtr(int);
    void SetTrackVariable(int, short);
    void SetLocalVariable(int, short);
};
struct SequenceSoundPlayer {
    char unused0[0xd];
    unsigned char started;
    char unused0e[0x7a];
    void (*sequenceUserprocCallback)(unsigned short, SequenceUserprocCallbackParam *, void *);
    void *sequenceUserprocArg;
    char unused90[0x40];
    void SetSequenceUserprocCallback(void (*)(unsigned short, SequenceUserprocCallbackParam *, void *), void *);
    void SetLocalVariable(int, short);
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
struct Channel {
    char unused0[0x13e];
    unsigned char biquadFilterIndex;
    char unused13f[0x15];
    float biquadFilterValue;
    void SetBiquadFilter(int, float);
};
}
}
}
}

#endif
