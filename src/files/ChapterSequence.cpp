// Retail symbol: __sti___19_ChapterSequence_cpp
// Builds the global data of ChapterSequence.cpp. The rest of that file is not here yet.
// The classes below are defined with the rest of this file, not written yet.
#pragma diag_suppress 1549

#include "GameColors.h"
#include "Mess.h"
#include "Person.h"
#include "StructData.h"
#include "ChapterTitleSequence.h"
#include "Fade.h"
#include "File.h"
#include "GameUserData.h"
#include "Proc.h"
#include "ProcInst.h"
#include "UnitIconManager.h"
#include "event_AfterSortie.h"
#include "event_Ending.h"
#include "event_MapFree.h"
#include "event_MapLoad.h"
#include "event_Opening.h"
#include "map_Draw.h"
#include "map_SequenceHelper_functions.h"
#include "sortie_Sequence.h"
#include "map_Situation.h"
#include "versus_Config.h"
#include "StateMethods.h"
#include "UnitPool.h"
#include "ItemSubKind.h"
#include "map_Image.h"
#include "map_Dispos.h"
#include "map_SortiePosition.h"
#include "castle_SortiePositions.h"
#include "castle_Lilith.h"
#include "NextConstructorMethods.h"
#include "unit_AI.h"
#include "Belong.h"
#include "Random.h"
#include "Chapter.h"
#include "misc_accessors.h"
#include "castle_misc_accessors.h"
#include "std_nothrow.h"

struct AccessoryData;
template struct StructData<AccessoryData>;

namespace sut {
int strcmp(const char *a, const char *b);
}

namespace Refine {
void ClearUnused(void);
}

namespace handicap {
void Calculate(unsigned int a, unsigned int b, bool c);
void CalculateAdjustHighest(unsigned int a, bool b);
}

namespace unit {
namespace util {
void SetInvalidEternal(void);
}
}

namespace link {
namespace match {
struct Game {
    static bool IsMaster(void);
    static bool IsClient(void);
};
}
}

extern unsigned char *g_pMapManager;

static const int s_maxUnits = 5;

inline int Limit(const int &limit, const int &value) {
    const int *p = &value;
    if (*p > limit) p = &limit;
    return *p;
}

namespace ChapterSequence {
namespace {
struct ProcSequence : ProcInst {
    void SetupFromGameUserData(void);
    void SetupBranch(void);
    void DeleteTemporary(void);
    void SetSharedTextureFromUserData(void);
    void ScriptLoad(void);
    void MessLoad(void);
    void ContentsSoundLoad(void);
    bool IsOpeningSkip(void) const;
    void UnitPoolSortStoreForOpening(void);
    void UnitPoolSortRestoreForOpening(void);
    bool IsMapLoadSkip(void) const;
    void RandomInitializeBeforeMapLoad(void);
    void SpecialDispos(void);
    void MapSetting(void);
    void MapSettingEvent(void);
    bool IsSortieSkip(void) const;
    void SortieBranch(void);
    void SortieEnd(void);
    void SortieEndForSkip(void);
    void MapSequenceCreate(void);
    void MapEnd(void);
    void MapEndBranch(void);
    void ChapterEndForComplete(void);
    void CastleAfterBattleSequenceForComplete(void);
    void ChapterEndForGameOver(void);
    void CastleAfterBattleSequenceForGameOver(void);
    void SetupFromGameBackupHeader(void);
    void BackupLoad(void);
    void BackupRelease(void);
    void BackupBranch(void);
    void AddContentNormalizeUnitEscape(void);
    void AddContentNormalizeMessage(void);
    void ContentsSoundFree(void);
    void MessFree(void);
    void ScriptFree(void);
    void JumpRestart(void);
    void VersusDisposNormalOne(const char *name, Force::Type type);
    unsigned char pad30[4];
    unsigned char *unk34;
    unsigned char pad38[2];
    unsigned char unk3a;
};
}
}  // namespace ChapterSequence

