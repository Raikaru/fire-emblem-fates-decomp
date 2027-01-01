#pragma Otime
#include "ExpTableData.h"
#include "ExpTable.h"

extern ExpTableData *g_exp_table;
unsigned char *ExpTable::GetBattleThreshold(int index) { return g_exp_table->battleThreshold + index * 24; }
