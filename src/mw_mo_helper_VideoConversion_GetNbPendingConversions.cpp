#include "DirectAccessors.h"

int mw::mo::helper::VideoConversion::GetNbPendingConversions(void) {
    return this->pending - this->completed;
}
