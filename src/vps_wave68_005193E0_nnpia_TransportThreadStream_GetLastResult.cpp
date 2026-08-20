#pragma Otime
// nn::pia::transport::TransportThreadStream::GetLastResult
namespace nn { namespace pia { namespace transport {

struct TransportThreadStream {
    unsigned char pad[0x58];
    unsigned char state;
    unsigned char pad2[7];
    unsigned int result;
    unsigned int GetLastResult(void) const __attribute__((noinline,used));
};

unsigned int TransportThreadStream::GetLastResult(void) const {
    if (state == 1 || state == 3)
        return result;
    return 0;
}

}}}
