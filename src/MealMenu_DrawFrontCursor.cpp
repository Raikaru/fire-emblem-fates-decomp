#pragma Otime
struct BasicMenu { void DrawFrontCursor(void) __attribute__((noinline)); };
struct MealMenu : BasicMenu { void DrawFrontCursor(void) __attribute__((noinline,used)); };
void MealMenu::DrawFrontCursor(void) { BasicMenu::DrawFrontCursor(); }
