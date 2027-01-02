#ifndef FATES_SORTIE_H
#define FATES_SORTIE_H

struct ProcInst;

namespace sortie {

void CreateTopMenu(ProcInst*);
void CreateSkillSubMenu(ProcInst*);
void CreateUnitSelectMenu(ProcInst*);
void CreateTradeMenu(ProcInst*);
void CreatePropertySubMenu(ProcInst*);

}  // namespace sortie

#endif
