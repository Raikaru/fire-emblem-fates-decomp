#include "Wave76DirectMethods.h"

int nn::pia::inet::SocketStreamBase::ImportSocket(
    nn::pia::inet::Socket *socketValue) {
    socket = socketValue;
    return 0;
}
