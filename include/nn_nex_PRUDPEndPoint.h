#ifndef FATES_NN_NEX_PRUDPENDPOINT_H
#define FATES_NN_NEX_PRUDPENDPOINT_H

namespace nn {
namespace nex {

struct PRUDPEndPoint {
    char unused0[0xb4];  // 0x00
    unsigned int maxSilenceTime;  // 0xB4
    unsigned int keepAliveTimeout;  // 0xB8
    unsigned char connectionState;  // 0xBC
    signed char peerConnected;  // 0xBD
    char unusedBe[2];  // 0xBE
    unsigned int signaledFaultError;  // 0xC0

    signed char PeerIsConnected(void);
    void *GetEncryptionKey(void);
    unsigned int GetMaxSilenceTime(void);
    void SetMaxSilenceTime(unsigned int);
    unsigned int GetKeepAliveTimeout(void);
    unsigned char GetConnectionState(void) const;
    unsigned int GetSignaledFaultError(void) const;
    void SetPeerConnected(void) __attribute__((noinline, used));
    void SetPeerDisconnected(void) __attribute__((noinline, used));
};

}  // namespace nex
}  // namespace nn

#endif