namespace ChapterSequence {
namespace {

// Not matching yet: 723 words differ, 2988 bytes instead of 3024.
void ProcSequence::SpecialDispos(void) {
    if (map::Situation::s_instance->IsVersus()) {
        versus::Config *config = versus::Config::Get();
        const versus::Config::Rule *ruleParent = config->GetRuleParent();
        const versus::Config::Rule *ruleChild = config->GetRuleChild();
        const versus::Config::Rule *rule = config->unk2c != 0 ? ruleParent : ruleChild;
        UnitPool::Reset();
        for (int side = 0; side < 2; side++) {
            Force::Type forceType = (Force::Type)((side + 3) & 0xff);
            game::packet::Team *team;
            if (config->unk2d != 0 && side == 0) {
                team = (game::packet::Team *)((char *)(unsigned int)config->GetDataParent() + 8);
            } else if (config->unk2d == 0 && side == 1) {
                team = (game::packet::Team *)((char *)(unsigned int)config->GetDataParent() + 8);
            } else {
                team = (game::packet::Team *)((char *)(unsigned int)config->GetDataChild() + 8);
            }
            int isEnemy = team != (game::packet::Team *)((char *)(unsigned int)config->dataParent + 8);
            Mess::SetLinkName(isEnemy, (const wchar_t *)((char *)team + 0xeb2));
            int i = 0;
            int count = Limit(s_maxUnits, team->count);
            while (i < count) {
                game::packet::ExtendedUnit *packet = &team->units[i];
                Unit *unit = Force::Get((Force::Type)9)->first;
                unit->CreateFromExtendedPacket(packet, true);
                unit->Transfer(forceType, true);
                unit->status |= 0x20;
                const char *belongName = isEnemy
                    // BID_通信対戦敵軍
                    ? "BID_\222\312\220M\221\316\220\355\223G\214R"
                    // BID_通信対戦自軍
                    : "BID_\222\312\220M\221\316\220\355\216\251\214R";
                unit->belong = *Belong::Get(belongName);
                for (int itemIndex = 0; itemIndex < Unit::ITEM_MAX; itemIndex++) {
                    unit::Item *item = &unit->items[itemIndex];
                    if (item->id == 0) {
                        continue;
                    }
                    const unsigned char *data = (const unsigned char *)item->ToData();
                    ItemSubKind *subKind = ItemSubKind::Get((signed char)data[0x1a]);
                    if (subKind->type != 6) {
                        continue;
                    }
                    if (!item->IsExpend()) {
                        continue;
                    }
                    int endurance = item->GetEndurance();
                    if (endurance > 0) {
                        endurance >>= 1;
                        if (endurance <= 0) {
                            endurance = 1;
                        }
                    }
                    item->SetEndurance(endurance);
                }
                i++;
                count = Limit(s_maxUnits, team->count);
            }
            team->ReflectReliance(forceType);
        }
        GameUserData *user = GameUserData::Get();
        Chapter *chapter = (Chapter *)(unsigned int)user->field_0x0c;
        const char *cid = chapter->GetVersusCid();
        map::Dispos::Get()->Load(cid + 4);
        if (rule->unk00[3] != 0) {
            int seed = ruleParent->unk08;
            map::Dispos *dispos = map::Dispos::Get();
            if (dispos && dispos->entries) {
                for (map::Dispos::Entry *entry = dispos->entries; entry->name; entry++) {
                    if (sut::strcmp(entry->name, "PlayerRandom") == 0) {
                        Random random(seed);
                        for (int i = 0; i < 17; i++) {
                            random.GetValue();
                        }
                        int count = entry->count;
                        const unsigned char **order = new (std::nothrow) const unsigned char *[count];
                        if (order) {
                            for (int i = 0; i < count; i++) {
                                order[i] = 0;
                            }
                            for (int i = 0; i < count; i++) {
                                int n = random.GetValue(count - i);
                                int index = 0;
                                for (;;) {
                                    while (index < count && order[index] != 0) {
                                        index++;
                                    }
                                    if (index >= count || n <= 0) {
                                        break;
                                    }
                                    n--;
                                    if (n <= 0) {
                                        break;
                                    }
                                    index++;
                                }
                                if (index < count) {
                                    order[index] = (const unsigned char *)entry->data + i * 0x8c;
                                }
                            }
                            for (int side = 0; side < 2; side++) {
                                Force::Type srcType = (Force::Type)((side + 3) & 0xff);
                                Force::Type dstType = (Force::Type)(side & 0xff);
                                int unitIndex = 0;
                                while (unitIndex < count) {
                                    Unit *unit = Force::Get(srcType)->first;
                                    if (!unit) {
                                        break;
                                    }
                                    const unsigned char *data = order[unitIndex++];
                                    unit->Transfer(dstType, true);
                                    unit->x = data[0xc];
                                    unit->z = data[0xd];
                                    unit->disposX = data[0xc];
                                    unit->disposZ = data[0xd];
                                }
                            }
                            delete[] order;
                        }
                        break;
                    }
                }
            }
        } else {
            if (config->unk2e != 0) {
                VersusDisposNormalOne("PlayerFirst", (Force::Type)0);
                VersusDisposNormalOne("PlayerSecond", (Force::Type)1);
            } else {
                VersusDisposNormalOne("PlayerFirst", (Force::Type)1);
                VersusDisposNormalOne("PlayerSecond", (Force::Type)0);
            }
        }
        map::Dispos::Get()->Free();
        if (rule->unk00[2] != 0) {
            unit::util::SetInvalidEternal();
        }
        unsigned char configType = *(unsigned char *)&config->field0;
        if (configType == 1 || configType == 4) {
            if (rule->unk00[1] != 0) {
                handicap::CalculateAdjustHighest(3, true);
            }
        } else if (ruleParent->unk00[1] != 0 && ruleChild->unk00[1] != 0) {
            handicap::CalculateAdjustHighest(3, true);
        } else if (ruleParent->unk00[1] != 0) {
            if (config->unk2d != 0) {
                handicap::Calculate(2, 1, true);
            } else {
                handicap::Calculate(1, 2, true);
            }
        } else if (ruleChild->unk00[1] != 0) {
            if (config->unk2d != 0) {
                handicap::Calculate(1, 2, true);
            } else {
                handicap::Calculate(2, 1, true);
            }
        }
        map::Situation *situation = map::Situation::s_instance;
        int seconds = versus::Config::Rule::TimeLimit::GetSeconds(
            (versus::Config::Rule::TimeLimit::Type)rule->unk04);
        situation->unk24 = seconds * 60;
        if ((config->unk2d != 0 && link::match::Game::IsMaster()) ||
            (config->unk2d == 0 && link::match::Game::IsClient())) {
            situation->values[0] = 1;
            situation->values[1] = 3;
        } else {
            situation->values[0] = 3;
            situation->values[1] = 1;
        }
        situation->values[2] = 0;
        situation->SetHumanForceFirst();
        return;
    }

    if (!g_pMapManager) {
        return;
    }
    this->unk3a = (GameUserData::Get()->flags & 0x800) != 0;
    if (GameUserData::Get()->flags & 0x20) {
        map::SortiePosition::Get()->SetCastleOffensePosition();
    } else {
        map::SortiePosition::Get()->SetCastleDefensePosition();
    }
    if (GameUserData::Get()->sequenceForDesc != 4) {
        int count = 0;
        Unit *unit = Force::Get((Force::Type)3)->first;
        while (unit) {
            if (count >= map::SortiePosition::Get()->count) {
                break;
            }
            Unit *next = unit->next;
            if ((unit->status & 0x2200) == 0) {
                unit->TransferForSortie((Force::Type)0, true);
                unit->status |= 0x400;
                count++;
            }
            unit = next;
        }
    }
    if (*(unsigned char *)((char *)this->unk34 + 9) == 4) {
        Refine::ClearUnused();
        void **castleData = *(void ***)((char *)Castle::Get() + 0xc);
        game::packet::Team *team = (game::packet::Team *)castleData[2];
        int processed = 0;
        for (int i = 0; i < team->count; i++) {
            game::packet::ExtendedUnit *packet = &team->units[i];
            if (packet->unk9E & 8) {
                continue;
            }
            int x = -1;
            int z = -1;
            if (GameUserData::Get()->flags & 0x20) {
                x = packet->unk172;
                z = packet->unk173;
            } else {
                castle::SortiePositions *positions = (castle::SortiePositions *)(g_pMapManager + 0x460);
                int slotIndex = processed;
                while (slotIndex < positions->GetNum()) {
                    int sx = positions->slots[slotIndex].ptr0;
                    int sz = positions->slots[slotIndex].ptr4;
                    map::Image *image = map::Image::s_instance;
                    if (sx >= image->left && sz >= image->top && sx < image->right && sz < image->bottom) {
                        x = sx;
                        z = sz;
                        break;
                    }
                    slotIndex++;
                }
            }
            map::Image *image = map::Image::s_instance;
            if (x >= image->left && z >= image->top && x < image->right && z < image->bottom) {
                Unit *unit = Force::Get((Force::Type)9)->first;
                unit->CreateFromExtendedPacket(packet, true);
                unit->Transfer((Force::Type)1, true);
                unit->status |= 0x20;
                unit->x = x;
                unit->z = z;
                unit->disposX = x;
                unit->disposZ = z;
                // BID_異邦の軍
                unit->belong = *Belong::Get("BID_\210\331\226M\202\314\214R");
                if (unit->IsUnique() && unit->person->IsPlayer()) {
                    // SPID_リーダー
                    int *skill = (int *)PrivateSkill::Get("SPID_\203\212\201[\203_\201[");
                    unit->privateSkills |= 1ULL << *skill;
                    GameUserData::Get()->flags |= 0x200;
                }
                if (GameUserData::Get()->flags & 0x20) {
                    unit->ai.SetCastleDefense((unit::AI::Castle::Type)packet->unk175);
                    if (packet->unk175 == 0) {
                        // SPID_移動禁止
                        int *skill2 = (int *)PrivateSkill::Get("SPID_\210\332\223\256\213\326\216~");
                        unit->privateSkills |= 1ULL << *skill2;
                    }
                } else {
                    unit->ai.SetCastleOffense();
                }
                if (packet->unk9E & 4) {
                    game::packet::ExtendedUnit *packet2 = &team->units[(signed char)packet->unk174];
                    Unit *unit2 = Force::Get((Force::Type)9)->first;
                    unit2->CreateFromExtendedPacket(packet2, true);
                    unit2->Transfer((Force::Type)1, true);
                    unit2->status |= 0x20;
                    unit2->disposX = x;
                    unit2->disposZ = z;
                    // BID_異邦の軍
                    unit2->belong = *Belong::Get("BID_\210\331\226M\202\314\214R");
                    unit2->ai = unit->ai;
                    unit->DoubleOn(unit2);
                }
            }
            processed++;
        }
        team->ReflectReliance((Force::Type)1);
        if (GameUserData::Get()->flags & 0x80) {
            unit::util::SetInvalidEternal();
        }
        if (GameUserData::Get()->flags & 0x40) {
            handicap::Calculate(9, 2, false);
        }
        map::Situation::s_instance->CalculateCastleEnemyBattleScore();
    }
    int forceType = (GameUserData::Get()->flags & 0x20) ? 1 : 2;
    int flag = 0;
    if (GameUserData::Get()->flags & 0x40) {
        if (GameUserData::Get()->flags & 0x20) {
            flag = 1;
        }
    }
    for (int i = 0; i < castle::Golem::GetNum(); i++) {
        castle::Golem::GetData(i)->DisposUnit(forceType, flag != 0);
    }
    if (castle::Lilith::Get() != 0) {
        castle::Lilith::Get()->DisposUnit(forceType, flag != 0);
    }
}
}  // namespace
}  // namespace ChapterSequence

