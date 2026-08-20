#pragma Otime
extern signed char g_extsave_mount;
struct ExtSave { static int IsMount(void) __attribute__((noinline,used)); };
int ExtSave::IsMount(void) { return g_extsave_mount; }
