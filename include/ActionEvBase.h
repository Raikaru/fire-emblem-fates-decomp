#ifndef FATES_ACTION_EV_BASE_H
#define FATES_ACTION_EV_BASE_H

struct ActionEvBase {
    int DoUpdateDir(void) const;
    int RemainAtTalkEnd(void) const;
};

#endif
