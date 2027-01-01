#pragma Otime
struct Proc {
    static void *FindByName(const char *) __attribute__((noinline));
};
struct FaceCutIn {
    void *GetProc(void) __attribute__((noinline,used));
};
void *FaceCutIn::GetProc(void) {
    return Proc::FindByName("FaceCutIn");
}
