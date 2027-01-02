#pragma Otime
#include "Unit.h"
#include "unit_Edit.h"
#include "std_nothrow.h"

void Unit::CreateEdit(const unit::Edit *source) {
    if (!edit) {
        edit = new (std::nothrow) unit::Edit;
    }
    edit->SetDefault();
    edit->Copy(source);
    UpdateEdit();
}
