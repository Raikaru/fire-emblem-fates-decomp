#include "ProcDining.h"

#include "Mess.h"

void ProcDining::InitCounterSeq() {
    char key[96];
    GetClerkMessId(key, 96, ClerkMessType::Intro);
    const wchar_t *message = Mess::Get(key);
    clerkTalkWindow->SetMessage(message);
}
