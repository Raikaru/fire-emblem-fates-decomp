#pragma Otime
struct GameMenu {
    void DrawFrontCursorDirect(int, int, int) __attribute__((noinline));
};
struct UnitMenu : GameMenu {
    void DrawFrontCursorDirect(int, int, int) __attribute__((noinline,used));
};
void UnitMenu::DrawFrontCursorDirect(int x, int y, int z) {
    GameMenu::DrawFrontCursorDirect(x + 4, y, z);
}
