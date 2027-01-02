// Retail symbol: __sti___19_RecvBoxSequence_cpp
// Retail symbol: castle::anonymous_namespace::AngelMenu::Menu::DrawWindow(void)
// Retail symbol: castle::anonymous_namespace::EvaluationMenu::Menu::DrawWindow(void)
// Retail symbol: castle::anonymous_namespace::CommentMenu::Menu::DrawWindow(void)
// Retail symbol: castle::anonymous_namespace::AccessoryMenu::Menu::DrawWindow(void)
// Retail symbol: castle::anonymous_namespace::EstablishmentMenu::Menu::DrawWindow(void)
// Part of RecvBoxSequence.cpp: its global data and some of its functions. The rest is not here yet.
#pragma diag_suppress 1549

#include "Mess.h"
#include "GameColors.h"
#include "StructData.h"
#include "ProcInst.h"
#include "game_menu_SplitMenu.h"
#include "game_graphics_SplitWindow.h"
#include "link_castle_DataStore.h"

extern "C" void *malloc(unsigned int);
extern "C" void free(void *);

extern const char *const s_commentKeys[];
extern const char *const s_accessoryKeys[];
extern const char *const s_establishmentKeys[];

struct AccessoryData;
template struct StructData<AccessoryData>;

namespace castle {
namespace {
namespace MsgDataMenu {
struct MenuBase : game::menu::SplitMenu {
    int unk134;
    void DrawTitle(const int *, const wchar_t **, int);
};
}
struct ProcMsgData : ProcInst {
    void CheckListBranch(void);
    void OpenWaitMessageForNgWordCheck(void);
    void NgWordCheck(void);
    void NgWordCheckResult(void);
    void CloseWaitMessageForNgWordCheck(void);
    void List(void);
    void ListBranch(void);
    void OpenWaitMessageForConnect(void);
    void FinalizeIfError(void);
    void CloseWaitMessage(void);
    void OpenWaitMessageForGet(void);
    void Get(void);
    void GetResult1st(void);
    void GetResult2nd(void);
    void NoData(void);
    void ErrorBranch(void);
    void NextTo(void);
};
struct EvaluationMenu {
    struct Menu : MsgDataMenu::MenuBase {
        static const int COLUMN_NUM;
        static const int TITLE_COLUMN;
        static const int COLUMN_X[];
        void DrawWindow(void);
        void DrawSplitWindowDirect(int, int, int, int, const void *);
    };
};
struct CommentMenu {
    struct Menu : MsgDataMenu::MenuBase {
        static const int COLUMN_NUM;
        static const int TITLE_COLUMN;
        static const int COLUMN_X[];
        void DrawWindow(void);
        void DrawSplitWindowDirect(int, int, int, int, const void *);
    };
};
struct AccessoryMenu {
    struct Menu : MsgDataMenu::MenuBase {
        static const int COLUMN_NUM;
        static const int TITLE_COLUMN;
        static const int COLUMN_X[];
        void DrawWindow(void);
        void DrawSplitWindowDirect(int, int, int, int, const void *);
    };
};
struct AngelMenu {
    struct Menu : MsgDataMenu::MenuBase {
        static const int COLUMN_NUM;
        static const int TITLE_COLUMN;
        static const int COLUMN_X[];
        void DrawWindow(void);
        void DrawSplitWindowDirect(int, int, int, int, const void *);
    };
};
struct EstablishmentMenu {
    struct Menu : MsgDataMenu::MenuBase {
        static const int COLUMN_NUM;
        static const int TITLE_COLUMN;
        static const int COLUMN_X[];
        void DrawWindow(void);
        void DrawSplitWindowDirect(int, int, int, int, const void *);
    };
};
}
}  // namespace castle

