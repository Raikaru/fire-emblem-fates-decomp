#include "ProcDining.h"

extern const char g_diningClerkMove[];
extern const char g_diningClerkTurn[];
extern const char g_diningClerkIdle[];

void ProcDining::Cooking4() {
    CounterScene *scene = exitCounterScene;
    scene->RunUnit(CounterScene::UnitType::Clerk, g_diningClerkMove);
    scene->TurnToUnit(CounterScene::UnitType::Clerk, g_diningClerkTurn);
    scene->ActionUnit(CounterScene::UnitType::Clerk, g_diningClerkIdle);
    WaitMSec(1000);
}
