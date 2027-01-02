#ifndef FATES_MAP_FUNCTIONS_H
#define FATES_MAP_FUNCTIONS_H

struct ProcInst;

namespace map {

void CreateSortieCommand(ProcInst*);
void CreateSortieEndDialog(ProcInst*);
void CreateSystemMenu(ProcInst*);
void CreateUnitCommand(ProcInst*);
void CreateItemMenuProperty(ProcInst*);
void CreateItemMenuAttack(ProcInst*);
void CreateItemMenuCutIn(ProcInst*);
void CreateItemMenuCapture(ProcInst*);
void CreateItemMenuDestroy(ProcInst*);
void CreateItemMenuRod(ProcInst*);
void CreateItemMenuCannon(ProcInst*);
void CreateItemMenuTrade(ProcInst*);

}  // namespace map

#endif
