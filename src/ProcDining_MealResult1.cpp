#include "ProcDining.h"

#include "CastleSound.h"

void ProcDining::MealResult1() {
    skipControl.Disable();
    if (g_GameSkipData->IsBlackOut()) castle::CastleSound::Play();
}
