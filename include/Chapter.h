#ifndef FATES_CHAPTER_H
#define FATES_CHAPTER_H

struct ChapterTable {
    unsigned char *records; // 0x00
    int count;              // 0x04
};

extern ChapterTable g_chapter_table;

struct Chapter {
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
