#ifndef FATES_LINK_MATCH_LOCAL_H
#define FATES_LINK_MATCH_LOCAL_H

struct ProcInst;

namespace link {
namespace match {

struct Local {
    static void CreateModule(ProcInst*);
    static bool IsFailure(void);
    static void DisallowParticipating(void);
    static void AllowParticipating(void);
    static void StartScan(void);
    static void CancelScan(ProcInst*);
    static bool IsMaster(void);
    static void LeaveNetwork(ProcInst*);
    static void ShowError(ProcInst*);
    static void DestroyModule(ProcInst*);
};

}  // namespace match
}  // namespace link

#endif
