#include "ActionEvGazeLocked.h"

void ActionEvGazeLocked::Enter(void) {
    BattleUnit* u = this->unit;
    u->gazeLocked = this->enabled;
    this->SetStat(IState::StatEnd);
}
