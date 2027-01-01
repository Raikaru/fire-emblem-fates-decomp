#ifndef FATES_IACTION_STATE_H
#define FATES_IACTION_STATE_H

struct IActionState {
    int DoUpdateDir(void) const;
    int IsAttackState(void) const;
    int IsAllowedToEnd(void) const;
};

#endif
