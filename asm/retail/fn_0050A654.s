.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_0050A654:
    @ StackTrace: ContentsGlobal::GetTurn(unsigned short) const
    cmp r1, #0x100    @ 0050A654
    ldrblo r0, [r0, r1]    @ 0050A658
    movhs r0, #0    @ 0050A65C
    bx lr    @ 0050A660