// 0x00710728
ProcDesc RecvBoxSequence_desc[] = {
    PROC_CALL_MEMBER(castle::ProcMsgData::CheckListBranch),
    PROC_LABEL(0),
    PROC_CALL_MEMBER(castle::ProcMsgData::OpenWaitMessageForNgWordCheck),
    PROC_CALL_MEMBER(castle::ProcMsgData::NgWordCheck),
    PROC_CALL_MEMBER(castle::ProcMsgData::NgWordCheckResult),
    PROC_CALL_MEMBER(castle::ProcMsgData::CloseWaitMessageForNgWordCheck),
    PROC_CALL_MEMBER(castle::ProcMsgData::List),
    PROC_CALL_MEMBER(castle::ProcMsgData::ListBranch),
    PROC_LABEL(1),
    PROC_CALL_MEMBER(castle::ProcMsgData::OpenWaitMessageForConnect),
    PROC_CALL_MEMBER(castle::ProcMsgData::FinalizeIfError),
    PROC_CALL(link::castle::DataStore::Initialize),
    PROC_JUMP_IF(link::castle::DataStore::IsFailure, 3),
    PROC_CALL(link::castle::DataStore::ConnectAP),
    PROC_JUMP_IF(link::castle::DataStore::IsFailure, 3),
    PROC_CALL(link::castle::DataStore::Login),
    PROC_JUMP_IF(link::castle::DataStore::IsFailure, 3),
    PROC_CALL_MEMBER(castle::ProcMsgData::CloseWaitMessage),
    PROC_CALL_MEMBER(castle::ProcMsgData::OpenWaitMessageForGet),
    PROC_CALL_MEMBER(castle::ProcMsgData::Get),
    PROC_JUMP_IF(link::castle::DataStore::IsFailure, 3),
    PROC_CALL_MEMBER(castle::ProcMsgData::GetResult1st),
    PROC_CALL_MEMBER(castle::ProcMsgData::CloseWaitMessage),
    PROC_CALL_MEMBER(castle::ProcMsgData::GetResult2nd),
    PROC_JUMP(4),
    PROC_LABEL(2),
    PROC_CALL_MEMBER(castle::ProcMsgData::NoData),
    PROC_JUMP(4),
    PROC_LABEL(3),
    PROC_CALL_MEMBER(castle::ProcMsgData::CloseWaitMessage),
    PROC_CALL(link::castle::DataStore::ShowError),
    PROC_CALL_MEMBER(castle::ProcMsgData::ErrorBranch),
    PROC_CALL(link::castle::DataStore::Finalize),
    PROC_LABEL(4),
    PROC_CALL_MEMBER(castle::ProcMsgData::NextTo),
    PROC_END,
};

