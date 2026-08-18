.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_005087DC:
    @ StackTrace: PackageFile::GetData(int) const
    ldr r0, [r0, #4]    @ 005087DC
    cmp r0, #0    @ 005087E0
    beq 0x005087FC    @ 005087E4
    ldr r2, [r0, #0x88]    @ 005087E8
    ldr r0, [r0, #0x8C]    @ 005087EC
    add r1, r2, r1, lsl #4    @ 005087F0
    ldr r1, [r1, #0x0C]    @ 005087F4
    add r0, r0, r1    @ 005087F8
    bx lr    @ 005087FC
