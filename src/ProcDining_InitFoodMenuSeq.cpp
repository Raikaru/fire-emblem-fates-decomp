#include "ProcDining.h"

#include "Mess.h"

void ProcDining::InitFoodMenuSeq() {
    char key[96];
    GetClerkMessId(key, 96, ClerkMessType::FoodMenu);
    const wchar_t *message = Mess::Get(key);
    clerkTalkWindow->SetMessage(message);
}
