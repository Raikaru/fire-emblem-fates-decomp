#include "Job.h"
int Job::GetWeaponIcon(ItemKind::Type kind) const {
    if (kind != ItemKind::Type7) return kind+9;
    for (int i=14; i<=19; ++i)
        if (CanEquipFromSubKind(static_cast<ItemSubKind::Type>(i))) return i+2;
    return 0;
}
