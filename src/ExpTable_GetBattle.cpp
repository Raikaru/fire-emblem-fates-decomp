#pragma Otime
#include "ExpTableData.h"
#include "ExpTable.h"

extern ExpTableData *g_exp_table;
unsigned char *ExpTable::GetBattle(int index) { return g_exp_table->battle + index * 72; }
