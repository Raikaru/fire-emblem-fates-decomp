#pragma Otime
extern unsigned char g_extsave_state[];
struct ExtSave { static void *GetRoot(void) __attribute__((noinline,used)); };
void *ExtSave::GetRoot(void) { return *reinterpret_cast<void **>(g_extsave_state + 4); }
