#ifndef FATES_NW_SND_INTERNAL_AUDIO_SETTERS_H
#define FATES_NW_SND_INTERNAL_AUDIO_SETTERS_H

namespace nw {
namespace snd {
namespace internal {

struct BasicSound {
    char unused[0xd0];
    float pitch;
    void SetPitch(float);
};

namespace driver {

struct SequenceTrack {
    char unused0[8];
    float volume;
    float pitch;
    float pan;
    float surroundPan;
    float panRange;
    char unused1C[0x67];
    unsigned char bankIndex;
    char unused84[0x6c];
    unsigned char velocityRange;
    char unusedF1[3];
    signed char transpose;
    char unusedF5[0xf];
    float lpfFreq;
    void SetLpfFreq(float);
    void SetPanRange(float);
    void SetBankIndex(int);
    void SetTranspose(signed char);
    void SetSurroundPan(float);
    void SetVelocityRange(unsigned char);
    void SetPan(float);
    void SetPitch(float);
    void SetVolume(float);
};

}
}
}
}

#endif
