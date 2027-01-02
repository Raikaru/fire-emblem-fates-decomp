#ifndef FATES_CHAPTER_H
#define FATES_CHAPTER_H

struct Chapter;
struct Stream;

struct ChapterTable {
    Chapter *records; // 0x00
    int count;              // 0x04
};

extern ChapterTable g_chapter_table;

struct ChapterDifficultyNames { const char *values[3]; };

struct Chapter {
    const char *identifier; // +0x00, name text starts at +4
    unsigned char unknown04[4];
    unsigned char id; // +0x08
    unsigned char unknown09[0x1C-9];

    static void Initialize(const void*,int);
    static void Finalize(void);
    static void SerializePointer(Stream *,const Chapter *);
    static Chapter *DeserializePointer(Stream *);
    const char *GetEncountCid(void) const;
    const wchar_t *GetTitleName(void) const;
    const wchar_t *GetTerrainName(void) const;
    const wchar_t *GetTitlePrefix(void) const;
    const wchar_t *GetDragonVeinHelp(void) const;
    const wchar_t *GetWinRule(bool,int) const;
    static Chapter *Get(const char*) __attribute__((noinline, used));
    const wchar_t *GetCastleName(void) __attribute__((noinline, used));
    const wchar_t *GetCastlePrefix(void) __attribute__((noinline, used));
    static int GetNum(void) __attribute__((noinline, used));
    const wchar_t *GetTerrainPrefix(void) __attribute__((noinline, used));
    const wchar_t *GetVersusPrefix(void) __attribute__((noinline, used));
    const wchar_t *GetWinRuleCastleDefense(void) __attribute__((noinline, used));
    const wchar_t *GetWinRuleCastleOffense(void) __attribute__((noinline, used));
    const wchar_t *GetWinRuleEncount(void) __attribute__((noinline, used));
    const char *GetVersusCid(void) const;
    static Chapter *Get(unsigned char) __attribute__((noinline, used));
};

#endif
