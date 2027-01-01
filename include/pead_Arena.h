#ifndef FATES_PEAD_ARENA_H
#define FATES_PEAD_ARENA_H

namespace pead {

struct Arena {
    unsigned int value0;
    unsigned int value4;
    unsigned char value8;

    Arena(void) __attribute__((noinline, used));
    ~Arena(void) __attribute__((noinline, used));
};

}  // namespace pead

#endif
