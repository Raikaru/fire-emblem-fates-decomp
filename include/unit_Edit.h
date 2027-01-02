#ifndef FATES_UNIT_EDIT_H
#define FATES_UNIT_EDIT_H

struct Stream;

namespace unit {

struct Edit {
    unsigned char pad[0x20];
    unsigned char gender;  // 0x20
    unsigned char pad21[9];
    signed char voiceType;
    unsigned char pad2B[5];

    Edit(void) { Clear(); }
    void Clear(void);
    int GetLimit(int) const;
    void SetDefault(void);
    void Copy(const Edit *);
    void SetVoiceType(int voiceType);
    void Serialize(Stream*) const __attribute__((noinline, used));
};

}  // namespace unit

#endif
