#pragma Otime

struct GameSkip {
    unsigned char value0;
    unsigned char pad[3];
    unsigned int value4;
    void Escape(void);
};

void GameSkip::Escape(void) {
    if (value0 != 0)
        value4 |= 4;
}
