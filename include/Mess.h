#ifndef FATES_MESS_H
#define FATES_MESS_H

struct Mess {
    static void FileLoad(const char *);
    static const wchar_t *Get(const char *) __attribute__((noinline));
};

#endif
