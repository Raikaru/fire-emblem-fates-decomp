#ifndef FATES_ACTION_DUAL_WAITING_H
#define FATES_ACTION_DUAL_WAITING_H

struct ActionDualWaiting {
    int IsAllowedToEnd(void) const;
    int GetAnim(void) const;
};

#endif
