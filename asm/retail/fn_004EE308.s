.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_004EE308:
    @ StackTrace: ProcInst::WaitFrame(int)
    strh r1, [r0, #0x2a]    @ 004EE308
    bx lr    @ 004EE30C