#ifndef FATES_ITEM_SKILL_H
#define FATES_ITEM_SKILL_H

struct ItemSkill {
    unsigned int index;  // 0x00

    static const ItemSkill *Get(const char *name);
};

#endif
