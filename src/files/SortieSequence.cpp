// Retail symbol: __sti___18_SortieSequence_cpp
// The whole of SortieSequence.cpp: its functions and global data.
// sortie::Sequence::GetCategory(void)
// sortie::Sequence::GetInstance(void)
// sortie::Sequence::CreateWithFadeIn(ProcInst*)
// sortie::Sequence::CreateVersusTeamEdit(ProcInst*)
// sortie::Sequence::anonymous_namespace::SetInfoMap(void)
// sortie::Sequence::anonymous_namespace::ProcSequence::CreateConfig(void)
// sortie::Sequence::anonymous_namespace::ProcSequence::HideFrameManager(void)
// sortie::Sequence::anonymous_namespace::ProcSequence::CreateChapterSave(void)
// sortie::Sequence::anonymous_namespace::ProcSequence::ProcSequence(sortie::Sequence::Category::Type)
// sortie::Sequence::anonymous_namespace::ProcSequence::~ProcSequence(void)
// sortie::Sequence::anonymous_namespace::ProcSequence::~ProcSequence(void)
// sortie::Sequence::anonymous_namespace::SetInfoSortie(void)
// sortie::Sequence::Jump(sortie::Sequence::Label)
// sortie::Sequence::Create(ProcInst*)
// sortie::Sequence::Decide(void)
// sortie::Sequence::IsDecide(void)
#pragma diag_suppress 1549

namespace sortie {
namespace Sequence {
namespace {
struct ProcSequence;
}
}  // namespace Sequence
}  // namespace sortie
static signed char s_decide;
static sortie::Sequence::ProcSequence *s_proc;

#include "GameColors.h"
#include "std_nothrow.h"
#include "Fade.h"
#include "ProcInst.h"
#include "ProcTutorialViewer.h"
#include "RelianceTalkSequence.h"
#include "TutorialMenu.h"
#include "map_SequenceHuman.h"
#include "sortie.h"
#include "sortie_Sequence.h"
#include "sortie_SequenceSkill.h"
#include "sortie_sequences.h"
#include "sortie_sound.h"
#include "Map.h"
#include "map_TerrainInfo.h"
#include "map_Cursor.h"
#include "map_Image.h"
#include "map_Actor.h"
#include "map_World.h"
#include "Force.h"
#include "Unit.h"
#include "GameUserData.h"
#include "Mess.h"
#include "ProcGameInfo.h"
#include "GameFileMenuHandler.h"
#include "game_graphics_Wallpaper_Process.h"
#include "castle_MainSeqDrawer.h"
#include "FrameManager.h"
#include "sortie_unit.h"
#include "map_Panel.h"
#include "GameConfigMenu.h"

extern ProcDesc SortieSequence_desc[];

namespace sortie {
namespace Sequence {
namespace {
struct ProcSequence : ProcInst {
    unsigned char category;  // 0x30

