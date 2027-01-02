#ifndef FATES_LINK_PIASESSION_H
#define FATES_LINK_PIASESSION_H

namespace nn { namespace pia { namespace inet { struct NexNetworkFactory; } } }
namespace nn { namespace pia { namespace local { struct UdsNetworkFactory; } } }

namespace link {

struct PiaSession {
    template <class T> static void CreateModule(void);
    static void Cleanup(void);
    static void DestroyModule(void);
    static void CreateSessionAsync(void);
    static bool IsInProgressCreateSession(void);
    static bool IsInProgressJoinSession(void);
    static void DestroySessionAsync(void);
    static bool IsInProgressDestroySession(void);
    static void LeaveSessionAsync(void);
    static bool IsInProgressLeaveSession(void);
};

}  // namespace link

#endif
