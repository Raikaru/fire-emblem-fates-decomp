#ifndef FATES_FN_004195D8_H
#define FATES_FN_004195D8_H

namespace unit {
struct Edit {
    unsigned char pad[0x2a];
    signed char voiceType;

    void Clear(void);
    void SetVoiceType(int voiceType);
};
}

#endif
