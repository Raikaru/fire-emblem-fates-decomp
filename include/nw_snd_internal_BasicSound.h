#ifndef FATES_NW_SND_INTERNAL_BASIC_SOUND_H
#define FATES_NW_SND_INTERNAL_BASIC_SOUND_H

#include "nw_snd_AuxBus.h"

namespace nw {
namespace snd {

struct SoundActor;
struct SoundPlayer;

namespace internal {

struct ExternalSoundPlayer;

struct BasicSound {
    unsigned char mData[0x10];                 // 0x00
    nw::snd::SoundPlayer* soundPlayer;         // 0x10
    nw::snd::SoundActor* mSoundActor;          // 0x14
    ExternalSoundPlayer* mExternalSoundPlayer; // 0x18
    unsigned char pad1c[0x7c];
    unsigned char prepared;                    // 0x98
    unsigned char pad99[8];
    unsigned char pauseState;                  // 0xa1
    unsigned char padA2[0x2e];
    float pitch;                               // 0xd0
    unsigned char padD4[0x0c];
    float fxSend[4];                           // 0xe0

    void DetachSoundActor(nw::snd::SoundActor* actor);
    void DetachExternalSoundPlayer(ExternalSoundPlayer* player);
    void DetachSoundPlayer(nw::snd::SoundPlayer*);
    void StartPrepared(void);
    int IsPause(void) const;
    void SetPitch(float);
    void SetFxSend(nw::snd::AuxBus bus, float value);
    void OnUpdateParam(void);
    void OnUpdatePlayerPriority(void);
};

}
}
}

#endif
