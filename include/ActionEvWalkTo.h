#ifndef FATES_ACTION_EV_WALK_TO_H
#define FATES_ACTION_EV_WALK_TO_H

struct ActionEvWalkTo {
    int IsAllowedToEnd(void) const;
    const char* GetAnimName(void) const;
    float GetTurnRate(void) const;
    float GetDefaultAcc(void) const;
    float GetDefaultMaxVel(void) const;
};

#endif
