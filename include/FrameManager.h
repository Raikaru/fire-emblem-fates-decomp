#ifndef FATES_FRAME_MANAGER_H
#define FATES_FRAME_MANAGER_H

namespace FrameManager {
struct LayoutItem {
    void Draw(int);
    int GetPositionX(void) const;
};
struct LayoutItemIconText {
    unsigned char pad[0x10];
    int positionX;
    void SetPositionX(int);
};
}

#endif
