#ifndef FATES_IDENTHASH_H
#define FATES_IDENTHASH_H

struct PackageInfo;

struct IdentHash {
    PackageInfo* GetSurely(const char*) const __attribute__((noinline,used));
    PackageInfo* GetIdent(const char*) const __attribute__((noinline,used));
};

#endif
