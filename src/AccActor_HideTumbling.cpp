#pragma Otime
struct SceneNode { void SetVisible(int, bool) __attribute__((noinline)); };
struct AccActor { unsigned char pad[0x178]; int tumbling; void HideTumbling(void) __attribute__((noinline, used)); };
void AccActor::HideTumbling(void) {
    if (tumbling >= 0) {
        ((SceneNode *)this)->SetVisible(1, false);
        tumbling = -1;
    }
}
