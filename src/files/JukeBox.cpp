// Retail symbol: __sti___11_JukeBox_cpp
// Builds the global data of JukeBox.cpp. The rest of that file is not here yet.
#include "GameColors.h"
#include "GameSoundArchive.h"
#include "StructData.h"

namespace {
struct EncountList {
    int unk00;
    int unk04;
    int unk08;
    EncountList(void) : unk00(0), unk04(0), unk08(0) {}
};
EncountList s_encountList;
}

struct Museum;
struct AccessoryData;
template struct StructData<Museum>;
template struct StructData<AccessoryData>;
