#ifndef FATES_NAME_SPACE_UDS_NODE_BASE_H
#define FATES_NAME_SPACE_UDS_NODE_BASE_H

namespace nn {
namespace uds {
namespace CTR {
struct EndpointDescriptor;
}
}
namespace os {
struct Tick {};
}
}

struct NameSpaceUdsNodeBase {
    static void sDefaultSendToCallback(const nn::uds::CTR::EndpointDescriptor&, const void*, unsigned int, unsigned short, unsigned char, unsigned char, nn::os::Tick, nn::os::Tick);
    static void sDefaultReceiveFromCallback(const nn::uds::CTR::EndpointDescriptor&, const void*, unsigned int, unsigned short, unsigned int, unsigned char, nn::os::Tick, nn::os::Tick);
};

#endif
