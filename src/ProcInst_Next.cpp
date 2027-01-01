#pragma Otime
struct ProcInst {
    unsigned char pad[8];
    ProcInst *next;
    ProcInst *Next(void) __attribute__((noinline,used));
};
ProcInst *ProcInst::Next(void) {
    ProcInst *value = next;
    if (value && *(unsigned char *)value)
        next = (ProcInst *)((unsigned char *)value + 0x14);
    return this;
}
