#include "title_ProcMyUnitEdit.h"

void title::ProcMyUnitEdit::Branch() {
    if (callMode == CALL_MODE_MyRoom) Jump(9);
}
