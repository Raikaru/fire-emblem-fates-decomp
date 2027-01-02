#pragma Otime
#include "BattleUnit.h"
#include "BattleUnitResHolder.h"
#include "nn_fnd_TimeSpan.h"
#include "nn_os_Thread.h"

void BattleUnit::WaitLoading() {
    switch (loadState) {
    case 1:
        while (state->IsLoading() || (secondaryState && secondaryState->IsLoading())) {
            nn::fnd::TimeSpan span;
            span.value = 1000000;
            nn::os::Thread::SleepImpl(span);
        }
        loadState = 2;
        // Fall through once resource loading has finished.
    case 2:
        Setup();
        loadState = 3;
        break;
    }
}
