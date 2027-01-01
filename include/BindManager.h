#ifndef FATES_BINDMANAGER_H
#define FATES_BINDMANAGER_H

struct BindManager {
    unsigned int count;

    int Bind(void);
    int Unbind(void);
    BindManager(void) __attribute__((noinline, used));
};

#endif
