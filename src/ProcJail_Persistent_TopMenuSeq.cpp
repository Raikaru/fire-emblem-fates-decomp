#include "ProcJail.h"
#include "direct_accessors.h"
#include "prim.h"
#include "Darkness.h"
#include "castle_cut_functions.h"
#include "Mess.h"
extern const char g_JailHelpKey[];

void ProcJail::Persistent_TopMenuSeq() {
    Persistent();
    Font::PushFont();
    prim::PushState();
    prim::BeginState();
    prim::SetTarget(prim::Target::TYPE_0);
    prim::EndState();
    clerkTalkWindow->Draw();
    DrawLower(true);
    castle::cut::DrawLowerHelp(Mess::Get(g_JailHelpKey));
    prim::PopState();
    Font::PopFont();
}
