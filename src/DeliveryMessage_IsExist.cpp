#include "DirectAccessors.h"

int DeliveryMessage::IsExist(void) const {
    return this->value != 0;
}