namespace castle {
namespace {

__attribute__((used)) void AngelMenu::Menu::DrawWindow(void) {
    game::menu::SplitMenu::DrawWindow();
    const wchar_t **labels = (const wchar_t **)malloc(COLUMN_NUM * sizeof(const wchar_t *));
    labels[0] = Mess::Get("MKID_BUTLER_\222\312\220M_\223V\216g\210\352\227\227_\226\274\221O"); // MKID_BUTLER_通信_天使一覧_名前
    if (unk134 == 0) {
        labels[1] = Mess::Get("MKID_BUTLER_\222\312\220M_\223V\216g\210\352\227\227_\223V\216g\226\274\221O"); // MKID_BUTLER_通信_天使一覧_天使名前
    } else {
        labels[1] = Mess::Get("MKID_BUTLER_\222\312\220M_MSG\210\352\227\227_\216\236\212\324"); // MKID_BUTLER_通信_MSG一覧_時間
    }
    DrawTitle(COLUMN_X, labels, COLUMN_NUM);
    free(labels);
}

__attribute__((used)) void EvaluationMenu::Menu::DrawWindow(void) {
    game::menu::SplitMenu::DrawWindow();
    const wchar_t **labels = (const wchar_t **)malloc(COLUMN_NUM * sizeof(const wchar_t *));
    labels[0] = Mess::Get("MKID_BUTLER_\222\312\220M_\225]\211\277\210\352\227\227_\226\274\221O"); // MKID_BUTLER_通信_評価一覧_名前
    labels[1] = Mess::Get("MKID_BUTLER_\222\312\220M_\225]\211\277\210\352\227\227_\216\355\227\336"); // MKID_BUTLER_通信_評価一覧_種類
    if (unk134 == 0) {
        labels[2] = Mess::Get("MKID_BUTLER_\222\312\220M_\225]\211\277\210\352\227\227_\223\340\227e"); // MKID_BUTLER_通信_評価一覧_内容
    } else {
        labels[2] = Mess::Get("MKID_BUTLER_\222\312\220M_MSG\210\352\227\227_\216\236\212\324"); // MKID_BUTLER_通信_MSG一覧_時間
    }
    DrawTitle(COLUMN_X, labels, COLUMN_NUM);
    free(labels);
}

__attribute__((used)) void CommentMenu::Menu::DrawWindow(void) {
    game::menu::SplitMenu::DrawWindow();
    const wchar_t **labels = (const wchar_t **)malloc(COLUMN_NUM * sizeof(const wchar_t *));
    for (int i = 0; i < COLUMN_NUM; i++) {
        labels[i] = Mess::Get(s_commentKeys[i]);
    }
    DrawTitle(COLUMN_X, labels, COLUMN_NUM);
    free(labels);
}

__attribute__((used)) void AccessoryMenu::Menu::DrawWindow(void) {
    game::menu::SplitMenu::DrawWindow();
    const wchar_t **labels = (const wchar_t **)malloc(COLUMN_NUM * sizeof(const wchar_t *));
    for (int i = 0; i < COLUMN_NUM; i++) {
        labels[i] = Mess::Get(s_accessoryKeys[i]);
    }
    DrawTitle(COLUMN_X, labels, COLUMN_NUM);
    free(labels);
}

__attribute__((used)) void EstablishmentMenu::Menu::DrawWindow(void) {
    game::menu::SplitMenu::DrawWindow();
    const wchar_t **labels = (const wchar_t **)malloc(COLUMN_NUM * sizeof(const wchar_t *));
    for (int i = 0; i < COLUMN_NUM; i++) {
        labels[i] = Mess::Get(s_establishmentKeys[i]);
    }
    DrawTitle(COLUMN_X, labels, COLUMN_NUM);
    free(labels);
}

// Not matching yet: 14 words differ.
__attribute__((used)) void AngelMenu::Menu::DrawSplitWindowDirect(int a, int b, int c, int d, const void *e) {
    game::graphics::SplitWindow::DrawWindowWithSeparateLineWithTitle(
        a, b, 0, c, d, COLUMN_NUM, COLUMN_X, TITLE_COLUMN,
        reinterpret_cast<const game::graphics::SplitWindow::Type *>(e), scrollY, COLOR_DEFAULT);
}

// Not matching yet: 14 words differ.
__attribute__((used)) void EvaluationMenu::Menu::DrawSplitWindowDirect(int a, int b, int c, int d, const void *e) {
    game::graphics::SplitWindow::DrawWindowWithSeparateLineWithTitle(
        a, b, 0, c, d, COLUMN_NUM, COLUMN_X, TITLE_COLUMN,
        reinterpret_cast<const game::graphics::SplitWindow::Type *>(e), scrollY, COLOR_DEFAULT);
}

// Not matching yet: 14 words differ.
__attribute__((used)) void CommentMenu::Menu::DrawSplitWindowDirect(int a, int b, int c, int d, const void *e) {
    game::graphics::SplitWindow::DrawWindowWithSeparateLineWithTitle(
        a, b, 0, c, d, COLUMN_NUM, COLUMN_X, TITLE_COLUMN,
        reinterpret_cast<const game::graphics::SplitWindow::Type *>(e), scrollY, COLOR_DEFAULT);
}

// Not matching yet: 14 words differ.
__attribute__((used)) void AccessoryMenu::Menu::DrawSplitWindowDirect(int a, int b, int c, int d, const void *e) {
    game::graphics::SplitWindow::DrawWindowWithSeparateLineWithTitle(
        a, b, 0, c, d, COLUMN_NUM, COLUMN_X, TITLE_COLUMN,
        reinterpret_cast<const game::graphics::SplitWindow::Type *>(e), scrollY, COLOR_DEFAULT);
}

// Not matching yet: 14 words differ.
__attribute__((used)) void EstablishmentMenu::Menu::DrawSplitWindowDirect(int a, int b, int c, int d, const void *e) {
    game::graphics::SplitWindow::DrawWindowWithSeparateLineWithTitle(
        a, b, 0, c, d, COLUMN_NUM, COLUMN_X, TITLE_COLUMN,
        reinterpret_cast<const game::graphics::SplitWindow::Type *>(e), scrollY, COLOR_DEFAULT);
}

const int EvaluationMenu::Menu::COLUMN_NUM = 3;
const int EvaluationMenu::Menu::TITLE_COLUMN = 0;
const int CommentMenu::Menu::COLUMN_NUM = 3;
const int CommentMenu::Menu::TITLE_COLUMN = 0;
const int AccessoryMenu::Menu::COLUMN_NUM = 3;
const int AccessoryMenu::Menu::TITLE_COLUMN = 0;
const int AngelMenu::Menu::COLUMN_NUM = 2;
const int AngelMenu::Menu::TITLE_COLUMN = 0;
const int EstablishmentMenu::Menu::COLUMN_NUM = 3;
const int EstablishmentMenu::Menu::TITLE_COLUMN = 0;

const int EvaluationMenu::Menu::COLUMN_X[3] = {100, 54, 212};
const int CommentMenu::Menu::COLUMN_X[3] = {100, 140, 114};
const int AccessoryMenu::Menu::COLUMN_X[3] = {100, 140, 114};
const int AngelMenu::Menu::COLUMN_X[2] = {100, 130};
const int EstablishmentMenu::Menu::COLUMN_X[3] = {100, 140, 114};

}
}  // namespace castle
