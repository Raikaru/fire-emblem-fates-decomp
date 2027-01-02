#include "ProcTalkManager.h"
#include "Sound.h"

void ProcTalkManager::ActivateCurrentWindow() {
    for(int i=0;i<3;++i) {
        if (currentWindow != &windows[i]) {
            if (talkType==1) windows[i].StartClose(this);
            else Sound::StopAllVoice(100);
            windows[i].SetActive(false,this);
        }
    }
    currentWindow->SetActive(true,this);
}
