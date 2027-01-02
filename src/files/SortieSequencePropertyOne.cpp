// Retail symbol: __sti___29_SortieSequencePropertyOne_cpp
// Builds the global data of SortieSequencePropertyOne.cpp. The rest of that file is not here yet.
// The classes below are defined with the rest of this file, not written yet.
#pragma diag_suppress 1549

namespace sortie {
namespace SequencePropertyOne {
namespace {
struct ProcSequence;
}
}  // namespace SequencePropertyOne
}  // namespace sortie
static sortie::SequencePropertyOne::ProcSequence *s_proc = 0;

#include "GameColors.h"
#include "UnitSharedConstants.h"
#include "Fade.h"
#include "ProcInst.h"
#include "game_graphics_Wallpaper_Process.h"
#include "sortie.h"
#include "sortie_graphics_help.h"
#include "sortie_sound.h"
#include "Mess.h"
#include "FrameManager.h"
#include "util_Curve_Type.h"

namespace sortie {
namespace intermediate {
struct Property {
    unsigned char field0;
    unsigned char pad1[3];
    unsigned char field4;
};
Property *GetProperty(void);
}  // namespace intermediate
}  // namespace sortie

namespace sortie {
namespace SequencePropertyOne {
namespace {
struct ProcSequence : ProcInst {
    void CreateMenu(void);
    void CreateMenuFromTrade(void);
    void ActivateMenuOnlyCurrent(void);
    void ActivateMenuOnlyPool(void);
    void WarningTrade(void);
    void DeleteMenu(void);
    void CreateClassChangeMenu(void);
    void ClassChange(void);
};

}

enum Label {
    Label_0 = 0,
};
void Jump(Label label) {
    if (s_proc) {
        s_proc->Jump(label);
    }
}
}  // namespace SequencePropertyOne
}  // namespace sortie

namespace sortie {
namespace SequencePropertyOne {
namespace {
void HideFrameManagerHeaderInstant(void) {
    FrameManager::Layout *header = &g_FrameManagerState->header;
    header->Hide(0, util::Curve::Type0);
}

void ShowFrameManagerHeaderInstant(void) {
    FrameManager::Layout *header = &g_FrameManagerState->header;
    header->Show(0, util::Curve::Type0);
}

void SetFrameManager(void) {
    bool showExtraButtons = true;
    if (sortie::intermediate::GetProperty()->field0 == 1) {
        g_FrameManagerState->header.DeleteTitleItems();
        g_FrameManagerState->header.Hide(0, util::Curve::Type0);
    } else {
        if (sortie::intermediate::GetProperty()->field4 == 1) {
            g_FrameManagerState->header.SetTitle(
                Mess::Get("MID_SORTIE_\x8e\x9d\x82\xbf\x95\xa8\x90\xae\x97\x9d_\x8c\xf0\x8a\xb7"));
            showExtraButtons = false;
        } else if (sortie::intermediate::GetProperty()->field4 == 2) {
            g_FrameManagerState->header.SetTitle(
                Mess::Get("MID_SORTIE_\x8e\x9d\x82\xbf\x95\xa8\x90\xae\x97\x9d_\x93\x9d\x8d\x87"));
            showExtraButtons = false;
        } else {
            g_FrameManagerState->header.SetTitle(
                Mess::Get("MID_SORTIE_\x8e\x9d\x82\xbf\x95\xa8\x90\xae\x97\x9d_\x8e\x9d\x82\xbf\x95\xa8"));
        }
        g_FrameManagerState->header.AddButton(
            FrameManager::IconType_11, Mess::Get("MID_MENU_\x96\xdf\x82\xe9"));
        g_FrameManagerState->header.AddButton(
            FrameManager::IconType_10, Mess::Get("MID_MENU_\x8c\x88\x92\xe8"));
        if (showExtraButtons) {
            g_FrameManagerState->header.AddButton(
                FrameManager::IconType_12, Mess::Get("MID_B_SORTIE_\x90\xd8\x82\xe8\x91\xd6\x82\xa6"));
            g_FrameManagerState->header.AddButton(
                FrameManager::IconType_9, Mess::Get("MID_B_SORTIE_\x83\x86\x83\x6a\x83\x62\x83\x67\x95\xcf\x8d\x58"));
        }
        g_FrameManagerState->header.Show(0x42, util::Curve::Type0);
    }
    g_FrameManagerState->footer.DeleteTitleItems();
    g_FrameManagerState->footer.Hide(0, util::Curve::Type0);
}
}
}  // namespace SequencePropertyOne
}  // namespace sortie

// 0x007348F0
ProcDesc SortieSequencePropertyOne_desc[] = {
    PROC_LABEL(1),
    PROC_CALL_MEMBER(sortie::SequencePropertyOne::ProcSequence::CreateMenu),
    PROC_HALT,
    PROC_LABEL(2),
    PROC_CALL_MEMBER(sortie::SequencePropertyOne::ProcSequence::CreateMenuFromTrade),
    PROC_HALT,
    PROC_LABEL(3),
    PROC_CALL_MEMBER(sortie::SequencePropertyOne::ProcSequence::ActivateMenuOnlyCurrent),
    PROC_HALT,
    PROC_LABEL(4),
    PROC_CALL_MEMBER(sortie::SequencePropertyOne::ProcSequence::ActivateMenuOnlyPool),
    PROC_HALT,
    PROC_LABEL(7),
    PROC_CALL(sortie::CreatePropertySubMenu),
    PROC_JUMP(1),
    PROC_LABEL(9),
    PROC_CALL(sortie::CreateTradeMenu),
    PROC_JUMP(2),
    PROC_LABEL(5),
    PROC_CALL_MEMBER(sortie::SequencePropertyOne::ProcSequence::WarningTrade),
    PROC_JUMP(3),
    PROC_LABEL(6),
    PROC_CALL_MEMBER(sortie::SequencePropertyOne::ProcSequence::WarningTrade),
    PROC_JUMP(4),
    PROC_LABEL(8),
    PROC_CALL_ARGS(Fade::BlackOut, 250, 0),
    PROC_CALL_ARGS(Fade::BlackOut, 250, 1),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 0),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 1),
    PROC_CALL_MEMBER(sortie::SequencePropertyOne::ProcSequence::DeleteMenu),
    PROC_CALL(sortie::graphics::help::Hide),
    PROC_CALL(sortie::SequencePropertyOne::HideFrameManagerHeaderInstant),
    PROC_CALL(game::graphics::Wallpaper::Process::Hide),
    PROC_CALL_MEMBER(sortie::SequencePropertyOne::ProcSequence::CreateClassChangeMenu),
    PROC_CALL_MEMBER(sortie::SequencePropertyOne::ProcSequence::ClassChange),
    PROC_CALL(sortie::sound::ResumeBgm),
    PROC_CALL(sortie::SequencePropertyOne::ShowFrameManagerHeaderInstant),
    PROC_CALL(sortie::SequencePropertyOne::SetFrameManager),
    PROC_CALL(game::graphics::Wallpaper::Process::Show),
    PROC_CALL_ARGS(Fade::BlackIn, 250, 0),
    PROC_CALL_ARGS(Fade::BlackIn, 250, 1),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 0),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 1),
    PROC_JUMP(1),
    PROC_LABEL(0),
    PROC_CALL_MEMBER(sortie::SequencePropertyOne::ProcSequence::DeleteMenu),
    PROC_CALL(sortie::graphics::help::Hide),
    PROC_END,
};
