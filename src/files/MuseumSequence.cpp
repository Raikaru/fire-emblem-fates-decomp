// Retail symbols in this file:
// __sti___18_MuseumSequence_cpp
// The rest of MuseumSequence.cpp is not here yet. CreateRelianceRecallMenu does
// not match yet (141 words); its local types are guesses from how it uses them.
#include "GameColors.h"
#include "GameSoundArchive.h"
#include "StructData.h"
#include "CastleSound.h"
#include "Fade.h"
#include "GameSkipSequenceHelper.h"
#include "Movie_class.h"
#include "Proc.h"
#include "ProcInst.h"
#include "ProcMuseum.h"
#include "TalkUtil_class.h"
#include "std_nothrow.h"
#include "BasicMenu.h"
#include "BasicMenuItem.h"
#include "BasicMenuPosition.h"
#include "UnitMenuItem.h"
#include "UnitMenu.h"
#include "game_graphics_ArrowButton.h"
#include "RelianceRecallMenu.h"

struct AccessoryData;
struct Museum;
template struct StructData<AccessoryData>;
template struct StructData<Museum>;

static const unsigned char s_relianceRecallLevels[4] = {4, 3, 2, 1};

extern ProcDesc RelianceRecallMenu_desc[];

struct RecallValue {
    void *vtable;
    int key;
};

struct RecallTreeNode {
    RecallValue *value;
    RecallTreeNode *next;
};

struct RecallTreeHolder {
    unsigned char pad[0x18];
    RecallTreeNode *root;
};

struct RecallUnitMenuItem : UnitMenuItem {
    unsigned char pad3c[0x64 - 0x3c];
    int unk64;
    int unk68;
    unsigned char unk6C;
    unsigned char unk6D;
    unsigned char pad6e[2];

    RecallUnitMenuItem() : unk64(0), unk68(0), unk6C(0), unk6D(0) {}
};

struct RecallSubMenuItem : BasicMenuItem {
    int unk04;
    int unk08;
    unsigned char pad0c[0x34 - 0x0c];
    int unk34;
    unsigned char unk38;
    unsigned char pad39[0x3c - 0x39];

    explicit RecallSubMenuItem(unsigned char level)
        : unk04(0), unk08(0), unk34(0), unk38(level) {}
};

struct RecallItemList {
    int capacity;
    int count;
    BasicMenuItem **items;
    BasicMenuItem *storage[0x400];

    RecallItemList() : capacity(0x400), count(0), items(storage) {}

    void Add(BasicMenuItem *item) { items[count++] = item; }
};

void ProcMuseum::CreateRelianceRecallMenu(void) {
    RecallItemList *list = new (std::nothrow) RecallItemList();
    RecallTreeNode *node = reinterpret_cast<RecallTreeNode *>(this->unk94);
    if (node) {
        while (true) {
            if (node->value->key == this->unkAC) break;
            node = node->next;
            if (!node) break;
        }
    }

    for (int i = 0; i < this->unk9C; i++) {
        RecallUnitMenuItem *unitItem = new (std::nothrow) RecallUnitMenuItem();
        list->Add(unitItem);
        for (int j = 0; j < 4; j++) {
            RecallSubMenuItem *sub = new (std::nothrow) RecallSubMenuItem(s_relianceRecallLevels[j]);
            list->Add(sub);
        }
    }
    list->Add(0);

    BasicMenuItem **items = list->items;
    RelianceRecallMenu *menu = new (std::nothrow) RelianceRecallMenu();
    menu->unk134 = reinterpret_cast<void *>(this->unk7C);
    menu->unk13C = this->unkAC;
    menu->unk140 = 0;

    RecallTreeHolder *holder = reinterpret_cast<RecallTreeHolder *>(this->unk7C);
    RecallValue *selected = 0;
    node = holder->root;
    while (node) {
        if (node->value->key == this->unkAC) {
            selected = node->value;
            break;
        }
        node = node->next;
    }
    menu->unk138 = selected;
    menu->menuFlags |= 0x20;
    menu->UpdateUnitIcon();

    ProcInst *proc = menu->Create(RelianceRecallMenu_desc, "RelianceRecallMenu", true, this);
    BasicMenu *basic = static_cast<BasicMenu *>(proc);
    basic->Create(items);
    basic->unk80[4] = 4;
    basic->unk80[1] = 5;
    basic->menuFlags |= 1;
    basic->x = 0x3c;
    basic->y = 0x44;
    basic->SetSelectFromPosition(&this->unkC0, 0xffffffff);

    if (list) operator delete(list);
}

