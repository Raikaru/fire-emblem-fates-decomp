#include "ProcTalkManager.h"
#include "talk_viewer.h"
extern TalkWindowDrawer *g_TalkWindowDrawer;

void ProcTalkManager::WaitLoadAsync() {
    TalkWindowDrawer::TickLoadAsync();
    for (int i = 0; i < 2; ++i) {
        if (!g_TalkWindowDrawer->files[i].IsDone()) return;
    }
    Next();
}
