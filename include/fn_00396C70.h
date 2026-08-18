#pragma once

struct BindManager {
    unsigned int count;
    int Bind(void);
    int Unbind(void);
};

struct AABB {
    float minX;
    float minY;
    float minZ;
    float maxX;
    float maxY;
    float maxZ;

    void Reset(void) __attribute__((noinline,used));
};

struct SceneNode {
    unsigned char pad[0x14];
    unsigned char flags; // +0x14
    unsigned char gap_15[0x0b];
    AABB localBox; // +0x20

    void SetVisible(int visible, bool enable);
    bool IsVisible(int bit) const __attribute__((noinline,used));
    void SetLocalBox(const AABB &box) __attribute__((noinline,used));
    void ResetLocalBox(void) __attribute__((noinline,used));
};

namespace map {
struct World {
    char _0x00[0x08];
    SceneNode* sceneNode;     // 0x08
    char _0x0C[0x0C];
    BindManager manager;      // 0x18
    void Bind(void);
    void Unbind(void);
    void ShowUnit(void);
};
}
