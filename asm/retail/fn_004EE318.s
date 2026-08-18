.syntax unified
.text
.global _fates_text
_fates_text:

.arm
ProcInst_Destructor:
    @ StackTrace: ProcInst::~ProcInst(void)
    bx lr    @ 004EE318
