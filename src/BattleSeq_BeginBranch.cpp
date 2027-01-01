#pragma Otime
struct ProcInst { void Jump(int) __attribute__((noinline)); };
struct BattleSeq : ProcInst {
    unsigned char pad[0x34];
    unsigned char mode;
    void BeginBranch(void) __attribute__((noinline,used));
};
void BattleSeq::BeginBranch(void) {
    switch (mode) {
    case 0: Jump(3); break;
    case 1: Jump(5); break;
    case 2: Jump(7); break;
    default: break;
    }
}
