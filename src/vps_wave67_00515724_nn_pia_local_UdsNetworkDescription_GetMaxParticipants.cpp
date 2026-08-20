#pragma Otime
// nn::pia::local::UdsNetworkDescription::GetMaxParticipants
namespace nn { namespace pia { namespace local {
struct UdsNetworkDescription {
    unsigned char pad[0x0c]; unsigned char data[0x20];
    unsigned char GetMaxParticipants(void) const __attribute__((noinline,used));
};
unsigned char UdsNetworkDescription::GetMaxParticipants(void) const {
    if (data[0] == 0) return 0;
    return data[0x15];
}
}}}
