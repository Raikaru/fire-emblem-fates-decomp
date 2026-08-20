#pragma Otime
// nn::nwm::CTR::BeaconReader::GetIeFieldLength
namespace nn { namespace nwm { namespace CTR {
struct BeaconReader {
    unsigned char pad[8]; unsigned int length;
    unsigned int GetIeFieldLength(void) const __attribute__((noinline,used));
};
unsigned int BeaconReader::GetIeFieldLength(void) const {
    if (length > 12) return length - 12;
    return length;
}
}}}
