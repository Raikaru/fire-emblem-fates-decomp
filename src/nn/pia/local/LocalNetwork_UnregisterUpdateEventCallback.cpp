#include "direct_methods.h"

void nn::pia::local::LocalNetwork::UnregisterUpdateEventCallback(void) {
    callback = 0;
    callbackArg = 0;
}
