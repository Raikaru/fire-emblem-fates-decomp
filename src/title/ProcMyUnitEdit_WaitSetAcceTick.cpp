#include "title_ProcMyUnitEdit.h"
#include "BattleUnit.h"

void title::ProcMyUnitEdit::WaitSetAcceTick() {
    if (battleUnit->loadState >= 3) Next();
}
