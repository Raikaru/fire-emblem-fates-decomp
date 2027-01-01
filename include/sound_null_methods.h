#ifndef FATES_SOUND_NULL_METHODS_H
#define FATES_SOUND_NULL_METHODS_H

#include "nn_snd_CTR_VoiceManager.h"

namespace nw {
namespace snd {
struct Sound3DEngine {
    ~Sound3DEngine(void) __attribute__((noinline,used));
};
namespace aac {
namespace internal {
struct AacDecoder {
    ~AacDecoder(void) __attribute__((noinline,used));
};
}
}
namespace internal {
namespace driver {
struct SoundThread {
    ~SoundThread(void) __attribute__((noinline,used));
    struct PlayerCallback {
        void OnUpdateVoiceSoundThread(void);
    };
    struct SoundFrameCallback {
        void OnEndSoundFrame(void);
    };
};
}
}
}
}

namespace nn {
namespace snd {
namespace CTR {
struct DspFxManagerImpl {
    void Finalize(void);
};
}
}
}

#endif
