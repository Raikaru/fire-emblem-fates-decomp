#ifndef FATES_UNIT_H
#define FATES_UNIT_H

#include "unit_AI.h"
#include "unit_Cloth.h"
#include "unit_Enhance.h"
#include "unit_EquipSkillPool.h"
#include "unit_Identifier.h"
#include "unit_Item.h"
#include "unit_Record.h"
#include "Flags64.h"
#include "Force.h"
#include "ItemKind.h"

namespace game { namespace packet { struct ExtendedUnit; } }
struct Job;
struct Person;
struct Stream;

namespace map {
struct Actor;
}

namespace unit {
struct Edit;
struct Family;

namespace detail {
struct EnhanceDefinition {
    enum Type { TYPE_0 = 0 };
};
}
}

// The one definition of Unit. Offsets and types come from retail: mainly the
// constructor (0x003D9490), Clear (0x003D77EC), operator= (0x003D9604), and
// Serialize (0x005347C4). Names describe observed use; unkXX members are
// proven to exist, but their meaning is not known yet.
struct Unit {
    const wchar_t *GetName() const;
    int GetLimit(int index) const;
    int GetForceAbsentType() const;
    int ItemAdd(const unit::Item *);
    void ItemMove(int, int);
    unsigned long long IsItemSkillCanEquip(unsigned long long) const;
    enum { ITEM_MAX = 5, EQUIP_SKILL_MAX = 5, CAPABILITY_MAX = 8 };

    struct ExpMode {
        enum Type { TYPE_0 = 0 };
    };

    unsigned long long privateSkills;         // 0x000: 64-bit PrivateSkill mask
    unsigned long long status;                // 0x008: 64-bit state mask
    Unit *prev;                               // 0x010: GetPrev
    Unit *next;                               // 0x014: GetNext
    unit::Identifier identifier;              // 0x018
    unit::Enhance enhance;                    // 0x028
    unit::EquipSkillPool equipSkillPool;      // 0x03F
    unsigned char pad53;                      // 0x053
    unit::AI ai;                              // 0x054
    unit::Cloth cloth;                        // 0x08C
    unit::Record record;                      // 0x094
    Person *person;                           // 0x09C
    Job *job;                                 // 0x0A0
    Force *force;                             // 0x0A4
    Unit *doublePartner;                      // 0x0A8: DoubleOn/DoubleOff
    Unit *clone;                              // 0x0AC
    unit::Edit *edit;                         // 0x0B0
    unit::Family *family;                     // 0x0B4
    map::Actor *actor;                        // 0x0B8
    unsigned int classChangeSeed;             // 0x0BC
    unsigned int levelUpSeed;                 // 0x0C0
    unsigned int unkC4;                       // 0x0C4: random, set by CreateImpl
    signed char capability[CAPABILITY_MAX];   // 0x0C8: offset from person + job
    signed char limitOffset[CAPABILITY_MAX];  // 0x0D0: UpdateLimitOffset
    signed char limitOffsetMin[CAPABILITY_MAX]; // 0x0D8: floor for limitOffset
    signed char unkE0[8];                     // 0x0E0
    unsigned char weaponExp[8];               // 0x0E8: indexed by ItemKind::Type
    unsigned char index;                      // 0x0F0: UnitPool index
    unsigned char level;                      // 0x0F1
    unsigned char unkF2;                      // 0x0F2
    signed char hp;                           // 0x0F3
    signed char x;                            // 0x0F4: map position
    signed char z;                            // 0x0F5
    signed char disposX;                      // 0x0F6: starting position
    signed char disposZ;                      // 0x0F7
    Person *dontAttackPerson;                 // 0x0F8: IsDontAttack
    unsigned short unkFC;                     // 0x0FC
    short equipSkills[EQUIP_SKILL_MAX];       // 0x0FE
    unit::Item items[ITEM_MAX];               // 0x108
    unsigned char *reliance;                  // 0x11C
    unsigned char *chapterReliance;           // 0x120
    unsigned char relianceSize;               // 0x124
    unsigned char chapterRelianceSize;        // 0x125
    unsigned short unkPersonId;               // 0x126
    unsigned short unkJobId128;               // 0x128
    unsigned short unkJobId12A;               // 0x12A
    unsigned char unk12C;                     // 0x12C
    unsigned char unk12D;                     // 0x12D
    unsigned char dontAttackForceMask;        // 0x12E: bit per Force::Type
    signed char unk12F;                       // 0x12F
    unsigned char limitLevelCount;            // 0x130: GetLimitLevel multiplier
    unsigned char belong;                     // 0x131
    unsigned char unk132;                     // 0x132
    unsigned char unk133;                     // 0x133
    unsigned char entrust;                    // 0x134: GetEntrustForCount
    unsigned char unk135;                     // 0x135
    unsigned char captureNameIndex;           // 0x136: GetName
    unsigned char pad137;                     // 0x137
    unsigned short unk138;                    // 0x138
    unsigned short unk13A;                    // 0x13A
    unsigned char hairColor[4];               // 0x13C

