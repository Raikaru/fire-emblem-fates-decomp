#ifndef FATES_NW_SND_INTERNAL_DRIVER_SEQUENCE_TRACK_H
#define FATES_NW_SND_INTERNAL_DRIVER_SEQUENCE_TRACK_H

namespace nw {
namespace snd {
namespace internal {
namespace driver {
struct SequenceTrack {
    char unused0[8];
    float volume;                    // 0x08
    float pitch;                     // 0x0c
    float pan;                       // 0x10
    float surroundPan;               // 0x14
    float panRange;                  // 0x18
    const void *sequenceData;        // 0x1c
    const unsigned char *sequenceEnd; // 0x20
    char unused24[0x5f];
    unsigned char bankIndex;         // 0x83
    char unused84[0x6c];
    unsigned char velocityRange;     // 0xf0
    char unusedF1[3];
    signed char transpose;           // 0xf4
    char unusedF5[9];
    unsigned char biquadFilterIndex; // 0xfe
    char unusedFF[5];
    float lpfFreq;                   // 0x104
    float biquadFilterValue;         // 0x108
    short trackVariables[0x10];      // 0x10c

    void SetLpfFreq(float);
    void SetPanRange(float);
    void SetBankIndex(int);
    void SetTranspose(signed char);
    void SetSurroundPan(float);
    void SetVelocityRange(unsigned char);
    void SetPan(float);
    void SetPitch(float);
    void SetVolume(float);
    void SetSeqData(const void *, int);
    short *GetVariablePtr(int);
    void SetTrackVariable(int, short);
    void SetLocalVariable(int, short);
    void SetBiquadFilter(int, float);
};
}
}
}
}

#endif
