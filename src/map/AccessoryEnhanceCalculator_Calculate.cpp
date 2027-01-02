// Retail symbol: map::AccessoryEnhanceCalculator::Calculate(void)
#include "map_AccessoryEnhanceCalculator.h"
#include "Unit.h"
#include "GameUserData.h"
#include "Force.h"
#include "map_Situation.h"
#include "AccessoryData.h"
#include "StructList.h"

extern void *g_pMapManager;
extern StructList g_AccessoryDataList;

void map::AccessoryEnhanceCalculator::Calculate(void) {
    if (g_pMapManager == 0)
        return;
    if ((GameUserData::Get()->flags & 0x20) == 0)
        return;
    if (map::Situation::s_instance == 0)
        return;
    if (map::Situation::s_instance->IsVersus())
        return;
    Force::Type type = (Force::Type)unit->force->type;
    if (type >= 3)
        type = Force::Type0;
    if (map::Situation::s_instance->values[type] != 1)
        return;
    for (int i = 0; i < 4; ++i) {
        unit::Cloth *cloth = &unit->cloth;
        unsigned char id = cloth->accessories[i];
        if (id == 0)
            continue;
        AccessoryData *data = (AccessoryData *)g_AccessoryDataList.TryGet(id);
        if (data == 0)
            continue;
        field_4 += data->unk02;
        field_8 += data->unk03;
    }
}
