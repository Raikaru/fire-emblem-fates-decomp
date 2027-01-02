#include "ProcDining.h"

extern const char g_diningClerkThanks[];

void ProcDining::GoodbyClerk() {
    exitCounterScene->ActionUnit(CounterScene::UnitType::Clerk, g_diningClerkThanks);
}
