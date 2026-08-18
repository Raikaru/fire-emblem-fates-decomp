#ifndef FATES_WAVE40_SOUND_PIA_SETTERS_H
#define FATES_WAVE40_SOUND_PIA_SETTERS_H

namespace nn {
namespace pia {
namespace common {
struct CallContext {
    char unused0[0x10];
    unsigned char canceled;
    void Cancel(void);
};
}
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
struct AttendanceTable {
    char unused0[9];
    unsigned char cleanupFlag;
    void Cleanup(void);
};
struct StationProtocolReliable {
    char unused0[0x14];
    unsigned char cleanupFlag;
    void Cleanup(void);
};
}
namespace inet {
struct NexNatRelayInterface {
    char unused0[4];
    void *relayClient;
    void UnregisterRelayClient(void);
};
struct NexNatTraversalProtocol {
    char unused0[0x4f4];
    unsigned char serverKeepAlive;
    void StopServerKeepAlive(void);
};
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
};
}
}
}

namespace nw {
namespace snd {
struct SoundPlayer;
namespace internal {
struct BasicSound {
    char unused0[0x10];
    SoundPlayer *soundPlayer;
    char unused14[0x84];
    unsigned char prepared;
    void DetachSoundPlayer(SoundPlayer *);
    void StartPrepared(void);
};
struct SoundArchiveFileReader {
    char unused0[0x38];
    const void *stringBlock;
    const void *infoBlock;
    void SetInfoBlock(const void *);
    void SetStringBlock(const void *);
};
namespace driver {
struct WaveSoundPlayer {
    char unused0[0xd];
    unsigned char started;
    void Start(void);
};
struct SequenceSoundPlayer {
    char unused0[0xd];
    unsigned char started;
    void Start(void);
};
}
}
}
}

namespace nn {
namespace snd {
namespace CTR {
struct FxDelay {
    char unused0[0x14];
    void *workBuffer;
    void ReleaseWorkBuffer(void);
};
struct FxReverb {
    char unused0[0x28];
    void *workBuffer;
    void ReleaseWorkBuffer(void);
};
}
}
}

#endif
