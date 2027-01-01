#ifndef FATES_ACTION_EV_RUN_TO_H
#define FATES_ACTION_EV_RUN_TO_H

struct ActionEvRunTo {
    int IsAllowedToEnd(void) const;
    int RemainAtTalkEnd(void) const;
    const char* GetAnimName(void) const;
    float GetTurnRate(void) const;
    float GetDefaultAcc(void) const;
    float GetDefaultMaxVel(void) const;
};

#endif
