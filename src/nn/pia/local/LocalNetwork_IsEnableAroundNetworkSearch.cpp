#pragma Otime
// nn::pia::local::LocalNetwork::IsEnableAroundNetworkSearch
extern "C" signed char g_local_network_gate[];
namespace nn { namespace pia { namespace local {
struct LocalNetwork {
    unsigned char pad[8]; unsigned char *value;
    int IsEnableAroundNetworkSearch(void) const __attribute__((noinline,used));
};
int LocalNetwork::IsEnableAroundNetworkSearch(void) const {
    if (g_local_network_gate[0] == 0) return 0;
    return *reinterpret_cast<signed char *>(value + 5);
}
}}}
