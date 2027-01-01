#ifndef FATES_NN_NEX_CALLCONTEXT_H
#define FATES_NN_NEX_CALLCONTEXT_H

#include "nn_nex_qResult.h"

namespace nn {
namespace nex {

struct CallContext {
    enum State { State0 };

    unsigned char padding[0x48];
    void *dependentConnection;
    unsigned int dependentId;

    void SetDependentConnection(void *connection, unsigned int id)
        __attribute__((noinline,used));
    void BeginTransition(State, qResult, bool) __attribute__((noinline,used));
    void ProcessCallCompletion(void) __attribute__((noinline,used));
};

}  // namespace nex
}  // namespace nn

#endif
