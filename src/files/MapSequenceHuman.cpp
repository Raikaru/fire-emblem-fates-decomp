// Retail symbol: __sti___20_MapSequenceHuman_cpp
// map::SequenceHuman::SetJobIntroTrigger(void)
// Part of MapSequenceHuman.cpp: its global data and some of its functions. The rest is not here yet.
#pragma diag_suppress 1549

namespace map { namespace SequenceHuman { namespace { struct ProcSequence; } } }
static map::SequenceHuman::ProcSequence *s_proc = 0;

#include "GameColors.h"
#include "UnitSharedConstants.h"
#include "Fade.h"
#include "ProcInst.h"
#include "TutorialMenu.h"
#include "event_UnitCommand.h"
#include "map_Binder_decls.h"
#include "map_SequenceFixed.h"
#include "map_SequenceMind.h"
#include "map_SequenceTargetSelect.h"
#include "map_SequenceTemporarySave.h"
#include "map_TerrainInfo.h"
#include "map_functions.h"
#include "map_sound_Bgm_decls.h"
#include "map_sound_Se.h"
#include "GameUserData.h"
#include "EquipSkill.h"
#include "Unit.h"
#include "Force.h"
#include "Item.h"
#include "ItemSubKind.h"
#include "unit_Item.h"
#include "JobCategory.h"
#include "ItemSkill.h"
#include "map_World.h"
#include "map_Image.h"
#include "map_Actor.h"

struct Unit;

namespace map {
namespace SequenceHuman {
void SetJobIntroTrigger(void);
namespace {
struct ProcSequence : ProcInst {
    void FreeCursorPrepare(void);
    void FreeCursorTick(void);
    void PickCursorPrepare(void);
    void PickCursorResumePrepare(void);
    void PickEvent(void);
    void PickCursorTick(void);
    void TrickCursorPrepare(void);
    void TrickCursorResumePrepare(void);
    void TrickCursorTick(void);
    void CannonCursorPrepare(void);
    void CannonCursorResumePrepare(void);
    void CannonCursorTick(void);
    void SortiePositionChanged(void);
    void SortieShowBalloon(void);
    void SortieDoubleChange(void);
    void SortieDoubleOff(void);
    void UnitListMenu(void);
    void UnitListMenuBranch(void);
    void ConfigMenu(void);
    void CreateMapSave(void);
    void SaveMenuBranch(void);
    void UnitMove(void);
    bool UnitMoveWait(void);
    void UnitCommandCancel(void);
    void ClassChange(void);
    void ClassChangeBranch(void);
    void TransporterInitialize(void);
    void TransporterMenu(void);
    void TransporterFinalize(void);
    void BattleInfoEvent(void);
    void Talked(void);
    void DoubleChanged(void);
    void DoubleTraded(void);
    void ItemUsedForMedicine(void);
    void Mind(void);
    void Fixed(void);
    void GameEndBranch(void);
    void FixedAfterEvent(void);
    void AutoTurnEnd(void);
    void TurnEnd(void);
    void CreateJobIntro(void);
    void JumpForCursorResume(void);
    void ShowBalloon(const Unit*);

    unsigned char unk30[0x1c];
    unsigned char unk4c;
};
}
}  // namespace SequenceHuman
}  // namespace map

// 0x00350D84
void map::SequenceHuman::SetJobIntroTrigger(void) {
    if (s_proc != 0) {
        s_proc->unk4c = 1;
    }
}

