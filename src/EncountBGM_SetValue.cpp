#pragma diag_suppress 1549
#pragma Otime
#include "ConfigMenuItems.h"
#include "GameConfigData.h"
#include "Map.h"
#include "map_sound.h"
#include "map_sound_Bgm_decls.h"
namespace castle { namespace JukeBox { const char *GetBgmLabel(int); } }
namespace {
__attribute__((used)) void EncountBGM::SetValue(int value) {
    g_GameConfigData->encounterBGM = values[value];
    if (Map::Get()) {
        map::sound::SetMapBgmName(castle::JukeBox::GetBgmLabel(values[value]));
        map::sound::Bgm::ResetPosition(0);
        map::sound::Bgm::Map::Play(0);
    }
}
}
