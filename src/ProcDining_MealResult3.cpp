#include "ProcDining.h"

#include "CastleSound.h"
#include "GameMessage.h"

void ProcDining::MealResult3() {
    wchar_t message[256];
    if (!CreateMealResultMess_CookTitle(message, 256)) return;
    GameMessage::CreateKeyWait(this, message);
    if (!resultState) return;
    switch (cookTitle->category) {
    case 0: case 1:
        castle::CastleSound::PlayJingle(castle::CastleSound::Jingle2);
        break;
    case 3: case 4: case 5:
        castle::CastleSound::PlayJingle(castle::CastleSound::Jingle3);
        break;
    }
}
