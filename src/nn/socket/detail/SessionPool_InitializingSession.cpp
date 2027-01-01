#include "constant_methods.h"

int nn::socket::detail::SessionPool::InitializingSession(
    nn::os::ipc::Session &) {
    return 0;
}
