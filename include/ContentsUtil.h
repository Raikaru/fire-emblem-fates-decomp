#ifndef FATES_CONTENTSUTIL_H
#define FATES_CONTENTSUTIL_H

#include "ContentsConst_Bought.h"
#include "Route_Type.h"

struct ContentsUtil {
    static int IsNeedMount(Route::Type) __attribute__((noinline, used));
    static unsigned short GetContentID(Route::Type) __attribute__((noinline, used));
    static int IsOwnedRoute(Route::Type) __attribute__((noinline, used));
    static int IsOnDeviceRoute(Route::Type) __attribute__((noinline, used));
    static void SetBoughtRoute(Route::Type, ContentsConst::Bought);
    static void SetBoughtRouteByContentID(unsigned short, ContentsConst::Bought) __attribute__((noinline, used));
    static int IsMounted(void) __attribute__((noinline, used));
    int GetAppUniqueID(void) __attribute__((noinline, used));
    int GetRouteUniqueID(void) __attribute__((noinline, used));
    int GetPackageType(void) __attribute__((noinline, used));
};

#endif
