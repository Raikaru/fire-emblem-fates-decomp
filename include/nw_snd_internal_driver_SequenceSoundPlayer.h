#ifndef FATES_NW_SND_INTERNAL_DRIVER_SEQUENCE_SOUND_PLAYER_H
#define FATES_NW_SND_INTERNAL_DRIVER_SEQUENCE_SOUND_PLAYER_H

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
