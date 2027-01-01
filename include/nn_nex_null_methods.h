#ifndef FATES_NN_NEX_NULL_METHODS_H
#define FATES_NN_NEX_NULL_METHODS_H

#include "nn_nex_CallContext.h"
#include "nn_nex_StepSequenceJob.h"
#include "nn_nex_SecureStream.h"
#include "nn_nex_RootTransport.h"

namespace nn {
namespace nex {
struct ServiceClient {
    void ConnectionStateHasChanged(void) __attribute__((noinline,used));
};
struct WorkerThreads {
    void Initialize(void) __attribute__((noinline,used));
    void Teardown(void) __attribute__((noinline,used));
};
struct SystemComponentGroup {
    void OnTerminate(void) __attribute__((noinline,used));
    void OnInitialize(void) __attribute__((noinline,used));
};
}
}

#endif
