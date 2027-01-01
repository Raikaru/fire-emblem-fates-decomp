#ifndef FATES_PERSON_H
#define FATES_PERSON_H

struct Person {
    unsigned char pad[0x18];

    static Person *Get(const char *pid);
    static Person *TryGet(unsigned short id);
    const wchar_t *GetName(void) const __attribute__((noinline, used));
    const wchar_t *GetNameWithCaptureNameIndex(int index) const __attribute__((noinline, used));
};

#endif
