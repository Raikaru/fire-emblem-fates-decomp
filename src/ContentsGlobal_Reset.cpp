#pragma Otime
extern void FlagManagerReset(void *, int) __attribute__((noinline));

struct ContentsGlobal {
    void Reset(void) __attribute__((noinline,used));
};

void ContentsGlobal::Reset(void) {
    FlagManagerReset(this, 0x100);
}
