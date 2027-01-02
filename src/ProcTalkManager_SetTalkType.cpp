#include "ProcTalkManager.h"
extern unsigned short g_TalkCurrentPriority;

void ProcTalkManager::SetTalkType(TalkConst::TalkType type) {
    if (talkType != type) {
        for(int i=0;i<3;++i) windows[i].Reset();
    }
    talkType=type;
    if (type == TalkConst::Talk0) g_TalkCurrentPriority = g_ProcTalkManagerMaxPriority+256;
    else if(type == TalkConst::Talk1) g_TalkCurrentPriority = g_ProcTalkManagerMaxPriority+128;
    else if(type == TalkConst::Talk2) {
        g_TalkCurrentPriority = g_ProcTalkManagerMaxPriority-128;
        savedWindow->ResetSystem();
        currentWindow=savedWindow;
    }
}
