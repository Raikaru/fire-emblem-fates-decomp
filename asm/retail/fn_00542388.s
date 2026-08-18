.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00542388:
    @ StackTrace: castle::AreaObj::GetColsRadius(void) const
    vldr s0, [r0, #0x28]    @ 00542388
    bx lr                   @ 0054238C