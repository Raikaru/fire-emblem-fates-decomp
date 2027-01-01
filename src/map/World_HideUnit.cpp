#pragma Otime
// map::World::HideUnit
struct SceneNode {
    __attribute__((noinline)) void SetVisible(int visible, bool enable);
};
namespace map {
struct World {
    unsigned char pad[8];
    SceneNode *sceneNode;
    __attribute__((noinline, used)) void HideUnit(void);
};
void World::HideUnit(void) {
    sceneNode->SetVisible(3, false);
}
}
