#include "ProcDining.h"

extern const char g_diningClerkGreeting[];
extern const char g_diningClerkReady[];

void ProcDining::AgreeClerk() {
    CounterScene *scene = exitCounterScene;
    scene->ActionUnit(CounterScene::UnitType::Clerk, g_diningClerkGreeting);
    scene->ReadyUnit(CounterScene::UnitType::Clerk, g_diningClerkReady);
}
