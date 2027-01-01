#include "title_MyUnitEdit.h"

// Retail symbol: title::MyUnitEdit::CreateByMyRoom(ProcInst*)

namespace title {
void MyUnitEdit::CreateByMyRoom(ProcInst* proc) {
    Create(proc, CALL_MODE_MyRoom);
}
} // namespace title
