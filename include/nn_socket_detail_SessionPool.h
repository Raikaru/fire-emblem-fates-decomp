#ifndef FATES_NN_SOCKET_DETAIL_SESSIONPOOL_H
#define FATES_NN_SOCKET_DETAIL_SESSIONPOOL_H

namespace nn { namespace os { namespace ipc { struct Session; } } }

namespace nn {
namespace socket {
namespace detail {

struct SessionPool {
    int InitializingSession(nn::os::ipc::Session &);
};

}  // namespace detail
}  // namespace socket
}  // namespace nn

#endif
