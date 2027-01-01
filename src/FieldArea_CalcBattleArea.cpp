#pragma Otime
struct FieldArea {
    void CalcBattleArea(int,int,int,int,int) __attribute__((noinline));
    void CalcBattleArea(int,int) __attribute__((noinline,used));
};
void FieldArea::CalcBattleArea(int x, int y) {
    CalcBattleArea(x, y, x, y, 4);
}
