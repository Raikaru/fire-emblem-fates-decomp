#include "ProcTalkManager.h"
#include "talk_viewer.h"
extern TalkWindowDrawer *g_TalkWindowDrawer;

void ProcTalkManager::Load() {
    loading = 1;
    TalkWindowDrawer::Initialize(true);
    drawerReady = 1;
}
