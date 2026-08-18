.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00508874:
    @ StackTrace: PackageFile::GetSize(int) const
    ldr r0, [r0, #4]    @ 00508874
    cmp r0, #0    @ 00508878
    beq 0x0050888C    @ 0050887C
    ldr r0, [r0, #0x88]    @ 00508880
    add r0, r0, r1, lsl #4    @ 00508884
    ldr r0, [r0, #8]    @ 00508888
    bx lr    @ 0050888C
