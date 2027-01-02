#ifndef FATES_FLAGS64_H
#define FATES_FLAGS64_H

// Operations on the 64-bit masks of Unit, Person and Job. The references
// matter: Unit::IsFemale (0x00533938) only matches with them.
namespace flags64 {

inline unsigned long long Merge(const unsigned long long &a, const unsigned long long &b) { return a | b; }

inline bool Test(const unsigned long long &flags, const unsigned long long &mask) {
    unsigned long long common = flags & mask;
    return common != 0;
}

inline void Clear(unsigned long long &flags, const unsigned long long &mask) {
    flags &= ~mask;
}

}

#endif
