#ifndef FATES_NW_SND_INTERNAL_SOUND_POINTER_ACCESSORS_H
#define FATES_NW_SND_INTERNAL_SOUND_POINTER_ACCESSORS_H

namespace nw {
namespace snd {
namespace internal {

struct WaveSoundFile {
    struct InfoBlockBody {
        char unused0[4];
        unsigned int waveIdTable;
        const void *GetWaveIdTable(void) const;
    };
    struct WaveSoundData {
        char unused0[4];
        unsigned int waveSoundInfo;
        const void *GetWaveSoundInfo(void) const;
    };
};

struct SoundArchiveFile {
    struct StreamSoundInfo {
        char unused0[0x14];
        unsigned int sendValue;
        const void *GetSendValue(void) const;
    };
    struct SoundInfo {
        char unused0[0x10];
        unsigned int waveSoundInfo;
        const void *GetWaveSoundInfo(void) const;
        const void *GetStreamSoundInfo(void) const;
        const void *GetSequenceSoundInfo(void) const;
        const void *GetStreamSoundInfoLegacy(void) const;
    };
};

struct StreamSoundPrefetchFile {
    struct PrefetchData {
        char unused0[0x10];
        unsigned int prefetchSample;
        const void *GetPrefetchSample(void) const;
    };
};

struct BankFile {
    struct InfoBlockBody {
        char unused0[4];
        unsigned int waveIdTable;
        char unused8[4];
        unsigned int instrumentReferenceTable;
        const void *GetWaveIdTable(void) const;
        const void *GetInstrumentReferenceTable(void) const;
    };
};

struct WaveFile {
    struct ChannelInfo {
        char unused0[0xc];
        unsigned int dspAdpcmInfo;
        const void *GetDspAdpcmInfo(void) const;
    };
};

}
}
}

#endif
