#include "ProcTalkManager.h"
namespace sut { int strcmp(const char*,const char*); }

TalkWindow* ProcTalkManager::GetTalkWindowForCulcWidth(char* name) {
    for (int i=0;i<3;++i) {
        if (sut::strcmp(name,windows[i].faceName)==0) return &windows[i];
    }
    return 0;
}
