#ifndef FATES_JOB_H
#define FATES_JOB_H

#include "ItemKind.h"
#include "ItemSubKind.h"

struct Stream;
struct ArchiveFile;

struct Job {
    unsigned char pad00[0x10];
    const char *nameId; // +0x10
    const char *helpId; // +0x14
    unsigned short id;            // 0x18
    unsigned char pad1A[0x1A];
    signed char limits[8];
    signed char movePower;        // 0x3C: Unit::GetDoubleMovePower
    unsigned char pad3D[0x80-0x3D]; // full table record stride

    static Job *Get(unsigned short id);
    static Job *TryGet(unsigned short);
    static Job *TryGet(const char *);
    static Job *GetFromNoPrefix(const char *);
    static bool IsExist(unsigned short);
    static bool IsExist(const char *);
    static bool IsLoad(const char *);
    static const ArchiveFile *GetArchive(char *,int,unsigned short);
    static void Initialize(const void *);
    static void FreeArchive(const char *);
    bool IsDownload(void) const;
    bool CanEquipFromSubKind(ItemSubKind::Type) const;
    int GetWeaponIcon(ItemKind::Type) const;
    const wchar_t *GetName(void) const;
    const wchar_t *GetHelp(void) const;
    static void SerializePointer(Stream *stream, const Job *job);
    int GetLimitLevel(void) const;
    bool IsHigh(void) const;
    bool IsFemale(void) const;
};

#endif