// 0x0072B8C8
ProcDesc MapSequenceHuman_desc[] = {
    PROC_LABEL(0),
    PROC_CALL_MEMBER(map::SequenceHuman::ProcSequence::FreeCursorPrepare),
    PROC_UPDATE_MEMBER(map::SequenceHuman::ProcSequence::FreeCursorTick),
    PROC_LABEL(1),
    PROC_CALL_MEMBER(map::SequenceHuman::ProcSequence::PickCursorPrepare),
    PROC_LABEL(2),
    PROC_CALL_MEMBER(map::SequenceHuman::ProcSequence::PickCursorResumePrepare),
    PROC_CALL_MEMBER(map::SequenceHuman::ProcSequence::PickEvent),
    PROC_CALL_ARG(map::sound::Bgm::Map::Resume, 4000),
    PROC_UPDATE_MEMBER(map::SequenceHuman::ProcSequence::PickCursorTick),
    PROC_LABEL(3),
    PROC_CALL_MEMBER(map::SequenceHuman::ProcSequence::TrickCursorPrepare),
    PROC_LABEL(4),
    PROC_CALL_MEMBER(map::SequenceHuman::ProcSequence::TrickCursorResumePrepare),
    PROC_UPDATE_MEMBER(map::SequenceHuman::ProcSequence::TrickCursorTick),
    PROC_LABEL(5),
    PROC_CALL_MEMBER(map::SequenceHuman::ProcSequence::CannonCursorPrepare),
    PROC_LABEL(6),
    PROC_CALL_MEMBER(map::SequenceHuman::ProcSequence::CannonCursorResumePrepare),
    PROC_UPDATE_MEMBER(map::SequenceHuman::ProcSequence::CannonCursorTick),
    PROC_LABEL(8),
    PROC_CALL(map::CreateSortieCommand),
    PROC_JUMP(0),
    PROC_LABEL(9),
    PROC_CALL_MEMBER(map::SequenceHuman::ProcSequence::SortiePositionChanged),
    PROC_JUMP(0),
    PROC_LABEL(10),
    PROC_CALL_MEMBER(map::SequenceHuman::ProcSequence::SortieShowBalloon),
    PROC_JUMP(0),
    PROC_LABEL(11),
    PROC_CALL_MEMBER(map::SequenceHuman::ProcSequence::SortieDoubleChange),
    PROC_JUMP(0),
    PROC_LABEL(12),
    PROC_CALL_MEMBER(map::SequenceHuman::ProcSequence::SortieDoubleOff),
    PROC_CALL_MEMBER(map::SequenceHuman::ProcSequence::SortiePositionChanged),
    PROC_JUMP(0),
    PROC_LABEL(13),
    PROC_CALL(map::CreateSortieEndDialog),
    PROC_JUMP(0),
    PROC_LABEL(7),
    PROC_CALL(map::TerrainInfo::HideForDesc),
    PROC_CALL(map::CreateSystemMenu),
    PROC_JUMP(0),
    PROC_LABEL(14),
    PROC_CALL(map::Binder::CursorBindForDesc),
    PROC_CALL_MEMBER(map::SequenceHuman::ProcSequence::UnitListMenu),
    PROC_CALL(map::Binder::CursorUnbindForDesc),
    PROC_CALL_MEMBER(map::SequenceHuman::ProcSequence::UnitListMenuBranch),
    PROC_JUMP(7),
    PROC_LABEL(15),
    PROC_CALL(map::Binder::CursorBindForDesc),
    PROC_CALL(TutorialMenu::CreateForMap),
    PROC_CALL(map::Binder::CursorUnbindForDesc),
    PROC_JUMP(7),
    PROC_LABEL(16),
    PROC_CALL_MEMBER(map::SequenceHuman::ProcSequence::ConfigMenu),
    PROC_JUMP(7),
    PROC_LABEL(17),
    PROC_CALL(map::SequenceTemporarySave::Create),
    PROC_JUMP(41),
    PROC_LABEL(18),
    PROC_CALL(map::Binder::CursorBindForDesc),
    PROC_CALL_MEMBER(map::SequenceHuman::ProcSequence::CreateMapSave),
    PROC_CALL(map::Binder::CursorUnbindForDesc),
    PROC_CALL_MEMBER(map::SequenceHuman::ProcSequence::SaveMenuBranch),
    PROC_JUMP(0),
    PROC_LABEL(19),
    PROC_CALL_MEMBER(map::SequenceHuman::ProcSequence::UnitMove),
    PROC_WAIT_WHILE_MEMBER(map::SequenceHuman::ProcSequence::UnitMoveWait),
    PROC_CALL(map::sound::Se::WindowOpen),
    PROC_JUMP(20),
    PROC_LABEL(20),
    PROC_CALL(map::TerrainInfo::HideForDesc),
    PROC_CALL(event::UnitCommand::Trigger),
    PROC_CALL_ARG(map::sound::Bgm::Map::Resume, 4000),
    PROC_CALL(map::CreateUnitCommand),
    PROC_CALL_MEMBER(map::SequenceHuman::ProcSequence::UnitCommandCancel),
    PROC_JUMP(2),
    PROC_LABEL(21),
    PROC_CALL(map::CreateItemMenuProperty),
    PROC_JUMP(20),
    PROC_LABEL(22),
    PROC_CALL(map::CreateItemMenuAttack),
    PROC_JUMP(20),
    PROC_LABEL(23),
    PROC_CALL(map::CreateItemMenuCutIn),
    PROC_JUMP(20),
    PROC_LABEL(24),
    PROC_CALL(map::CreateItemMenuCapture),
    PROC_JUMP(20),
    PROC_LABEL(25),
    PROC_CALL(map::CreateItemMenuDestroy),
    PROC_JUMP(20),
    PROC_LABEL(26),
    PROC_CALL(map::CreateItemMenuRod),
    PROC_JUMP(20),
    PROC_LABEL(27),
    PROC_CALL(map::CreateItemMenuCannon),
    PROC_JUMP(20),
    PROC_LABEL(28),
    PROC_CALL(map::CreateItemMenuTrade),
    PROC_JUMP(20),
    PROC_LABEL(30),
    PROC_CALL_MEMBER(map::SequenceHuman::ProcSequence::ClassChange),
    PROC_CALL_MEMBER(map::SequenceHuman::ProcSequence::ClassChangeBranch),
    PROC_CALL_ARGS(Fade::BlackIn, 250, 0),
    PROC_CALL_ARGS(Fade::BlackIn, 250, 1),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 0),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 1),
    PROC_JUMP(21),
    PROC_LABEL(29),
    PROC_CALL_MEMBER(map::SequenceHuman::ProcSequence::TransporterInitialize),
    PROC_CALL_MEMBER(map::SequenceHuman::ProcSequence::TransporterMenu),
    PROC_CALL_MEMBER(map::SequenceHuman::ProcSequence::TransporterFinalize),
    PROC_JUMP(20),
    PROC_LABEL(31),
    PROC_CALL(map::TerrainInfo::HideForDesc),
    PROC_CALL_MEMBER(map::SequenceHuman::ProcSequence::BattleInfoEvent),
    PROC_CALL_ARG(map::sound::Bgm::Map::Resume, 4000),
    PROC_CALL(map::SequenceTargetSelect::Create),
    PROC_HALT_2,
    PROC_LABEL(33),
    PROC_CALL_MEMBER(map::SequenceHuman::ProcSequence::UnitMove),
    PROC_WAIT_WHILE_MEMBER(map::SequenceHuman::ProcSequence::UnitMoveWait),
    PROC_LABEL(32),
    PROC_CALL(map::SequenceMind::CreateTalk),
    PROC_CALL_MEMBER(map::SequenceHuman::ProcSequence::Talked),
    PROC_CALL(map::sound::Se::WindowOpen),
    PROC_JUMP(20),
    PROC_LABEL(34),
    PROC_CALL(map::SequenceMind::CreateDoubleChange),
    PROC_CALL_MEMBER(map::SequenceHuman::ProcSequence::DoubleChanged),
    PROC_CALL(map::sound::Se::WindowOpen),
    PROC_JUMP(20),
    PROC_LABEL(35),
    PROC_CALL(map::SequenceMind::CreateDoubleTrade),
    PROC_CALL_MEMBER(map::SequenceHuman::ProcSequence::DoubleTraded),
    PROC_CALL(map::sound::Se::WindowOpen),
    PROC_JUMP(20),
    PROC_LABEL(36),
    PROC_CALL(map::SequenceMind::CreateWarp),
    PROC_CALL(map::sound::Se::WindowOpen),
    PROC_JUMP(20),
    PROC_LABEL(37),
    PROC_CALL(map::SequenceMind::CreateItemUse),
    PROC_CALL_MEMBER(map::SequenceHuman::ProcSequence::ItemUsedForMedicine),
    PROC_CALL(map::sound::Se::WindowOpen),
    PROC_JUMP(20),
    PROC_LABEL(38),
    PROC_CALL_MEMBER(map::SequenceHuman::ProcSequence::Mind),
    PROC_CALL(map::SequenceMind::Create),
    PROC_CALL_MEMBER(map::SequenceHuman::ProcSequence::Fixed),
    PROC_CALL(map::SequenceFixed::Create),
    PROC_CALL_MEMBER(map::SequenceHuman::ProcSequence::GameEndBranch),
    PROC_CALL(map::SequenceFixed::Create2),
    PROC_CALL_MEMBER(map::SequenceHuman::ProcSequence::GameEndBranch),
    PROC_CALL_MEMBER(map::SequenceHuman::ProcSequence::FixedAfterEvent),
    PROC_CALL_ARG(map::sound::Bgm::Map::Resume, 4000),
    PROC_CALL_MEMBER(map::SequenceHuman::ProcSequence::AutoTurnEnd),
    PROC_JUMP(0),
    PROC_LABEL(40),
    PROC_CALL_MEMBER(map::SequenceHuman::ProcSequence::TurnEnd),
    PROC_JUMP(41),
    PROC_LABEL(39),
    PROC_CALL_MEMBER(map::SequenceHuman::ProcSequence::CreateJobIntro),
    PROC_CALL_MEMBER(map::SequenceHuman::ProcSequence::JumpForCursorResume),
    PROC_LABEL(41),
    PROC_END,
};

