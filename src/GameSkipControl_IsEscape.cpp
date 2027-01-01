#pragma Otime
struct GameSkipControl {
    unsigned char *state;
    int IsEscape(void) const __attribute__((noinline,used));
};
int GameSkipControl::IsEscape(void) const {
    if (state == 0) {
        return 0;
    }
    return (*reinterpret_cast<unsigned int *>(state + 4) & 4) >> 2;
}
