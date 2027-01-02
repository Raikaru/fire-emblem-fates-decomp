#include "title_ProcMyUnitEdit.h"
#include "TextEditor.h"

void title::ProcMyUnitEdit::CreateNameEdit() {
    menuState = 0;
    TextEditor::Create(this,84,13,edit.name,TextEditor::Checker::Type2,999,0,-28);
}
