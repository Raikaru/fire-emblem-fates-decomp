#include "BattleUnit.h"

void BattleUnit::SetTimeSpace(TimeSpace::Type type) {
    if (scene) scene->timeSpace = type;
    if (ride) ride->timeSpace = type;
}
