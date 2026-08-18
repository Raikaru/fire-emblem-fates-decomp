#ifndef FATES_WAVE56_NULL_METHODS_H
#define FATES_WAVE56_NULL_METHODS_H

namespace nn {
namespace nex {
struct TransportAdapter {
    void Load(void) __attribute__((noinline,used));
    void Unload(void) __attribute__((noinline,used));
};
struct ThreadVariableRoot {
    void ResetValues(void) __attribute__((noinline,used));
};
struct EncryptionAlgorithm {
    void KeyHasChanged(void) __attribute__((noinline,used));
};
struct KeyedChecksumAlgorithm {
    void KeyHasChanged(void) __attribute__((noinline,used));
};
struct Job {
    void TestSuspendedJobState(void) __attribute__((noinline,used));
    void CancelJob(void) __attribute__((noinline,used));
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
struct JoinMeshJob {
    void CleanupImpl(void) __attribute__((noinline,used));
};
struct CreateMeshJob {
    void CleanupImpl(void) __attribute__((noinline,used));
};
struct ProcessHostMigrationJob {
    void CleanupImpl(void) __attribute__((noinline,used));
};
}
namespace transport {
struct ConnectStationJob {
    void CleanupImpl(void) __attribute__((noinline,used));
};
struct TransportThreadStream {
    void OnStartup(void) __attribute__((noinline,used));
};
struct Protocol {
    void Cleanup(void) __attribute__((noinline,used));
};
}
}
}

#endif
