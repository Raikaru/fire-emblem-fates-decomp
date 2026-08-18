#include "CounterScene.h"

void CounterScene::SetupExitScene(void) {
    this->WalkUnit(CounterScene::UnitType::Value(0), "\x8F\x6F\x8C\xFB");
}
