#include "title_ProcMyUnitEdit.h"
#include "prim.h"
#include "Darkness.h"
#include "GameHelp.h"
#include "gamefont.h"
#include "Color8.h"
#include "Mess.h"
extern const Color8 g_AvatarNameHelpColor;

void title::ProcMyUnitEdit::NamePersistent() {
    LookMenuPersistent();
    prim::PushState();
    prim::BeginState();
    prim::SetPriority(999);
    prim::SetTarget(prim::Target::TYPE_0);
    prim::EndState();
    GameHelp::Bottom::DrawWindow(1.0f,32);
    const wchar_t *help = Mess::Get("MID_MYUNIT_NAME_HELP");
    const Color8 &color = g_AvatarNameHelpColor;
    GameFont::DrawCenterAlign(200.0f,216.0f,0.0f,color,help);
    prim::PopState();
}
