#pragma Otime

struct GameSkip {
    unsigned char value0;
    unsigned char pad[3];
    unsigned int value4;
    int IsWait(void);
};

int GameSkip::IsWait(void) {
    return value0 != 0 && (value0 != 3 || (value4 & 5) != 0);
}
