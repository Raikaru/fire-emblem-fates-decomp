#ifndef FATES_JOB_CATEGORY_H
#define FATES_JOB_CATEGORY_H

struct JobCategory {
    int index;  // 0x00

    static JobCategory *Get(const char *name);
};

#endif
