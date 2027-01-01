#ifndef FATES_NN_PIA_SESSION_JOINMESHJOB_H
#define FATES_NN_PIA_SESSION_JOINMESHJOB_H

namespace nn { namespace pia { namespace transport { struct StationConnectionInfo; } } }

namespace nn {
namespace pia {
namespace session {

struct JoinMeshJob {
    void SetHostInfoToMonitoringData(const nn::pia::transport::StationConnectionInfo&) __attribute__((noinline, used));
    void CleanupImpl(void) __attribute__((noinline, used));
};

}  // namespace session
}  // namespace pia
}  // namespace nn

#endif
