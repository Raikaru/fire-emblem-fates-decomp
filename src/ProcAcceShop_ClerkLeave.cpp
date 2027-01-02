#include "ProcAcceShop.h"
#include "Darkness.h"

namespace prim {
void PushState();
void PopState();
void BeginState();
void EndState();
void SetTarget(Target::Type);
void SetPriority(short);
}
namespace Font {
void PushFont();
void PopFont();
}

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
