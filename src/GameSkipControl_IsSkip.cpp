#pragma Otime
struct GameSkipControl {
    unsigned char *state;
    int IsSkip(void) const __attribute__((noinline,used));
};
int GameSkipControl::IsSkip(void) const {
    if (state == 0) return 0;
    if (*state == 0) return 0;
    return 1;
}
