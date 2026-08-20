#pragma Otime
// nn::pia::transport::ProtocolMessageReader::GetSourceStationKey
namespace nn { namespace pia { namespace transport {

struct ProtocolMessageReader {
    unsigned int unused;
    const unsigned int *buffer;
    unsigned int GetSourceStationKey(void) const __attribute__((noinline,used));
};

static unsigned int swap16rotate(unsigned int value) {
    unsigned int swapped = ((value << 8) & 0xff00ff00) |
                           ((value >> 8) & 0x00ff00ff);
    return __ror(swapped, 16);
}

unsigned int ProtocolMessageReader::GetSourceStationKey(void) const {
    return swap16rotate(buffer[2]);
}

}}}
