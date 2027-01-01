#include "game_graphics_NameWindow.h"

namespace game {
namespace graphics {
struct FaceWindow {
    char pad[4];
    NameWindow nameWindow;   // 0x04
    void DrawName(void);
};
}
}

namespace game {
namespace graphics {

__attribute__((used))
void FaceWindow::DrawName(void) {
    this->nameWindow.Draw();
}

}
}
