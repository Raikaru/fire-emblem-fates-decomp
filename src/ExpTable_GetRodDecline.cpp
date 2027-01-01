#pragma Otime
struct ExpTableData { unsigned char *battle; unsigned char *battleThreshold; unsigned char *rodDecline; unsigned char *rodHighDecline; unsigned char *dance; unsigned char *supportDecline; };
extern ExpTableData *g_exp_table;
struct ExpTable { static unsigned char *GetRodDecline(int) __attribute__((noinline,used)); };
unsigned char *ExpTable::GetRodDecline(int index) { return g_exp_table->rodDecline + index * 40; }
