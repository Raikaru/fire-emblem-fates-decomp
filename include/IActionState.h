#ifndef FATES_IACTIONSTATE_H
#define FATES_IACTIONSTATE_H

struct IActionState {
    int DoUpdateDir(void) const;
    int IsAttackState(void) const;
    int IsAllowedToEnd(void) const;
    int GetAnim(void) const __attribute__((noinline, used));
};

#endif
