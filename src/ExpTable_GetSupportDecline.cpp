#pragma Otime
#include "ExpTableData.h"
#include "ExpTable.h"

extern ExpTableData *g_exp_table;
unsigned char *ExpTable::GetSupportDecline(int index) { return g_exp_table->supportDecline + index * 40; }
