#include "NextLayoutMethods2.h"

namespace link {
namespace ec {
namespace purchase {
namespace {
void ProcSelectItem::PageButtonCallback::OnKeyTrigger(void) {
    this->valuec = 1;
}

void ProcSelectItem::PageButtonCallback::OnTouchTrigger(void) {
    this->valuec = 0;
}
}
}
}
}
