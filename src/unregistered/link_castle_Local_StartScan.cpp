#include "link_castle_Local.h"

namespace link {
namespace castle {

void PiaLocal::ScanAsync(unsigned char channel, const PiaLocalScanUserParam *param);

__attribute__((used))
void Local::StartScan(void) {
    PiaLocal::ScanAsync(0, 0);
}

}
}