// Not matching yet: 363 words differ, 84 bytes too long.
__attribute__((used)) void map::SequenceHuman::ProcSequence::ShowBalloon(const Unit *unit) {
    static unsigned short s_fly =
        // JCID_飛行
        1 << JobCategory::Get("JCID_\224\362\215s")->index;
    static unsigned short s_armor =
        // JCID_アーマー
        1 << JobCategory::Get("JCID_\203A\201[\203}\201[")->index;
    static unsigned short s_beast =
        // JCID_獣
        1 << JobCategory::Get("JCID_\217b")->index;
    static unsigned short s_laguz =
        // JCID_ラグズ
        1 << JobCategory::Get("JCID_\203\211\203O\203Y")->index;
    static unsigned short s_doll =
        // JCID_人形
        1 << JobCategory::Get("JCID_\220l\214`")->index;
    static short s_beast_eff =
        // SEID_獣特効
        EquipSkill::Get("SEID_\217b\223\301\214\370")->index;
    static short s_doll_break =
        // SEID_人形崩し
        EquipSkill::Get("SEID_\220l\214`\225\366\202\265")->index;
    static short s_wing_shield =
        // SEID_翼盾
        EquipSkill::Get("SEID_\227\203\217\202")->index;
    static short s_armor_shield =
        // SEID_鎧盾
        EquipSkill::Get("SEID_\212Z\217\202")->index;
    static short s_beast_shield =
        // SEID_獣盾
        EquipSkill::Get("SEID_\217b\217\202")->index;
    static unsigned long long s_sword_eff =
        // ISID_剣特効
        1ULL << ItemSkill::Get("ISID_\214\225\223\301\214\370")->index;
    static unsigned long long s_lance_eff =
        // ISID_槍特効
        1ULL << ItemSkill::Get("ISID_\221\204\223\301\214\370")->index;
    static unsigned long long s_axe_eff =
        // ISID_斧特効
        1ULL << ItemSkill::Get("ISID_\225\200\223\301\214\370")->index;
    static unsigned long long s_magic_eff =
        // ISID_魔法特効
        1ULL << ItemSkill::Get("ISID_\226\202\226@\223\301\214\370")->index;

    unsigned char itemKind[2][8] = {};
    for (int i = 0; i < 2; i++) {
        Unit *u = (i == 0) ? const_cast<Unit *>(unit) : unit->doublePartner;
        if (u == 0) {
            continue;
        }
        for (int kind = 0; kind < 8; kind++) {
            if (u->GetWeaponExp((ItemKind::Type)kind) > 0) {
                itemKind[i][kind] = 1;
            }
        }
        unit::Item *equipped = u->GetItemEquipped();
        if (equipped != 0) {
            const Item *data = (const Item *)equipped->ToData();
            int subKind = ItemSubKind::Get(data->kind)->type;
            if (subKind < 8) {
                itemKind[i][subKind] = 2;
            }
        }
    }

    bool isSequence = GameUserData::Get()->sequenceForDesc == 4 ||
                      GameUserData::Get()->sequenceForDesc == 3;

    for (unsigned char forceType = 0; forceType < 3; forceType++) {
        Force *force = Force::Get((Force::Type)forceType);
        for (Unit *u = force->first; u != 0; u = u->next) {
            if (u->status & 0xc000) {
                continue;
            }
            if (u->actor == 0) {
                continue;
            }
            if (u == unit) {
                continue;
            }
            if (!isSequence && (u->status & 4) == 0) {
                int index = u->x | (u->z << 5);
                if (map::Image::s_instance->danger.bits[index >> 3] &
                    (1 << (index & 7))) {
                    u->actor->unk3C = 1;
                    continue;
                }
            }
            if (u->force->type == unit->force->type &&
                (u->status & 4) == 0) {
                int reliance = u->GetRelianceLevel(unit);
                if (reliance > 0) {
                    u->actor->unk3C = reliance + 1;
                    continue;
                }
            }
            if (isSequence) {
                continue;
            }
            if (u->force->IsAllied((Force::Type)unit->force->type)) {
                continue;
            }

            bool flagA = false;
            bool flagB = false;
            int targetIndex = 0;
            do {
                Unit *target = (targetIndex == 0)
                                   ? const_cast<Unit *>(unit)
                                   : unit->doublePartner;
                if (target == 0) {
                    targetIndex++;
                    continue;
                }
                unsigned int category = target->GetCategory();
                if ((category & s_fly) &&
                    target->IsEquipSkill(s_wing_shield)) {
                    category &= ~s_fly;
                }
                if ((category & s_armor) &&
                    target->IsEquipSkill(s_armor_shield)) {
                    category &= ~s_armor;
                }
                if ((category & s_beast) &&
                    target->IsEquipSkill(s_beast_shield)) {
                    category &= ~s_beast;
                }

                bool hasItem = false;
                unsigned char *row = itemKind[targetIndex];
                for (int itemIndex = 0; itemIndex < 5; itemIndex++) {
                    unit::Item *item = &u->items[itemIndex];
                    if (!u->CanItemEquip(item, false, true)) {
                        continue;
                    }
                    hasItem = true;
                    const Item *itemData = (const Item *)item->ToData();
                    if (itemData->effective & category) {
                        if (targetIndex == 0) {
                            flagA = true;
                        } else {
                            flagB = true;
                        }
                    }
                    unsigned long long masks[4] = {
                        s_sword_eff, s_lance_eff, s_axe_eff, s_magic_eff,
                    };
                    const ItemKind::Type table[4] = {ItemKind::Type0, ItemKind::Type1, ItemKind::Type2, ItemKind::Type5};
                    for (int j = 0; j < 4; j++) {
                        if (itemData->skills & masks[j]) {
                            if (targetIndex == 0) {
                                if (row[table[j]] >= 2) {
                                    flagA = true;
                                }
                            } else {
                                if (row[table[j]] != 0) {
                                    flagB = true;
                                }
                            }
                        }
                    }
                    if (item->GetCritical() >= 20) {
                        flagB = true;
                    }
                }
                if (hasItem) {
                    if ((category & s_beast) &&
                        (u->GetCategory() & s_laguz) &&
                        u->IsEquipSkill(s_beast_eff)) {
                        if (targetIndex == 0) {
                            flagA = true;
                        } else {
                            flagB = true;
                        }
                    }
                    if ((category & s_doll) &&
                        u->IsEquipSkill(s_doll_break)) {
                        if (targetIndex == 0) {
                            flagA = true;
                            targetIndex = 1;
                            continue;
                        }
                        flagB = true;
                    }
                }
                targetIndex++;
            } while (targetIndex < 2);

            if (flagA) {
                u->actor->unk3C = 7;
            } else if (flagB) {
                u->actor->unk3C = 6;
            }
        }
    }
    map::g_pWorld->ShowBalloon();
}
