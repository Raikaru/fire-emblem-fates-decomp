#ifndef FATES_PERSON_H
#define FATES_PERSON_H

struct Stream;

struct Person {
    unsigned char pad00[0x08];
    char *unk08;       // 0x08: identifier text at unk08 + 4
    unsigned char pad0C[4];
    const char *battleName; // +0x10: string starts at +4
    unsigned char pad14[0x24 - 0x14];
    unsigned short id;  // 0x24
    unsigned char pad26[0x22];
    signed char limits[8];

    bool IsDownload(void) const;
    bool IsPlayer(void) const;
    bool IsFemale(void) const;

    static bool IsResident(const Person *);
    static Person *Get(const char *pid);
    static Person *Get(unsigned short id);
    static void SerializePointer(Stream *stream, const Person *person);
    static Person *TryGet(unsigned short id);
    const wchar_t *GetName(void) const __attribute__((noinline, used));
    const wchar_t *GetNameWithCaptureNameIndex(int index) const __attribute__((noinline, used));
};

#endif
