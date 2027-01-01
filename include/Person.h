#ifndef FATES_PERSON_H
#define FATES_PERSON_H

struct Person {
    static Person *Get(const char *pid);
    static Person *TryGet(unsigned short id);

    const wchar_t *GetName(void) const;
};

#endif
