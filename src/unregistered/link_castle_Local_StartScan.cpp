#include "link_castle_Local.h"

namespace link {
namespace castle {

__attribute__((used))
void Local::StartScan(void) {
    PiaLocal::ScanAsync(0, 0);
}

}
}
