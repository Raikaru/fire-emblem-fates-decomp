#include "title_MyUnitEdit.h"
#include "title_ProcMyUnitEdit.h"

// Retail symbol: title::MyUnitEdit::CreateByMyRoom(ProcInst*)

namespace title {
void MyUnitEdit::CreateByMyRoom(ProcInst* proc) {
    ProcMyUnitEdit::Create(proc, ProcMyUnitEdit::CALL_MODE_MyRoom);
}
} // namespace title
