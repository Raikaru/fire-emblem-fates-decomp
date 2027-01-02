#include "ProcDining.h"

#include "CastleSound.h"
#include "GameMessage.h"

bool ProcDining::MealResult2() {
    wchar_t message[256];
    if (skipControl.IsSkip()) return true;
    CreateMealResultMess_Dish(message, 256);
    GameMessage::CreateKeyWait(this, message);
    if (resultState == 0) castle::CastleSound::PlayJingle(castle::CastleSound::Jingle3);
    castle::CastleSound::PlayJingle(castle::CastleSound::Jingle2);
    return false;
}
