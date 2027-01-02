// Retail symbol: __sti___12_MainMenu_cpp
// Builds the global data of MainMenu.cpp. The rest of that file is not here yet.
#include "GameColors.h"
#include "GameSoundArchive.h"
#include "Fade.h"
#include "ProcInst.h"
#include "title_ProcTitle.h"
#include "title_TopMenu.h"
#include "title_BaseMenuItem.h"
#include "direct_accessors.h"

namespace title {
// Not matching yet: 156 words differ.
__attribute__((used)) void TopMenu::PoseItem(void) {
    Font::PushFont();
    Font::SetCurrent(Font::Type0);
    if (itemNum == 7) {
        int xs[7];
        int ys[7];
        xs[0] = 0x6c; xs[1] = 0xf6; xs[2] = 0x6c; xs[3] = 0xf6;
        xs[4] = 0x6c; xs[5] = 0xf6; xs[6] = 0x6c;
        ys[0] = 0x1d; ys[1] = 0x2e; ys[2] = 0x3f; ys[3] = 0x50;
        ys[4] = 0x61; ys[5] = 0x72; ys[6] = 0x83;
        bool sizes[7] = {true, false, true, false, true, false, true};
        for (int i = 0; i < 7; i++) {
            BaseMenuItem *item = (BaseMenuItem *)items[i];
            item->width = item->GetWidth((BaseMenu::ITEM_SIZE)sizes[i]);
            item->localX = xs[i];
            item->localY = ys[i];
            item->height = item->BuildH();
            item->x = item->menu->x + item->localX;
            item->y = item->menu->y + item->localY;
        }
    } else if (itemNum == 6 || itemNum == 2) {
        int base = (itemNum == 2) ? 0x50 : 0x2e;
        int xs[6];
        int ys[6];
        xs[0] = 0x6c; xs[1] = 0xf6; xs[2] = 0x6c;
        xs[3] = 0xf6; xs[4] = 0x6c; xs[5] = 0xf6;
        ys[0] = base; ys[1] = base;
        ys[2] = base + 0x22; ys[3] = base + 0x22;
        ys[4] = base + 0x44; ys[5] = base + 0x44;
        bool sizes[6] = {true, false, true, false, true, false};
        for (int i = 0; i < itemNum; i++) {
            BaseMenuItem *item = (BaseMenuItem *)items[i];
            item->width = item->GetWidth((BaseMenu::ITEM_SIZE)sizes[i]);
            item->localX = xs[i];
            item->localY = ys[i];
            item->height = item->BuildH();
            item->x = item->menu->x + item->localX;
            item->y = item->menu->y + item->localY;
        }
    } else {
        int xs[3];
        int ys[3];
        xs[0] = 0x6c; xs[1] = 0xf6; xs[2] = 0x6c;
        ys[0] = 0x3f; ys[1] = 0x50; ys[2] = 0x61;
        bool sizes[3] = {true, false, true};
        for (int i = 0; i < 3; i++) {
            BaseMenuItem *item = (BaseMenuItem *)items[i];
            item->width = item->GetWidth((BaseMenu::ITEM_SIZE)sizes[i]);
            item->localX = xs[i];
            item->localY = ys[i];
            item->height = item->BuildH();
            item->x = item->menu->x + item->localX;
            item->y = item->menu->y + item->localY;
        }
    }
    Font::PopFont();
}
}

// 0x007354C8
namespace {
ProcDesc MainMenu_desc[] = {
    PROC_SET_PERSISTENT(ProcInst::Persistent),
    PROC_CALL_MEMBER(title::ProcTitle::Initialize),
    PROC_CALL_MEMBER(title::ProcTitle::Branch),
    PROC_LABEL(0),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 0),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 1),
    PROC_CALL_MEMBER(title::ProcTitle::CreateTopMenu),
    PROC_JUMP(11),
    PROC_LABEL(3),
    PROC_CALL_MEMBER(title::ProcTitle::CreateSelectSaveTypeMenu),
    PROC_JUMP(0),
    PROC_LABEL(5),
    PROC_CALL_MEMBER(title::ProcTitle::CreateFileMenu),
    PROC_CALL_MEMBER(title::ProcTitle::AfterFileMenuBranch),
    PROC_LABEL(2),
    PROC_CALL_MEMBER(title::ProcTitle::CreateExtraMenu),
    PROC_LABEL(6),
    PROC_CALL_MEMBER(title::ProcTitle::CreateAllDeleteMessage),
    PROC_LABEL(1),
    PROC_CALL_MEMBER(title::ProcTitle::CreateDifficultyMenu),
    PROC_LABEL(4),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 0),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 1),
    PROC_CALL_MEMBER(title::ProcTitle::CreateModeSelectMenu),
    PROC_LABEL(8),
    PROC_CALL_MEMBER(title::ProcTitle::JumpMyUnitEdit),
    PROC_JUMP(11),
    PROC_LABEL(9),
    PROC_CALL_MEMBER(title::ProcTitle::JumpFate),
    PROC_JUMP(11),
    PROC_LABEL(7),
    PROC_CALL_MEMBER(title::ProcTitle::PopSaveIndex),
    PROC_JUMP(11),
    PROC_LABEL(10),
    PROC_CALL_ARGS(Fade::BlackOut, 500, 0),
    PROC_CALL_ARGS(Fade::BlackOut, 500, 1),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 0),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 1),
    PROC_LABEL(11),
    PROC_CALL_MEMBER(title::ProcTitle::Finalize),
    PROC_END,
};
}
