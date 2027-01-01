#pragma Otime
struct ExpTableData { unsigned char *battle; unsigned char *battleThreshold; unsigned char *rodDecline; unsigned char *rodHighDecline; unsigned char *dance; unsigned char *supportDecline; };
extern ExpTableData *g_exp_table;
struct ExpTable { static unsigned char *GetSupportDecline(int) __attribute__((noinline,used)); };
unsigned char *ExpTable::GetSupportDecline(int index) { return g_exp_table->supportDecline + index * 40; }
