#ifndef FATES_MESS_H
#define FATES_MESS_H

struct Mess {
    static void FileLoad(const char *);
    static void FileFree(const char *);
    static bool IsExist(const char *);
    static void SetLinkName(int, const wchar_t *);
    static void SetArgument(int,const wchar_t *);
    static const wchar_t *Get(const char *) __attribute__((noinline));
};

#endif
