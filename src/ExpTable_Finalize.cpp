#pragma Otime
#include "ExpTableData.h"
#include "ExpTable.h"

extern ExpTableData *g_exp_table;
void ExpTable::Finalize(void) { if (g_exp_table) g_exp_table = 0; }
