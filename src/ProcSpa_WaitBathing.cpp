#pragma Otime
struct ProcInst {
    void WaitMSec(int) __attribute__((noinline));
};
struct ProcSpa : ProcInst {
    void WaitBathing(void) __attribute__((noinline, used));
};
void ProcSpa::WaitBathing(void) {
    this->WaitMSec(6500);
}
