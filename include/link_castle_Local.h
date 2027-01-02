#ifndef FATES_LINK_CASTLE_LOCAL_H
#define FATES_LINK_CASTLE_LOCAL_H

struct ProcInst;

namespace link {

struct PiaLocalScanUserParam;

struct PiaLocal {
    static void ScanAsync(unsigned char channel, const PiaLocalScanUserParam *param);

    static void CreateModuleAsync(void);
    static bool IsBusy(void);
    static void StartupAsync(void);
    static void Cleanup(void);
    static void DestroyModule(void);
    static void CancelScan(void);
    static bool IsInProgressCreateNetwork(void);
    static void DisallowParticipating(void);
    static void AllowParticipating(void);
    static bool IsInProgressConnectNetwork(void);
    static void FacadeCleanup(void);
    static void DestroyNetworkAsync(void);
    static bool IsInProgressDestroyNetwork(void);
    static void DisconnectNetworkAsync(void);
    static bool IsInProgressDisconnectNetwork(void);
};

namespace castle {
struct Local {
    static void StartScan(void);

    static void CreateModule(ProcInst*);
    static bool IsFailure(void);
    static void DisallowParticipating(void);
    static void AllowParticipating(void);
    static void CancelScan(ProcInst*);
    static void LeaveNetwork(ProcInst*);
    static void ShowError(ProcInst*);
    static void DestroyModule(ProcInst*);
};
}
}

#endif
