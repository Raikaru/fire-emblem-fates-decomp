#include "ProcMuseum.h"
#include "prim.h"
#include "castle_cut_functions.h"
#include "game_graphics_Wallpaper_Process.h"
#include "GameSkipControl.h"

void ProcMuseum::ReliancePersistent() {
    if (g_GameSkipData) g_GameSkipData->Tick();
    prim::PushState();
    game::graphics::Wallpaper::DrawLower(320);
    castle::cut::DrawLowerShop(lowerHelp, 0, 0);
    prim::PopState();
}
