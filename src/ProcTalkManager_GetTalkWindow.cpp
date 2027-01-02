#include "ProcTalkManager.h"
namespace sut { int strcmp(const char*,const char*); }
#include "GameSkipControl.h"

TalkWindow* ProcTalkManager::GetTalkWindow(const char* name,bool strict) {
    for (int i = 0; i < 3; ++i) {
        if (sut::strcmp(name,windows[i].faceName)==0) return &windows[i];
    }
    if (g_GameSkipData) g_GameSkipData->IsSkip();
    return strict ? 0 : &windows[0];
}
