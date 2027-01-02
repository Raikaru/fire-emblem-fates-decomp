#ifndef FATES_PERSON_H
#define FATES_PERSON_H

struct Stream;
struct ArchiveFile;

struct Person {
    unsigned char pad00[0x08];
    char *unk08;       // 0x08: identifier text at unk08 + 4
    const char *fid; // +0x0C
    const char *battleName; // +0x10: string starts at +4
    unsigned char pad14[0x24 - 0x14];
    unsigned short id;  // 0x24
    unsigned char pad26[0x22];
    signed char limits[8];
    unsigned char pad50[0x98-0x50]; // full table record stride

    bool IsDownload(void) const;
    bool IsPlayer(void) const;
    bool IsFemale(void) const;

    static bool IsResident(const Person *);
    static bool IsResidentFirst(const Person *);
    static bool IsExist(const char *);
    static bool IsExist(unsigned short);
    static bool IsLoad(const char *);
    static Person *TryGet(const char *);
    static Person *GetFromNoPrefix(const char *);
    static Person *GetFromFid(const char *);
    static const ArchiveFile *GetArchive(char *, int, unsigned short);
    static void Initialize(const void *);
    static void Serialize(Stream *);
    static void FreeArchive(const char *);
    static Person *Get(const char *pid);
    static Person *Get(unsigned short id);
    static void SerializePointer(Stream *stream, const Person *person);
    static Person *TryGet(unsigned short id);
    const wchar_t *GetName(void) const __attribute__((noinline, used));
    const wchar_t *GetNameWithCaptureNameIndex(int index) const __attribute__((noinline, used));
};

#endif