// 0x00710F10
ProcDesc MuseumSequence_desc[] = {
    PROC_CALL_MEMBER(ProcMuseum::SetupEnterCounterScene),
    PROC_CALL(castle::CastleSound::Play),
    PROC_CALL_ARGS(Fade::BlackIn, 250, 0),
    PROC_CALL_ARGS(Fade::BlackIn, 250, 1),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 0),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 1),
    PROC_LABEL(0),
    PROC_CALL_MEMBER(ProcMuseum::CreateTopMenu),
    PROC_JUMP(16),
    PROC_LABEL(1),
    PROC_CALL_MEMBER(ProcMuseum::CreateLoveCheckModeSelectMenu),
    PROC_JUMP(0),
    PROC_LABEL(2),
    PROC_CALL_MEMBER(ProcMuseum::CreateLibraryMenu),
    PROC_JUMP(0),
    PROC_LABEL(3),
    PROC_SET_PERSISTENT(ProcInst::Persistent),
    PROC_CALL_MEMBER(ProcMuseum::CreateTheaterMenu),
    PROC_JUMP(0),
    PROC_LABEL(4),
    PROC_CALL_ARG(TalkUtil::SetInRecollection, 1),
    PROC_CALL_MEMBER(ProcMuseum::CreateRelianceUnitMenu),
    PROC_CALL_ARG(TalkUtil::SetInRecollection, 0),
    PROC_JUMP(0),
    PROC_LABEL(5),
    PROC_CALL_MEMBER(ProcMuseum::CreateRelianceRecallMenu),
    PROC_JUMP(4),
    PROC_LABEL(6),
    PROC_CALL_MEMBER(ProcMuseum::CastleSoundPause),
    PROC_CALL_MEMBER(ProcMuseum::BeforeReliance),
    PROC_SET_PERSISTENT(ProcMuseum::ReliancePersistent),
    PROC_UPDATE_MEMBER(ProcMuseum::TelopFadeIn),
    PROC_CALL_MEMBER(ProcMuseum::ExitCounterScene),
    PROC_CALL(GameSkipSequenceHelper::EnableSkip),
    PROC_CALL_MEMBER(ProcMuseum::CreateReliance),
    PROC_CALL_PROC_ARG(Proc::ResDelayBind, 1),
    PROC_CALL(GameSkipSequenceHelper::DisableSkip),
    PROC_CALL_MEMBER(ProcMuseum::SetupShopScene),
    PROC_SET_PERSISTENT(ProcInst::Persistent),
    PROC_UPDATE_MEMBER(ProcMuseum::TelopFadeOut),
    PROC_CALL_MEMBER(ProcMuseum::ExitReliance),
    PROC_CALL_MEMBER(ProcMuseum::SoundAllStop),
    PROC_CALL_MEMBER(ProcMuseum::CastleSoundResume),
    PROC_JUMP(5),
    PROC_LABEL(7),
    PROC_CALL_MEMBER(ProcMuseum::CreateTeamMember),
    PROC_JUMP(2),
    PROC_LABEL(8),
    PROC_CALL_MEMBER(ProcMuseum::CreateOldDocument),
    PROC_JUMP(2),
    PROC_LABEL(9),
    PROC_CALL_MEMBER(ProcMuseum::CastleSoundPause),
    PROC_CALL_ARGS(Fade::BlackOut, 250, 0),
    PROC_CALL_ARGS(Fade::BlackOut, 250, 1),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 0),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 1),
    PROC_CALL_MEMBER(ProcMuseum::CreateOldFortune),
    PROC_CALL_MEMBER(ProcMuseum::CastleSoundResume),
    PROC_CALL_ARGS(Fade::BlackIn, 250, 0),
    PROC_CALL_ARGS(Fade::BlackIn, 250, 1),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 0),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 1),
    PROC_JUMP(1),
    PROC_LABEL(10),
    PROC_CALL_MEMBER(ProcMuseum::CastleSoundPause),
    PROC_CALL_ARGS(Fade::BlackOut, 250, 0),
    PROC_CALL_ARGS(Fade::BlackOut, 250, 1),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 0),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 1),
    PROC_CALL_MEMBER(ProcMuseum::CreateNewFortune),
    PROC_CALL_MEMBER(ProcMuseum::CastleSoundResume),
    PROC_CALL_ARGS(Fade::BlackIn, 250, 0),
    PROC_CALL_ARGS(Fade::BlackIn, 250, 1),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 0),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 1),
    PROC_JUMP(1),
    PROC_LABEL(11),
    PROC_SET_PERSISTENT(ProcMuseum::Persistent_Sound),
    PROC_CALL_MEMBER(ProcMuseum::CreateSoundMenu),
    PROC_JUMP(3),
    PROC_LABEL(12),
    PROC_CALL_MEMBER(ProcMuseum::CreateMovieMenu),
    PROC_JUMP(3),
    PROC_LABEL(13),
    PROC_CALL_ARGS(Fade::BlackOut, 250, 0),
    PROC_CALL_ARGS(Fade::BlackOut, 250, 1),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 0),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 1),
    PROC_CALL_MEMBER(ProcMuseum::CastleSoundPause),
    PROC_CALL_MEMBER(ProcMuseum::ExitCounterScene),
    PROC_SET_PERSISTENT(ProcMuseum::Persistent_Movie),
    PROC_CALL_MEMBER(ProcMuseum::CreateMoviePlay),
    PROC_UPDATE_MEMBER(ProcMuseum::MovieWait),
    PROC_LABEL(14),
    PROC_CALL_ARGS(Fade::BlackOut, 250, 0),
    PROC_CALL_ARGS(Fade::BlackOut, 250, 1),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 0),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 1),
    PROC_CALL(Movie::Destroy),
    PROC_UPDATE_MEMBER(ProcMuseum::MovieDeathWait),
    PROC_LABEL(15),
    PROC_CALL_MEMBER(ProcMuseum::StopAllSound),
    PROC_WAIT_MSEC(1000),
    PROC_SET_PERSISTENT(ProcInst::Persistent),
    PROC_CALL_MEMBER(ProcMuseum::SetupShopScene),
    PROC_CALL_MEMBER(ProcMuseum::CastleSoundResume),
    PROC_CALL_ARGS(Fade::BlackIn, 250, 0),
    PROC_CALL_ARGS(Fade::BlackIn, 250, 1),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 0),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 1),
    PROC_JUMP(12),
    PROC_LABEL(16),
    PROC_CALL(castle::CastleSound::Stop),
    PROC_CALL_ARGS(Fade::BlackOut, 250, 0),
    PROC_CALL_ARGS(Fade::BlackOut, 250, 1),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 0),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 1),
    PROC_CALL_MEMBER(ProcMuseum::ExitCounterScene),
    PROC_END,
};
