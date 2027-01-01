#ifndef FATES_LIVE2_DVOICE_VOICE_IDX_MGR_H
#define FATES_LIVE2_DVOICE_VOICE_IDX_MGR_H

namespace Live2DVoice {
struct VoiceIdxMgr {
    unsigned int value0;
    unsigned int value1[2];
    VoiceIdxMgr(void) __attribute__((noinline,used));
};
}

#endif
