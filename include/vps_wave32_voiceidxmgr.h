#ifndef FATES_VPS_WAVE32_VOICEIDXMGR_H
#define FATES_VPS_WAVE32_VOICEIDXMGR_H

namespace Live2DVoice {
struct VoiceIdxMgr {
    unsigned int value0;
    unsigned int value1[2];
    VoiceIdxMgr(void) __attribute__((noinline,used));
};
}

#endif
