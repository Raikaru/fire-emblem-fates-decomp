#ifndef FATES_LINK_PIATRANSPORT_H
#define FATES_LINK_PIATRANSPORT_H

namespace nn { namespace pia { namespace inet { struct NexNetworkFactory; } } }
namespace nn { namespace pia { namespace local { struct UdsNetworkFactory; } } }

namespace link {

struct PiaTransport {
    template <class T> static void CreateModule(void);
    static void DestroyModule(void);
};

}  // namespace link

#endif
