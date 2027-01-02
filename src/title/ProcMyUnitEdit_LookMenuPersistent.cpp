#include "title_ProcMyUnitEdit.h"
#include "prim.h"
#include "Darkness.h"

void title::ProcMyUnitEdit::LookMenuPersistent() {
    UpdateAccessory();
    prim::PushState();
    prim::BeginState();
    prim::SetPriority(999);
    prim::SetTarget(prim::Target::TYPE_0);
    prim::EndState();
    face.Tick();
    face.Draw();
    prim::BeginState();
    prim::SetTarget(prim::Target::TYPE_1);
    prim::EndState();
    if (!looksState) goto noLooks;
    if (lookMode % 2 == 1) goto alternate;
    DrawWallpaper(true,true);
finish:
    DrawGraph();
    prim::PopState();
    return;
noLooks:
    DrawWallpaper(true,false);
    goto finish;
alternate:
    DrawWallpaper(false,false);
    goto finish;
}
