#pragma Otime
// nn::nex::Protocol::FlagIsSet
namespace nn { namespace nex {
struct Protocol {
    unsigned char pad[0x2c];
    unsigned int flags;
    bool FlagIsSet(unsigned int flag) const __attribute__((noinline,used));
};
bool Protocol::FlagIsSet(unsigned int flag) const { return (flags & flag) == flag; }
}}
