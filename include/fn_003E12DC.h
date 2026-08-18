#ifndef FATES_FN_003E12DC_H
#define FATES_FN_003E12DC_H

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

#endif // FATES_FN_003E12DC_H