    ProcSequence(Category::Type category);
    ~ProcSequence(void);
    void CreateChapterSave(void);
    void CreateConfig(void);
    void HideFrameManager(void);
};
}  // namespace

namespace {
Category::Type GetCategoryFromUserData(void) {
    unsigned char seq = GameUserData::Get()->sequenceForDesc;
    if (seq == 2) {
        return Category::Type_1;
    }
    if (seq != 3) {
        return Category::Type_0;
    }
    return Category::Type_2;
}
}  // namespace

Category::Type GetCategory(void) {
    if (s_proc) {
        return (Category::Type)s_proc->category;
    }
    return GetCategoryFromUserData();
}

ProcSequence *GetInstance(void) {
    return s_proc;
}

void CreateWithFadeIn(ProcInst *parent) {
    ProcSequence *proc = new (std::nothrow) ProcSequence(GetCategoryFromUserData());
    proc->Create(SortieSequence_desc, "SortieSequence", true, parent)->Jump(1);
}

void CreateVersusTeamEdit(ProcInst *parent) {
    ProcSequence *proc = new (std::nothrow) ProcSequence(Category::Type_3);
    proc->Create(SortieSequence_desc, "SortieSequence", true, parent)->Jump(1);
}

namespace {
void SetInfoMap(void) {
    if (Map::Get() != 0) {
        map::TerrainInfo::Get()->Hide();
        map::Cursor::Get()->flags &= ~0x100u;
        ProcGameInfo::SetUnit(0, false);
        ProcGameInfo::EnableChangeViewer();
    }
    if (GameUserData::Get()->sequenceForDesc == 2) {
        castle::MainSeqDrawer::SetVisibleLower(true);
    }
    if (GetCategory() == Category::Type_3) {
        game::graphics::Wallpaper::DrawLower(0x140);
    }
}

void SetInfoSortie(void) {
    if (GameUserData::Get()->sequenceForDesc == 2) {
        castle::MainSeqDrawer::SetVisibleLower(false);
    }
    if (Map::Get() != 0) {
        map::TerrainInfo::Get()->Hide();
        map::Cursor::Get()->flags |= 0x100u;
        ProcGameInfo::SetUnit(0, false);
        ProcGameInfo::ChangeViewerSituation();
    }
}
}  // namespace

void ProcSequence::CreateConfig(void) {
    GameConfigMenu::Create(this, 2);
}

void ProcSequence::HideFrameManager(void) {
    if (category != 3) {
        FrameManager::Hide();
    }
}

void ProcSequence::CreateChapterSave(void) {
    GameFileMenuHandler::CreateMenu(this, (GameBackup::Type)3,
                                    (GameFileMenuHandler::ACCESS_MODE)0,
                                    false, false);
}

namespace {
inline void ClearUnitActor(Unit &unit) {
    if (!unit.TstStatus(0xc000) && unit.actor != 0) {
        unit.actor->unk3C = 0;
    }
}
}  // namespace

ProcSequence::ProcSequence(Category::Type cat) {
    category = (unsigned char)cat;
    s_proc = this;
    s_decide = 0;
    sortie::intermediate::Initialize();
    Mess::FileLoad("Sortie");
    if (GameUserData::Get()->sequenceForDesc == 2) {
        castle::MainSeqDrawer::SetVisibleLower(false);
    }
    if (Map::Get() != 0) {
        map::TerrainInfo::Get()->Hide();
        map::Cursor::Get()->flags |= 0x100u;
        ProcGameInfo::SetUnit(0, false);
        ProcGameInfo::ChangeViewerSituation();
    }
    Force *force = Force::Get(Force::Type0);
    for (Unit *unit = force->first; unit != 0; unit = unit->next) {
        if (!unit->TstStatus(0x2200)) {
            unit->status |= 0x400;
        }
    }
    sortie::unit::Relocation();
    if (Map::Get() != 0) {
        map::g_pPanel->CreateSortie();
    }
    if (category == 1 || category == 3) {
        ProcGameInfo::Create(this);
    }
}

ProcSequence::~ProcSequence(void) {
    if (Map::Get() != 0) {
        for (unsigned char type = 0; type < 3; type++) {
            Force *force = Force::Get((Force::Type)type);
            for (Unit *unit = force->first; unit != 0; unit = unit->next) {
                ClearUnitActor(*unit);
            }
        }
        map::g_pWorld->HideBalloon();
        map::g_pPanel->DeleteSortie();
        for (unsigned char type = 0; type < 3; type++) {
            Force *force = Force::Get((Force::Type)type);
            for (Unit *unit = force->first; unit != 0; unit = unit->next) {
                flags64::Clear(unit->status, 0x10000);
            }
        }
        unsigned int *flags = &map::Image::s_instance->danger.flags;
        *flags &= ~1u;
        map::Image::s_instance->danger.Update();
    }
    Mess::FileFree("Sortie");
    sortie::intermediate::Finalize();
    s_proc = 0;
}

void Jump(Label label) {
    ProcSequence *proc = GetInstance();
    if (proc != 0) {
        proc->Jump(label);
    }
}

void Create(ProcInst *parent) {
    ProcSequence *proc = new (std::nothrow) ProcSequence(GetCategoryFromUserData());
    proc->Create(SortieSequence_desc, "SortieSequence", true, parent);
}

void Decide(void) {
    s_decide = 1;
}

int IsDecide(void) {
    return s_decide;
}

}  // namespace Sequence
}  // namespace sortie

// 0x00734314
ProcDesc SortieSequence_desc[] = {
    PROC_LABEL(2),
    PROC_CALL(sortie::sound::PlayBgm),
    PROC_CALL(sortie::CreateTopMenu),
    PROC_LABEL(3),
    PROC_CALL(sortie::SequenceProperty::CreateSortie),
    PROC_JUMP(2),
    PROC_LABEL(4),
    PROC_CALL(sortie::Sequence::SetInfoMap),
    PROC_CALL(map::SequenceHuman::Create),
    PROC_CALL(sortie::Sequence::SetInfoSortie),
    PROC_JUMP(2),
    PROC_LABEL(5),
    PROC_CALL(sortie::SequenceProperty::CreateProperty),
    PROC_JUMP(2),
    PROC_LABEL(6),
    PROC_CALL(sortie::SequenceSkill::Create),
    PROC_JUMP(2),
    PROC_LABEL(8),
    PROC_CALL(RelianceTalkSequence::Create),
    PROC_JUMP(2),
    PROC_LABEL(10),
    PROC_CALL_MEMBER(sortie::Sequence::ProcSequence::CreateChapterSave),
    PROC_JUMP(2),
    PROC_LABEL(7),
    PROC_CALL(TutorialMenu::Create),
    PROC_JUMP(2),
    PROC_LABEL(9),
    PROC_CALL_MEMBER(sortie::Sequence::ProcSequence::CreateConfig),
    PROC_JUMP(2),
    PROC_LABEL(1),
    PROC_CALL_ARGS(Fade::BlackIn, 250, 0),
    PROC_CALL_ARGS(Fade::BlackIn, 250, 1),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 0),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 1),
    PROC_JUMP(2),
    PROC_LABEL(0),
    PROC_WAIT_WHILE(ProcTutorialViewer::IsExist),
    PROC_CALL_MEMBER(sortie::Sequence::ProcSequence::HideFrameManager),
    PROC_CALL(sortie::sound::StopBgm),
    PROC_CALL(sortie::Sequence::SetInfoMap),
    PROC_END,
};
