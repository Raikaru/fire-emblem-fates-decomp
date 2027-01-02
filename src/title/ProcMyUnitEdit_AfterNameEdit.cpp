#include "title_ProcMyUnitEdit.h"
#include "TextEditor.h"

void title::ProcMyUnitEdit::AfterNameEdit() {
    if (TextEditor::IsDecide()) {
        edit.SetName(TextEditor::GetText());
    } else if (!nameEditOptional) {
        Jump(2);
    }
}
