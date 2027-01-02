#ifndef FATES_CASTLE_CUT_FUNCTIONS_H
#define FATES_CASTLE_CUT_FUNCTIONS_H

#include "GameColor.h"
#include "castle_misc_accessors.h"
#include "NextLayoutMethods3.h"

struct ProcInst;
struct Unit;

namespace castle {

enum BirthdayType { Birthday4 = 4 };

enum VillagerType {
    VILLAGER_0 = 0
};

namespace cut {

struct HelpItem;

bool InOthersCastle(void);
bool IsBirthDay(BirthdayType,const Unit *);
void DrawLowerShop(const wchar_t*,const HelpItem*,int);

Unit *GetClerkUnit(int);
const char *GetMidName(VillagerType);
const char *GetFid(VillagerType);
const char *GetMidName(const castle::People::Data *);

void DrawLowerHelp(const wchar_t *);
void DrawUpperUserGuide(const HelpItem *, int, GameColor::COLOR);
void ReserveShopEnterVoice(void);
void CreateBindShopExitVoice(ProcInst*);
void OnExitFromBuilding(void);
void UpdateTeamPosition(void);
void OnBuiltOne(ProcInst*);
void OnBuildingMoved(ProcInst*);

}  // namespace cut
}  // namespace castle

#endif
