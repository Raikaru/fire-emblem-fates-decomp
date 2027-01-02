#include "ProcJail.h"
#include "direct_accessors.h"
#include "prim.h"
#include "Darkness.h"

void ProcJail::Persistent_LeaveMenuSeq() {
    Persistent();
    Font::PushFont();
    prim::PushState();
    prim::BeginState();
    prim::SetTarget(prim::Target::TYPE_0);
    prim::EndState();
    prim::PopState();
    Font::PopFont();
}
