#ifndef FATES_WAVE55_NEX_NULL_METHODS_H
#define FATES_WAVE55_NEX_NULL_METHODS_H

namespace nn {
namespace nex {
struct CallContext {
    void ProcessCallCompletion(void) __attribute__((noinline,used));
};
struct SecureStream {
    void DoWork(void) __attribute__((noinline,used));
};
struct RootTransport {
    void ClearPacketInPacketBufferPool(void) __attribute__((noinline,used));
};
struct ServiceClient {
    void ConnectionStateHasChanged(void) __attribute__((noinline,used));
};
struct WorkerThreads {
    void Initialize(void) __attribute__((noinline,used));
    void Teardown(void) __attribute__((noinline,used));
};
struct StepSequenceJob {
    void CheckExceptions(void) __attribute__((noinline,used));
};
struct SystemComponentGroup {
    void OnTerminate(void) __attribute__((noinline,used));
    void OnInitialize(void) __attribute__((noinline,used));
};
}
}

#endif
