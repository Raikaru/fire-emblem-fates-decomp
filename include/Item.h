#ifndef FATES_ITEM_H
#define FATES_ITEM_H

struct ArchiveFile;

struct Item {
    unsigned long long skills;  // 0x00: one bit per ItemSkill
    unsigned char pad08[4];
    const char *nameId; // +0x0C
    const char *helpId; // +0x10
    unsigned short id;  // 0x14
    unsigned char pad16[0x4];
    signed char kind;  // 0x1A
    unsigned char pad1B[0x19];
    unsigned short effective;  // 0x34: one bit per JobCategory it is strong against
    unsigned char pad36[0x68-0x36]; // full table record stride

    static Item *Get(unsigned short);
    static Item *Get(const char *);
    static Item *TryGet(unsigned short);
    static Item *GetFromNoPrefix(const char *);
    static bool IsExist(unsigned short);
    static bool IsExist(const char *);
    static bool IsLoad(const char *);
    static const ArchiveFile *GetArchive(char *,int,unsigned short);
    static void Initialize(const void *);
    static void FreeArchive(const char *);
    const wchar_t *GetName(void) const;
    const wchar_t *GetHelp(void) const;
    bool IsDownload(void) const __attribute__((noinline, used));
    bool IsWeapon(void) const __attribute__((noinline, used));
};

#endif
