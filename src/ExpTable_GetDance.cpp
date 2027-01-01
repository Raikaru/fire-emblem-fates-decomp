#pragma Otime
#include "ExpTableData.h"
#include "ExpTable.h"

extern ExpTableData *g_exp_table;
unsigned char *ExpTable::GetDance(int index) { return g_exp_table->dance + index * 40; }
