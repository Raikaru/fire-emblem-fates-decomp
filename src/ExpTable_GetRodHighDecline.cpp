#pragma Otime
#include "ExpTableData.h"
#include "ExpTable.h"

extern ExpTableData *g_exp_table;
unsigned char *ExpTable::GetRodHighDecline(int index) { return g_exp_table->rodHighDecline + index * 4; }
