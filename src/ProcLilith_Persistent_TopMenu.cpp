#include "ProcLilith.h"
#include "NextDirectMethods3.h"
#include "castle_cut_functions.h"
#include "Darkness.h"
#include "Mess.h"
namespace Font { void PushFont(); void PopFont(); }
namespace prim {
void PushState(); void PopState(); void BeginState(); void EndState();
void SetTarget(Target::Type);
}
extern const char g_LilithTopMenuHelp[];
void ProcLilith::Persistent_TopMenu() {
    Persistent();
    Font::PushFont();
    prim::PushState();
    prim::BeginState();
    prim::SetTarget(prim::Target::TYPE_0);
    prim::EndState();
    talkWindow->Draw();
    DrawLower(true);
    castle::cut::DrawLowerHelp(Mess::Get(g_LilithTopMenuHelp));
    prim::PopState();
    Font::PopFont();
}
