#include "sortie_skill_CommonMenu.h"

// Retail symbol: sortie::skill::CommonMenu::GetSkill(void)
int sortie::skill::CommonMenu::GetSkill(void) {
    unsigned int i = index;
    Skill **p = skills;
    return p[i]->GetSkill();
}
