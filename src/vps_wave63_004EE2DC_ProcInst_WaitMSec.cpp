#pragma Otime
struct ProcInst {
    unsigned char pad[0x2a];
    short waitFrame;
    void WaitMSec(int) __attribute__((noinline,used));
};
void ProcInst::WaitMSec(int value) {
    waitFrame = (short)(value * 0.06f);
}
