#include "DirectAccessors.h"

int nn::pia::transport::PacketHandler::GetPayloadSizeLimit(void) const {
    return this->payloadSizeLimit - 0x14;
}
