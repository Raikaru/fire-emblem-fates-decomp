#include "ContentsUtil.h"

// Retail symbol: ContentsUtil::GetAppUniqueID(void)
// The shared e-shop session returns the constant app-unique-id 0x1794
// (6036); armcc emits the ldr-literal form because the value is not
// encodable as a single MOV immediate.
int ContentsUtil::GetAppUniqueID(void) {
    return 0x1794;
}
