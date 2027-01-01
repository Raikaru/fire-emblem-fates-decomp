#pragma Otime
#include "ExpTableData.h"
#include "ExpTable.h"

extern ExpTableData *g_exp_table;
void ExpTable::Initialize(const void *value) { g_exp_table = (ExpTableData *)value; }
