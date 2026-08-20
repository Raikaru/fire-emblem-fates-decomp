#pragma Otime
struct BattleUnit {
    unsigned char pad[0x7c];
    void *state;
    int IsStealth(void) const __attribute__((noinline, used));
};
int BattleUnit::IsStealth(void) const {
    return (*(unsigned int *)((char *)state + 0x1010) & 0x20) >> 5;
}
