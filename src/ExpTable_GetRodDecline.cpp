#pragma Otime
#include "ExpTableData.h"
#include "ExpTable.h"

extern ExpTableData *g_exp_table;
unsigned char *ExpTable::GetRodDecline(int index) { return g_exp_table->rodDecline + index * 40; }
