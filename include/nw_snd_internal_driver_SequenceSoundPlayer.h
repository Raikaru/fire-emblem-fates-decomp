#ifndef FATES_NW_SND_INTERNAL_DRIVER_SEQUENCE_SOUND_PLAYER_H
#define FATES_NW_SND_INTERNAL_DRIVER_SEQUENCE_SOUND_PLAYER_H

namespace nw {
namespace snd {
struct SequenceUserprocCallbackParam;
namespace internal {
namespace driver {
struct Channel;
struct SequenceSoundPlayer {
    char unused0[0xd];
    unsigned char started;  // 0x0d
    char unused0e[0x7a];
    void (*sequenceUserprocCallback)(unsigned short, SequenceUserprocCallbackParam *, void *); // 0x88
    void *sequenceUserprocArg; // 0x8c
    char unused90[0x40];

    void ChannelCallback(Channel *);
    void Start(void);
    void SetSequenceUserprocCallback(void (*)(unsigned short, SequenceUserprocCallbackParam *, void *), void *);
    void SetLocalVariable(int, short);
};
}
}
}
}

#endif
