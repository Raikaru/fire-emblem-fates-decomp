#include "ProcMuseum.h"
#include "prim.h"
#include "castle_cut_functions.h"
#include "game_graphics_Wallpaper_Process.h"

void ProcMuseum::Persistent_Movie() {
    prim::PushState();
    prim::BeginState();
    prim::SetPriority(999);
    prim::EndState();
    game::graphics::Wallpaper::DrawLower(320);
    castle::cut::DrawLowerShop(lowerHelp, 0, 0);
    prim::PopState();
}
