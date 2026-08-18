#ifndef FATES_FN_00222BC4_H
#define FATES_FN_00222BC4_H

struct RelianceUnitSelectMenuItem {
    unsigned char pad[0x44];
    const char *name;

    const char **GetName(void);
};

#endif