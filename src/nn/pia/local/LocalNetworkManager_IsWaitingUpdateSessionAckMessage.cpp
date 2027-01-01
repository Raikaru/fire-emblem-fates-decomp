#pragma Otime
// nn::pia::local::LocalNetworkManager::IsWaitingUpdateSessionAckMessage
namespace nn { namespace pia { namespace local {
struct LocalNetworkManager {
    unsigned char pad[0xc18]; unsigned char *value;
    int IsWaitingUpdateSessionAckMessage(void) const __attribute__((noinline,used));
};
int LocalNetworkManager::IsWaitingUpdateSessionAckMessage(void) const {
    return *reinterpret_cast<unsigned int *>(value + 0x40) != 0;
}
}}}
