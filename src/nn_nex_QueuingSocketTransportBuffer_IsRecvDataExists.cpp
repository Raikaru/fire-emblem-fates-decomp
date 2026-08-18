#include "DirectAccessors.h"

signed char nn::nex::QueuingSocketTransportBuffer::IsRecvDataExists(void) const {
    return this->recvDataExists;
}
