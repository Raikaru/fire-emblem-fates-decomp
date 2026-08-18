#ifndef FATES_PERSON_NAME_BAND50_H
#define FATES_PERSON_NAME_BAND50_H

struct Person {
    unsigned char pad[0x18];
    const char *GetNameWithCaptureNameIndex(int index) const __attribute__((noinline,used));
    const char *GetName(void) const __attribute__((noinline,used));
};

#endif
