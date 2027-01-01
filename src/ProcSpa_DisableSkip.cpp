#pragma Otime
struct GameSkipControl {
    void Disable(void) __attribute__((noinline));
};
struct ProcSpa {
    unsigned char pad[0x2f4];
    GameSkipControl skip;
    void DisableSkip(void) __attribute__((noinline, used));
};
void ProcSpa::DisableSkip(void) {
    this->skip.Disable();
}
