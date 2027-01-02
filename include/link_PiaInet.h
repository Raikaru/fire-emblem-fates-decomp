#ifndef FATES_LINK_PIAINET_H
#define FATES_LINK_PIAINET_H

namespace link {

struct PiaInet {
    static void CreateModule(void);
    static void StopNatSession(void);
    static void CleanupNexFacade(void);
    static void DestroyModule(void);
    static void StartNatSessionAsync(void);
    static bool IsInProgressStartNatSession(void);
};

}  // namespace link

#endif
