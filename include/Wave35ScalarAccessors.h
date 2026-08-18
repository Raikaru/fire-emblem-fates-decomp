#ifndef FATES_WAVE35_SCALAR_ACCESSORS_H
#define FATES_WAVE35_SCALAR_ACCESSORS_H

namespace nn {
namespace fs {
namespace CTR {
namespace MPCore {
namespace detail {
struct FileServerArchive {
    struct File {
        void *unused;
        void *fileHandle;
        void *GetFileHandle(void);
    };
};
}
}
}
}

namespace nex {
struct PRUDPEndPoint {
    char unused0[0xb4];
    unsigned int maxSilenceTime;
    unsigned int keepAliveTimeout;
    unsigned char connectionState;
    signed char peerConnected;
    char unusedBe[2];
    unsigned int signaledFaultError;
    signed char PeerIsConnected(void);
    void *GetEncryptionKey(void);
    unsigned int GetMaxSilenceTime(void);
    void SetMaxSilenceTime(unsigned int);
    unsigned int GetKeepAliveTimeout(void);
    unsigned char GetConnectionState(void) const;
    unsigned int GetSignaledFaultError(void) const;
};

struct SocketTransport {
    void *GetRelay(void);
    void *GetRouter(void);
};

struct SystemComponent {
    char unused[0x14];
    unsigned short state;
    unsigned short TestState(void);
};

struct ProtectedPacketQueue {
    char unused[0x20];
    void *lock;
    void *GetLock(void);
};

struct HttpConnection {
    char unused[0xc];
    signed char useChunkedPost;
    signed char IsUseChunkedPost(void) const;
};
}

namespace pia {
namespace inet {
struct NexNatTraversalProtocol;
struct NexNatRelay {
    char unused[0x14];
    NexNatTraversalProtocol *protocol;
    void AssociateProtocol(NexNatTraversalProtocol *);
};
}
namespace session {
struct Mesh {
    char unused[0x7a];
    unsigned char hostMigrationStartFlag;
    void SetHostMigrationStartFlag(bool);
};
}
}
}

namespace nw {
namespace snd {
namespace internal {
struct StreamSound {
    void *GetBasicSoundPlayerHandle(void);
};
struct SequenceSound {
    void *GetBasicSoundPlayerHandle(void);
};
struct WaveSound {
    void *GetBasicSoundPlayerHandle(void);
};
struct FsFileStream {
    char unused[0x44];
    unsigned int size;
    unsigned int GetSize(void) const;
};
}
}
}

#endif
