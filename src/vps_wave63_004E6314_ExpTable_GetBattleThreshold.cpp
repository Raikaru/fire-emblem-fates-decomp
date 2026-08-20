#pragma Otime
struct ExpTableData { unsigned char *battle; unsigned char *battleThreshold; unsigned char *rodDecline; unsigned char *rodHighDecline; unsigned char *dance; unsigned char *supportDecline; };
extern ExpTableData *g_exp_table;
struct ExpTable { static unsigned char *GetBattleThreshold(int) __attribute__((noinline,used)); };
unsigned char *ExpTable::GetBattleThreshold(int index) { return g_exp_table->battleThreshold + index * 24; }
