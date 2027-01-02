// Retail symbol: __sti___10_AIDual_cpp
// Retail symbol: AIThink::GetDualScore(Unit*,int,int)
// Part of AIDual.cpp: its global data and some of its functions. The rest is not here yet.
#include "GameColors.h"
#include "AIThink.h"
#include "map_BattleDualUnitEnumerator.h"
#include "Force.h"
#include "map_Image.h"

int AIThink::GetDualScore(Unit *unit, int a, int b) {
    map::BattleDualUnitEnumerator enumerator(unit, a, b);
    map::BattleDualUnitEnumerator *e = &enumerator;
    if (e->count <= 0)
        return 0;
    Unit *target = e->units[e->index];
    if (target == 0)
        return 0;
    if (target->GetItemIndexEquipped() < 0)
        return 1;
    if (!unit->IsReliance(target))
        return 2;
    return unit->GetRelianceLevel(target) + 3;
}

template <class T> inline const T &Max(const T &a, const T &b) { const T *p = &a; if (b > a) p = &b; return *p; }
template <class T> inline const T &Min(const T &a, const T &b) { const T *p = &b; if (a < *p) p = &a; return *p; }

// Not matching yet: 31 words differ.
int AIThink::IsDualSupportUnit(Unit *unit, int x, int z) {
    if (unit->doublePartner != 0)
        return 1;
    short xMin = Max((int)map::Image::s_instance->left, x - 1);
    short yMin = Max((int)map::Image::s_instance->top, z - 1);
    short xMax = Min((int)map::Image::s_instance->right - 1, x + 1);
    short yMax = Min(z + 1, (int)map::Image::s_instance->bottom - 1);
    for (int y = yMin; y <= yMax; y++) {
        for (int x2 = xMin; x2 <= xMax; x2++) {
            int dx = x - x2;
            if (dx < 0) dx = -dx;
            int dz = z - y;
            if (dz < 0) dz = -dz;
            if (dx + dz != 1)
                continue;
            Unit *other = map::Image::s_instance->unit.GetUnit(x2, y);
            if (other == 0)
                continue;
            if (other->force->type == unit->force->type)
                return 1;
        }
    }
    return 0;
}
