#ifndef FATES_GAME_GRAPHICS_WALLPAPER_PROCESS_H
#define FATES_GAME_GRAPHICS_WALLPAPER_PROCESS_H

struct ProcInst;

namespace game {
namespace graphics {
namespace Wallpaper {

void DrawLower(int);

namespace Process {

void Create(ProcInst *);
void Hide(void);
void SetAnimeOff(bool);
void Show(void);

}  // namespace Process
}  // namespace Wallpaper
}  // namespace graphics
}  // namespace game

#endif
