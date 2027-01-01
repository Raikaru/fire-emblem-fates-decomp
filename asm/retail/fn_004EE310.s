.syntax unified
.text
.global _fates_text
_fates_text:

.arm
ProcInst_DeletingDestructor:
    @ StackTrace: ProcInst::~ProcInst(void)
    b _ZdlPv    @ 004EE310
