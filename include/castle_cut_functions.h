#ifndef FATES_CASTLE_CUT_FUNCTIONS_H
#define FATES_CASTLE_CUT_FUNCTIONS_H

#include "castle_misc_accessors.h"
#include "NextLayoutMethods3.h"

struct ProcInst;
struct Unit;

namespace castle {

enum VillagerType {
    VILLAGER_0 = 0
};

namespace cut {
struct HelpItem;
void DrawLowerShop(const wchar_t*,const HelpItem*,int);

Unit *GetClerkUnit(int);
const char *GetMidName(VillagerType);
const char *GetMidName(const castle::People::Data *);

void ReserveShopEnterVoice(void);
void CreateBindShopExitVoice(ProcInst*);
void OnExitFromBuilding(void);
void UpdateTeamPosition(void);
void OnBuiltOne(ProcInst*);
void OnBuildingMoved(ProcInst*);

}  // namespace cut
}  // namespace castle

#endif
