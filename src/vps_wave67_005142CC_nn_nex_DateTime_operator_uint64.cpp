#pragma Otime
// nn::nex::DateTime::operator unsigned long long
namespace nn { namespace nex {
struct DateTime {
    unsigned long long value;
    operator unsigned long long(void) const __attribute__((noinline,used));
};
DateTime::operator unsigned long long(void) const { return value; }
}}
