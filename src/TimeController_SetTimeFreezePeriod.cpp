#include "TimeController.h"

__attribute__((used))
void TimeController::SetTimeFreezePeriod(float period) {
    this->freezePeriod += period;
}
