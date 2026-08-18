#pragma once

struct BindManager {
    unsigned int count;
    int Bind(void);
    int Unbind(void);
};

struct SceneNode {
    void SetVisible(int visible, bool enable);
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
