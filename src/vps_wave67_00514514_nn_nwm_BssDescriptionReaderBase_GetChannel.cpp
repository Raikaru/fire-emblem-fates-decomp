#pragma Otime
// nn::nwm::BssDescriptionReaderBase::GetChannel
namespace nn { namespace nwm {
struct BssDescriptionReaderBase {
    unsigned char pad[4]; unsigned char *value;
    unsigned char GetChannel(void) const __attribute__((noinline,used));
};
unsigned char BssDescriptionReaderBase::GetChannel(void) const {
    if (value == 0) return 0;
    return *(value + 5);
}
}}
