#ifndef FATES_UNIT_EDIT_H
#define FATES_UNIT_EDIT_H

namespace unit {
struct Edit {
    unsigned char pad[0x2a];
    signed char voiceType;

    void Clear(void);
    void SetVoiceType(int voiceType);
};
}

#endif
