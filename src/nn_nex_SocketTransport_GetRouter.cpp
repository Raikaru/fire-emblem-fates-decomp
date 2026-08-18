#include "Wave35ScalarAccessors.h"

void *nn::nex::SocketTransport::GetRouter(void) {
    return reinterpret_cast<void *>(reinterpret_cast<unsigned char *>(this) + 0x284);
}
