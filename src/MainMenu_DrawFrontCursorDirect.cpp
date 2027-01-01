#pragma Otime
struct GameMenu {
    void DrawFrontCursorDirect(int, int, int) __attribute__((noinline));
};
struct MainMenu : GameMenu {
    unsigned char pad[0x50];
    unsigned int flags;
    void DrawFrontCursorDirect(int, int, int) __attribute__((noinline,used));
};
void MainMenu::DrawFrontCursorDirect(int x, int y, int z) {
    if (!(flags & 0x900))
        GameMenu::DrawFrontCursorDirect(x, y, z);
}
