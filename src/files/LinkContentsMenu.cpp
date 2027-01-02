// Retail symbol: __sti___20_LinkContentsMenu_cpp
// Builds the global data of LinkContentsMenu.cpp. The rest of that file is not here yet.
// The classes below are defined with the rest of this file, not written yet.
#pragma diag_suppress 1549

#include "GameColors.h"
#include "GameSoundArchive.h"
#include "BasicMenuPosition.h"
#include "Fade.h"
#include "ProcInst.h"

namespace {
struct ProcContentsMenu : ProcInst {
    void WaitAsync(void);
    void ShowAll(void);
    void PlayBgm(void);
    void Menu(void);
    void MenuBranch(void);
    void HideClerk(void);
    void PlaySeq(void);
    void PlaySeqResult(void);
    void ShowClerk(void);
    void HideAll(void);
    void PurchaseSeq(void);
    void OpenDebug(void);
    void CloseDebug(void);
    void StopBgm(void);
};
}

// 0x00721AC0
namespace {
struct MenuPosition : BasicMenuPosition {};
}
MenuPosition LinkContentsMenu_position;

// 0x00721AD0
ProcDesc LinkContentsMenu_desc[] = {
    PROC_UPDATE_MEMBER(ProcContentsMenu::WaitAsync),
    PROC_CALL_MEMBER(ProcContentsMenu::ShowAll),
    PROC_CALL_MEMBER(ProcContentsMenu::PlayBgm),
    PROC_CALL_ARGS(Fade::BlackIn, 250, 0),
    PROC_CALL_ARGS(Fade::BlackIn, 250, 1),
    PROC_LABEL(0),
    PROC_CALL_MEMBER(ProcContentsMenu::Menu),
    PROC_CALL_MEMBER(ProcContentsMenu::MenuBranch),
    PROC_HALT_2,
    PROC_LABEL(1),
    PROC_CALL_MEMBER(ProcContentsMenu::HideClerk),
    PROC_CALL_MEMBER(ProcContentsMenu::PlaySeq),
    PROC_CALL_MEMBER(ProcContentsMenu::PlaySeqResult),
    PROC_CALL_MEMBER(ProcContentsMenu::ShowClerk),
    PROC_JUMP(0),
    PROC_LABEL(2),
    PROC_CALL_ARGS(Fade::BlackOut, 250, 0),
    PROC_CALL_ARGS(Fade::BlackOut, 250, 1),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 0),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 1),
    PROC_CALL_MEMBER(ProcContentsMenu::HideAll),
    PROC_CALL_MEMBER(ProcContentsMenu::PurchaseSeq),
    PROC_CALL_MEMBER(ProcContentsMenu::ShowAll),
    PROC_CALL_ARGS(Fade::BlackIn, 250, 0),
    PROC_CALL_ARGS(Fade::BlackIn, 250, 1),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 0),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 1),
    PROC_JUMP(0),
    PROC_LABEL(3),
    PROC_CALL_MEMBER(ProcContentsMenu::OpenDebug),
    PROC_CALL_MEMBER(ProcContentsMenu::CloseDebug),
    PROC_JUMP(0),
    PROC_LABEL(4),
    PROC_CALL_MEMBER(ProcContentsMenu::StopBgm),
    PROC_CALL_ARGS(Fade::BlackOut, 250, 0),
    PROC_CALL_ARGS(Fade::BlackOut, 250, 1),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 0),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 1),
    PROC_END,
};
