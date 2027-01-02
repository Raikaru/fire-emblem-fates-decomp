#ifndef FATES_LINK_MATCH_WIFI_H
#define FATES_LINK_MATCH_WIFI_H

struct ProcInst;

namespace link {
namespace match {

struct WiFi {
    static void Initialize(void);
    static void CreateModule(ProcInst*);
    static bool IsFailure(void);
    static void ConnectAP(ProcInst*);
    static void Login(ProcInst*);
    static bool IsMatchmakeOwner(void);
    static void OpenParticipation(ProcInst*);
    static void CloseParticipation(ProcInst*);
    static void DisableDisconnectEvent(void);
    static void DestroySession(ProcInst*);
    static void EnableDisconnectEvent(void);
    static bool IsWarning(void);
    static void SetNexDispatchPeriodForP2PSession(void);
    static void ResetNexDispatchPeriod(void);
    static bool IsFailureByForceDisconnect(void);
    static void ShowError(ProcInst*);
    static void DestroyModule(ProcInst*);
    static void Finalize(void);
    static void CleanupSession(ProcInst*);
    static void ResetError(void);

    static bool IsClient(void);
    static void LeaveSession(ProcInst*);
};

}  // namespace match
}  // namespace link

#endif
