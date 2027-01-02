// Retail symbol: __sti___15_CastleWorld_cpp
// Builds the global data of CastleWorld.cpp. The rest of that file is not here yet.
#include "GameColors.h"
#include "StructData.h"

struct AccessoryData;
namespace castle { struct AreaData; }
namespace castle { struct TerrainData; }
template struct StructData<AccessoryData>;
template struct StructData<castle::AreaData>;
template struct StructData<castle::TerrainData>;
