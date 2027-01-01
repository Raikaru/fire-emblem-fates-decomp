#ifndef FATES_SCALAR_ACCESSORS_H
#define FATES_SCALAR_ACCESSORS_H

#include "nw_snd_internal_FsFileStream.h"
#include "nn_nex_PRUDPEndPoint.h"
#include "nw_snd_internal_WaveSound.h"
#include "nn_nex_SystemComponent.h"
#include "nw_snd_internal_StreamSound.h"
#include "nw_snd_internal_SequenceSound.h"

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

struct SocketTransport {
    void *GetRelay(void);
    void *GetRouter(void);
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
}
}
}

#endif
