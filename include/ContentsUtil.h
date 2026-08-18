#ifndef FATES_CONTENTS_UTIL_H
#define FATES_CONTENTS_UTIL_H

struct ContentsUtil {
    int GetAppUniqueID(void) __attribute__((noinline,used));
    int GetRouteUniqueID(void) __attribute__((noinline,used));
    int GetPackageType(void) __attribute__((noinline,used));
};

#endif
