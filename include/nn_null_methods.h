#ifndef FATES_NN_NULL_METHODS_H
#define FATES_NN_NULL_METHODS_H

#include "nn_pia_transport_Protocol.h"
#include "nn_pia_session_ProcessHostMigrationJob.h"
#include "nn_nex_Job.h"
#include "nn_pia_transport_TransportThreadStream.h"
#include "nn_pia_transport_ConnectStationJob.h"
#include "nn_pia_session_JoinMeshJob.h"
#include "nn_nex_TransportAdapter.h"
#include "nn_nex_ThreadVariableRoot.h"

namespace nn {
namespace nex {
struct EncryptionAlgorithm {
    void KeyHasChanged(void) __attribute__((noinline,used));
};
struct KeyedChecksumAlgorithm {
    void KeyHasChanged(void) __attribute__((noinline,used));
};
struct Platform {
    void Breakpoint(void) __attribute__((noinline,used));
};
}
namespace pia {
namespace inet {
struct JoinMeshJob {
    void CleanupImpl(void) __attribute__((noinline,used));
};
struct CreateMeshJob {
    void CleanupImpl(void) __attribute__((noinline,used));
};
}
namespace common {
struct StepSequenceJob {
    void CancelCleanup(void) __attribute__((noinline,used));
};
}
namespace session {
struct CreateMeshJob {
    void CleanupImpl(void) __attribute__((noinline,used));
};
}
}
}

#endif
