#pragma Otime
// nn::pia::local::LocalAroundNetworkSearchManager::IsSendingCommandMessage
namespace nn { namespace pia { namespace local {
struct LocalAroundNetworkSearchManager {
    unsigned char pad[0x30]; void *value;
    int IsSendingCommandMessage(void) const __attribute__((noinline,used));
};
int LocalAroundNetworkSearchManager::IsSendingCommandMessage(void) const { return value != 0; }
}}}
