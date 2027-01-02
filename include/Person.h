#ifndef FATES_PERSON_H
#define FATES_PERSON_H

struct Stream;

struct Person {
    unsigned char pad00[0x24];
    unsigned short id;  // 0x24


    static Person *Get(const char *pid);
    static Person *Get(unsigned short id);
    static void SerializePointer(Stream *stream, const Person *person);
    static Person *TryGet(unsigned short id);
    const wchar_t *GetName(void) const __attribute__((noinline, used));
    const wchar_t *GetNameWithCaptureNameIndex(int index) const __attribute__((noinline, used));
};

#endif
