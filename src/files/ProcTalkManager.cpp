// Retail symbol: __sti___19_ProcTalkManager_cpp
// Builds the global data of ProcTalkManager.cpp. The rest of that file is not here yet.
#include "GameColors.h"
#include "GameSoundArchive.h"
#include "Fade.h"
#include "Proc.h"
#include "ProcInst.h"
#include "ProcTalkManager.h"

static const Color8 s_color = COLOR_DEFAULT;

struct ProcTalkManager;
void w(ProcTalkManager*);

// 0x00752BCC
ProcDesc ProcTalkManager_desc[] = {
    PROC_LABEL(0),
    PROC_CALL_MEMBER(ProcTalkManager::Load),
    PROC_UPDATE_MEMBER(ProcTalkManager::WaitLoadAsync),
    PROC_LABEL(1),
    PROC_CALL_MEMBER(ProcTalkManager::StartFade),
    PROC_LABEL(2),
    PROC_UPDATE_MEMBER(ProcInst::Tick),
    PROC_JUMP(6),
    PROC_LABEL(3),
    PROC_UPDATE_MEMBER(ProcTalkManager::TickShadowIn),
    PROC_JUMP(2),
    PROC_LABEL(4),
    PROC_HALT,
    PROC_JUMP(2),
    PROC_LABEL(5),
    PROC_UPDATE(w),
    PROC_CALL_MEMBER(ProcTalkManager::Skip),
    PROC_CALL_MEMBER(ProcTalkManager::EndFadeForce),
    PROC_JUMP(7),
    PROC_LABEL(6),
    PROC_CALL_MEMBER(ProcTalkManager::EndFadeForce),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 0),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 1),
    PROC_UPDATE_MEMBER(ProcTalkManager::TickShadowOut),
    PROC_LABEL(7),
    PROC_CALL_MEMBER(ProcTalkManager::Release),
    PROC_CALL_PROC_ARG(Proc::ResDelayBind, 0),
    PROC_END,
};
