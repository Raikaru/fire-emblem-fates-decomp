#ifndef FATES_MOVIEBGM_H
#define FATES_MOVIEBGM_H

struct MovieBGM {
    unsigned char value0;

    MovieBGM(void) __attribute__((noinline, used));
    void BGMPlay(int) __attribute__((noinline, used));
    void BGMStop(int) __attribute__((noinline, used));
};

#endif
