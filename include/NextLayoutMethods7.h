#ifndef FATES_NEXT_LAYOUT_METHODS7_H
#define FATES_NEXT_LAYOUT_METHODS7_H

struct AIValue {
    short value0;
    bool IsArgument(void) const __attribute__((noinline,used));
    bool IsMax(void) const __attribute__((noinline,used));
    bool IsSkip(void) const __attribute__((noinline,used));
    bool IsSignal(void) const __attribute__((noinline,used));
    bool IsDefault(void) const __attribute__((noinline,used));
};

#endif
