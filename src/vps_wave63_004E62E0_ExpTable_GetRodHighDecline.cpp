#pragma Otime
struct ExpTableData { unsigned char *battle; unsigned char *battleThreshold; unsigned char *rodDecline; unsigned char *rodHighDecline; unsigned char *dance; unsigned char *supportDecline; };
extern ExpTableData *g_exp_table;
struct ExpTable { static unsigned char *GetRodHighDecline(int) __attribute__((noinline,used)); };
unsigned char *ExpTable::GetRodHighDecline(int index) { return g_exp_table->rodHighDecline + index * 4; }
