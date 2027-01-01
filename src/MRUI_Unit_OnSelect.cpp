#pragma Otime
struct BasicMenuItem {
    __attribute__((noinline)) void OnSelect(void);
};
struct MRUI_Unit : BasicMenuItem {
    __attribute__((noinline, used)) void OnSelect(void);
};
void MRUI_Unit::OnSelect(void) {
    BasicMenuItem::OnSelect();
}
