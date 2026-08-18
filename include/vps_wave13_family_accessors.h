#ifndef FATES_VPS_WAVE13_FAMILY_ACCESSORS_H
#define FATES_VPS_WAVE13_FAMILY_ACCESSORS_H

// This header intentionally carries only the fields touched by the compact
// family accessors.  The full Unit layout is declared in other translation
// units, so keeping this view local avoids importing unrelated overlays.
struct Unit {
    unsigned char padding[0x9c];
    const void *family;
};

namespace unit {

struct Family {
    struct ParentSingle {
        const void *unit;
        unsigned char padding[4];
        const void *grandFather;
        const void *grandMother;
        unsigned char tail[4];

        int GetLevelPoint(int) const __attribute__((noinline,used));
        int GetLevel(int) const __attribute__((noinline,used));
    };

    struct BrotherSingle {
        const void *unit;
        unsigned char padding[4];
        const void *grandFather;
        const void *grandMother;
        unsigned char tail[4];

        int GetLevelPoint(int) const __attribute__((noinline,used));
        int GetLevel(int) const __attribute__((noinline,used));
    };

    ParentSingle parent;
    BrotherSingle brother;

    const void *GetGrandFather(void) const __attribute__((noinline,used));
    const void *GetGrandMother(void) const __attribute__((noinline,used));
    const Family *GetParent(const Unit*) const __attribute__((noinline,used));
};

}

#endif
