#ifndef FATES_WAVE43_SEQUENCE_SOUND_PLAYER_NULL_H
#define FATES_WAVE43_SEQUENCE_SOUND_PLAYER_NULL_H

namespace nw {
namespace snd {
namespace internal {
namespace driver {
struct Channel;
struct SequenceSoundPlayer {
    void ChannelCallback(Channel *);
};
}
}
}
}

#endif
