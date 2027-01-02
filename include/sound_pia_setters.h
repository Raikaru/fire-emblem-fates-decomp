#ifndef FATES_SOUND_PIA_SETTERS_H
#define FATES_SOUND_PIA_SETTERS_H

#include "nn_pia_transport_AttendanceTable.h"
#include "nn_pia_inet_NexNatRelayInterface.h"
#include "nn_pia_common_CallContext.h"
#include "nw_snd_internal_SoundArchiveFileReader.h"
#include "nn_snd_CTR_FxReverb.h"
#include "nn_snd_CTR_FxDelay.h"
#include "nn_pia_transport_StationProtocolReliable.h"
#include "nn_pia_inet_NexNatTraversalProtocol.h"

namespace nn {
namespace pia {
namespace local {
struct LocalEventJob {
    char unused0[0x40];
    unsigned int cleanupState;
    void Cleanup(void);
};
}
namespace session {
struct ProcessDestroyMeshJob {
    char unused0[0x4c];
    unsigned char cleanupFlag;
    void Cleanup(void);
};
}
namespace transport {
}
}
}

namespace link {
namespace ec {
namespace sescmn {
struct ProcSessionBase {
    char unused0[0x30];
    unsigned char monitorSd;
    void EnableMonitorSd(void);
    void DisableMonitorSd(void);
    void SafeJump(int);
};
}
}
}


namespace nw {
namespace snd {
namespace internal {
namespace driver {
struct WaveSoundPlayer {
    char unused0[0xd];
    unsigned char started;
    void Start(void);
};
}
}
}
}

#endif
