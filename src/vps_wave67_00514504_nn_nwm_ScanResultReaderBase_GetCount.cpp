#pragma Otime
// nn::nwm::ScanResultReaderBase::GetCount
namespace nn { namespace nwm {
struct ScanResultReaderBase {
    unsigned char pad[4]; unsigned char *value;
    unsigned int GetCount(void) const __attribute__((noinline,used));
};
unsigned int ScanResultReaderBase::GetCount(void) const {
    if (value == 0) return 0;
    return *reinterpret_cast<unsigned int *>(value + 8);
}
}}
