#pragma Otime
namespace LeaveMenuSequence { void CreateSeqBind(void *, void *) __attribute__((noinline)); }
struct ProcJail {
    unsigned char pad[0x7a4];
    void *value;
    void InitLeaveMenuSeq(void) __attribute__((noinline,used));
};
void ProcJail::InitLeaveMenuSeq(void) {
    LeaveMenuSequence::CreateSeqBind((void *)this, value);
}
