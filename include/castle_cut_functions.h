#ifndef FATES_CASTLE_CUT_FUNCTIONS_H
#define FATES_CASTLE_CUT_FUNCTIONS_H

struct ProcInst;

namespace castle {
namespace cut {

void ReserveShopEnterVoice(void);
void CreateBindShopExitVoice(ProcInst*);
void OnExitFromBuilding(void);
void UpdateTeamPosition(void);
void OnBuiltOne(ProcInst*);
void OnBuildingMoved(ProcInst*);

}  // namespace cut
}  // namespace castle

#endif
