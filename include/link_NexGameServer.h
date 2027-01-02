#ifndef FATES_LINK_NEXGAMESERVER_H
#define FATES_LINK_NEXGAMESERVER_H

namespace link {

struct NexGameServer {
    static void LoginAsync(void);
    static bool IsLoginBusy(void);
    static void TestConnectivity(void);
    static bool IsTestConnectivityBusy(void);
};

}  // namespace link

#endif
