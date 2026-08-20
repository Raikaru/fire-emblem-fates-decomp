#pragma Otime
// nn::nwm::CTR::BeaconReader::GetIeFieldHead
namespace nn { namespace nwm { namespace CTR {
struct BeaconReader {
    unsigned char pad[4]; unsigned char *value;
    unsigned char *GetIeFieldHead(void) const __attribute__((noinline,used));
};
unsigned char *BeaconReader::GetIeFieldHead(void) const {
    if (value == 0) return 0;
    return value + 12;
}
}}}
