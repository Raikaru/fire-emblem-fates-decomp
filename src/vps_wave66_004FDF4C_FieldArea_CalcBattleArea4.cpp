#pragma Otime
struct FieldArea {
    void CalcBattleArea(int,int,int,int,int) __attribute__((noinline));
    void CalcBattleArea(int,int,int,int) __attribute__((noinline,used));
};
void FieldArea::CalcBattleArea(int x1, int y1, int x2, int y2) {
    CalcBattleArea(x1, y1, x2, y2, 4);
}
