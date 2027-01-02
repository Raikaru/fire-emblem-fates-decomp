#include "ProcAcceShop.h"
#include "Darkness.h"
#include "Font.h"
#include "prim.h"

void ProcAcceShop::ClerkLeave() {
    prim::PushState();
    Font::PushFont();
    prim::BeginState();
    prim::SetTarget(prim::Target::TYPE_0);
    prim::SetPriority(100);
    prim::EndState();
    talkWindow.Draw();
    LeaveCore();
    Font::PopFont();
    prim::PopState();
}
