#pragma Otime
struct ExpTableData { unsigned char *battle; unsigned char *battleThreshold; unsigned char *rodDecline; unsigned char *rodHighDecline; unsigned char *dance; unsigned char *supportDecline; };
extern ExpTableData *g_exp_table;
struct ExpTable { static void Finalize(void) __attribute__((noinline,used)); };
void ExpTable::Finalize(void) { if (g_exp_table) g_exp_table = 0; }
