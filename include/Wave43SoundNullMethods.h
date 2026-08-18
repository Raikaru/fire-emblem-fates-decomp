#ifndef FATES_WAVE43_SOUND_NULL_METHODS_H
#define FATES_WAVE43_SOUND_NULL_METHODS_H

namespace nw {
namespace snd {
namespace internal {
struct BasicSound {
    void OnUpdateParam(void);
    void OnUpdatePlayerPriority(void);
};
struct SequenceSound {
    void OnUpdateParam(void);
};
struct WaveSound {
    void OnUpdateParam(void);
    void DetachTempSpecialHandle(void);
};
}
}
}

#endif