// 0x0072F4F4
ProcDesc ChapterSequence_desc[] = {
    PROC_LABEL(0),
    PROC_CALL_MEMBER(ChapterSequence::ProcSequence::SetupFromGameUserData),
    PROC_LABEL(12),
    PROC_CALL_MEMBER(ChapterSequence::ProcSequence::SetupBranch),
    PROC_CALL_MEMBER(ChapterSequence::ProcSequence::DeleteTemporary),
    PROC_CALL_MEMBER(ChapterSequence::ProcSequence::SetSharedTextureFromUserData),
    PROC_CALL_MEMBER(ChapterSequence::ProcSequence::ScriptLoad),
    PROC_CALL_MEMBER(ChapterSequence::ProcSequence::MessLoad),
    PROC_CALL_MEMBER(ChapterSequence::ProcSequence::ContentsSoundLoad),
    PROC_JUMP_IF_MEMBER(ChapterSequence::ProcSequence::IsOpeningSkip, 1),
    PROC_CALL(ChapterTitleSequence::Create),
    PROC_CALL_MEMBER(ChapterSequence::ProcSequence::UnitPoolSortStoreForOpening),
    PROC_CALL(event::Opening::Trigger),
    PROC_CALL_MEMBER(ChapterSequence::ProcSequence::UnitPoolSortRestoreForOpening),
    PROC_LABEL(1),
    PROC_JUMP_IF_MEMBER(ChapterSequence::ProcSequence::IsMapLoadSkip, 2),
    PROC_CALL_MEMBER(ChapterSequence::ProcSequence::RandomInitializeBeforeMapLoad),
    PROC_CALL(event::MapLoad::Trigger),
    PROC_CALL_MEMBER(ChapterSequence::ProcSequence::SpecialDispos),
    PROC_LABEL(2),
    PROC_CALL_MEMBER(ChapterSequence::ProcSequence::MapSetting),
    PROC_CALL(map::Draw::Create),
    PROC_CALL_MEMBER(ChapterSequence::ProcSequence::MapSettingEvent),
    PROC_JUMP_UNLESS_MEMBER(ChapterSequence::ProcSequence::IsSortieSkip, 3),
    PROC_CALL_ARGS(Fade::BlackIn, 250, 0),
    PROC_CALL_ARGS(Fade::BlackIn, 250, 1),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 0),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 1),
    PROC_LABEL(3),
    PROC_JUMP_IF_MEMBER(ChapterSequence::ProcSequence::IsSortieSkip, 4),
    PROC_CALL_ARG(GameUserData::SetSequenceForDesc, 4),
    PROC_CALL(sortie::Sequence::CreateWithFadeIn),
    PROC_CALL_MEMBER(ChapterSequence::ProcSequence::SortieBranch),
    PROC_CALL(map::SequenceHelper::SetCameraFirst),
    PROC_CALL_MEMBER(ChapterSequence::ProcSequence::SortieEnd),
    PROC_CALL(event::AfterSortie::Trigger),
    PROC_JUMP(5),
    PROC_LABEL(4),
    PROC_CALL_MEMBER(ChapterSequence::ProcSequence::SortieEndForSkip),
    PROC_LABEL(5),
    PROC_CALL_ARG(GameUserData::SetSequenceForDesc, 5),
    PROC_CALL_PROC_ARG(Proc::ResDelayBind, 1),
    PROC_CALL(File::Sweep),
    PROC_CALL_MEMBER(ChapterSequence::ProcSequence::MapSequenceCreate),
    PROC_LABEL(6),
    PROC_CALL_ARGS(Fade::BlackOut, 250, 0),
    PROC_CALL_ARGS(Fade::BlackOut, 250, 1),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 0),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 1),
    PROC_CALL(map::Draw::Delete),
    PROC_CALL_MEMBER(ChapterSequence::ProcSequence::MapEnd),
    PROC_CALL(event::MapFree::Trigger),
    PROC_CALL_MEMBER(ChapterSequence::ProcSequence::MapEndBranch),
    PROC_LABEL(7),
    PROC_CALL(event::Ending::Trigger),
    PROC_CALL_MEMBER(ChapterSequence::ProcSequence::ChapterEndForComplete),
    PROC_CALL_MEMBER(ChapterSequence::ProcSequence::CastleAfterBattleSequenceForComplete),
    PROC_JUMP(13),
    PROC_LABEL(8),
    PROC_CALL_MEMBER(ChapterSequence::ProcSequence::ChapterEndForGameOver),
    PROC_CALL_MEMBER(ChapterSequence::ProcSequence::CastleAfterBattleSequenceForGameOver),
    PROC_JUMP(13),
    PROC_LABEL(9),
    PROC_JUMP(13),
    PROC_LABEL(10),
    PROC_CALL_MEMBER(ChapterSequence::ProcSequence::SetupFromGameBackupHeader),
    PROC_CALL_MEMBER(ChapterSequence::ProcSequence::SetupBranch),
    PROC_CALL_MEMBER(ChapterSequence::ProcSequence::BackupLoad),
    PROC_CALL_MEMBER(ChapterSequence::ProcSequence::BackupRelease),
    PROC_CALL_MEMBER(ChapterSequence::ProcSequence::BackupBranch),
    PROC_JUMP(0),
    PROC_LABEL(11),
    PROC_YIELD,
    PROC_CALL_MEMBER(ChapterSequence::ProcSequence::ScriptLoad),
    PROC_CALL_MEMBER(ChapterSequence::ProcSequence::AddContentNormalizeUnitEscape),
    PROC_CALL(event::MapFree::Trigger),
    PROC_CALL_PROC_ARG(Proc::ResDelayBind, 1),
    PROC_CALL_MEMBER(ChapterSequence::ProcSequence::AddContentNormalizeMessage),
    PROC_JUMP(13),
    PROC_LABEL(13),
    PROC_CALL_MEMBER(ChapterSequence::ProcSequence::ContentsSoundFree),
    PROC_CALL_MEMBER(ChapterSequence::ProcSequence::MessFree),
    PROC_CALL_MEMBER(ChapterSequence::ProcSequence::ScriptFree),
    PROC_CALL_PROC_ARG(Proc::ResDelayBind, 1),
    PROC_CALL(UnitIconManager::Sweep),
    PROC_CALL(File::Sweep),
    PROC_CALL_MEMBER(ChapterSequence::ProcSequence::JumpRestart),
    PROC_END,
};
