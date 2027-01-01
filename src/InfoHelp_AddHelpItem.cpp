#pragma Otime
#include "InfoHelp.h"
#include "HelpItemBase.h"

void InfoHelp::AddHelpItem(HelpItemBase *value) {
    value->next = item;
    item = value;
}
