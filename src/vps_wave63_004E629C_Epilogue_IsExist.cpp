#pragma Otime
extern unsigned char *g_epilogue;
struct Epilogue { static int IsExist(void) __attribute__((noinline,used)); };
int Epilogue::IsExist(void) { return g_epilogue != 0; }
