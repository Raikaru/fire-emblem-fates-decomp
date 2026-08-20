#pragma Otime
struct GameSkipControl {
    int IsSkip(void) const __attribute__((noinline));
};
struct ProcInst {
    void Next(void) __attribute__((noinline));
};
struct ProcSpa : ProcInst {
    unsigned char pad[0x2f4];
    GameSkipControl skip;
    void WaitSkipEnd(void) __attribute__((noinline, used));
};
void ProcSpa::WaitSkipEnd(void) {
    if (!this->skip.IsSkip()) this->Next();
}
