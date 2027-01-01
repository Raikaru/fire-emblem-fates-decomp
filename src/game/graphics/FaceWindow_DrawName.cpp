namespace game {
namespace graphics {
struct NameWindow {
    void Draw(void) const;
};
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
