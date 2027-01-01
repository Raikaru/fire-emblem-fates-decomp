#ifndef FATES_SORTIE_SKILL_COMMONMENUITEM_H
#define FATES_SORTIE_SKILL_COMMONMENUITEM_H

namespace sortie {
namespace skill {

struct CommonMenuItem {
    int IsSplitWindowTypeDisable(void);
    int BuildW(void) __attribute__((noinline, used));
};

}  // namespace skill
}  // namespace sortie

#endif
