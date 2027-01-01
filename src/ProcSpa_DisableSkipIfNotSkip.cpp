#pragma Otime
struct GameSkipControl {
    int IsSkip(void) const __attribute__((noinline));
    void Disable(void) __attribute__((noinline));
};
struct ProcSpa {
    unsigned char pad[0x2f4];
    GameSkipControl skip;
    void DisableSkipIfNotSkip(void) __attribute__((noinline, used));
};
void ProcSpa::DisableSkipIfNotSkip(void) {
    if (!this->skip.IsSkip()) this->skip.Disable();
}