    bool TstStatus(const unsigned long long &mask) const { return flags64::Test(status, mask); }

    Unit &operator=(const Unit &);

    void Copy(const Unit *other);
    void CreateActor(void);
    void DetachClone(void);
    void ItemPutOffAll(void);
    void ItemTakeOff(int index);
    map::Actor *ReplaceActor(map::Actor *newActor);
    void SetPlayerBelong(void);
    void UpdateClone(void);
    void UpdateCloneHP(void);
    void CreateFromExtendedPacket(const game::packet::ExtendedUnit *packet, bool flag);
    void Transfer(Force::Type type, bool flag);
    void TransferForSortie(Force::Type type, bool flag);
    void DoubleOn(Unit *unit);
    bool IsUnique(void) const;

    void Serialize(Stream *stream) const;
    void CreateEdit(const unit::Edit *);
    void UpdateHairColor(void);
    void UpdateEdit(void);
    void DeleteChapterReliance(void);
    void DeleteReliance(void);
    int GetChapterReliance(const Unit *) const;
    bool IsReliance(const Unit *) const;
    bool IsFamilyBrotherSister(const Unit *) const;
    void CreateChapterReliance(const unsigned char *);

    int CanKeyDoor(void) const;
    int GetDoubleMovePower(const Unit *unit) const;
    int GetDualExpDamage(ExpMode::Type mode, const Unit *unit) const;
    int GetEquipSkillProbability(short index, bool flag) const;
    int GetExpDamage(ExpMode::Type mode, const Unit *unit) const;
    Unit *GetFamilyChild(const Unit *unit) const;
    Unit *GetFamilyChildImpl(const Unit *unit) const;
    int GetHasEquipSkillNum(void) const;
    int GetHasItemNum(void) const;
    int GetLimitLevel(void) const;
    Person *GetMarrigePerson(void) const;
    const char *GetMarrigePid(void) const;
    int GetMHPImpl(bool, bool, unit::detail::EnhanceDefinition::Type) const;
    int GetMovePower(bool, unit::detail::EnhanceDefinition::Type) const;
    int GetEntrustForAI(void) const;
    int GetShowLevel(void) const;
    bool IsDontAttack(const Unit *unit, bool check) const;
    bool IsEquipSkill(short index) const;
    int GetWeaponExp(ItemKind::Type kind) const;
    unit::Item *GetItemEquipped(void) const;
    unsigned int GetCategory(void) const;
    bool CanItemEquip(const unit::Item *item, bool a, bool b) const;
    bool IsInvisible(void) const;
    int GetRelianceLevel(const Unit *unit) const;
    int GetRelianceScoreForUnitStatus(const Unit *unit) const;
    int HasCheerSkill(void) const;
    int GetItemIndexEquipped(void) const;
    int GetItemHealPower(const unit::Item *) const;
};

// UnitPool::Get (0x004F6174) steps by 0x140 bytes per unit.
typedef char UnitSizeCheck[sizeof(Unit) == 0x140 ? 1 : -1];

#endif
