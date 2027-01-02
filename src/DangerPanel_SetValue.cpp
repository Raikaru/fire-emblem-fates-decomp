#pragma diag_suppress 1549
#pragma Otime
#include "ConfigMenuItems.h"
#include "GameConfigData.h"
#include "Map.h"
#include "map_Image.h"
namespace {
__attribute__((used)) void DangerPanel::SetValue(int value) {
    g_GameConfigData->dangerPanel = value;
    if (Map::Get()) map::Image::s_instance->danger.Update();
}
}
