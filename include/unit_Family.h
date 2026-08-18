#ifndef FATES_UNIT_FAMILY_H
#define FATES_UNIT_FAMILY_H

namespace unit {
struct Family {
    struct ParentSingle {
        int GetMaxLevel(void) const;
    };
    struct BrotherSingle {
        int GetMaxLevel(void) const;
    };
};
}

#endif