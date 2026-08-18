#include "ContentsUtil.h"

// Retail symbol: ContentsUtil::GetRouteUniqueID(void)
// The route-specific e-shop session uses the same shared app-unique-id
// constant 0x1794 as GetAppUniqueID.
int ContentsUtil::GetRouteUniqueID(void) {
    return 0x1794;
}
