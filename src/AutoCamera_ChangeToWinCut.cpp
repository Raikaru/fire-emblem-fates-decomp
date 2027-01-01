#pragma Otime

struct AutoCamera {
    unsigned char padding[0x24];

    void ChangeToWinCut(int);
};

// Retail symbol: AutoCamera::ChangeToWinCut(int)
void AutoCamera::ChangeToWinCut(int value) {
    unsigned char mode = 2;
    *reinterpret_cast<int *>(
        reinterpret_cast<unsigned char *>(this) + 0x24) = value;

    *reinterpret_cast<unsigned char *>(
        reinterpret_cast<unsigned char *>(this) + 0x13) = mode;

    typedef void (*Callback)(AutoCamera *);
    Callback callback = reinterpret_cast<Callback>(
        (*reinterpret_cast<Callback **>(this))[6]);

    callback(this);
}
