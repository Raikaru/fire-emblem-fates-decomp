.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_005087B0:
    @ StackTrace: PackageFile::GetData(const char*) const
    push {r4, lr}    @ 005087B0
    ldr r4, [r0, #4]    @ 005087B4
    cmp r4, #0    @ 005087B8
    moveq r0, #0    @ 005087BC
    beq 0x005087D8    @ 005087C0
    ldr r0, [r4, #0x80]    @ 005087C4
    bl 0x00549484    @ 005087C8  IdentHash::GetSurely(const char*) const
    ldr r1, [r4, #0x8C]    @ 005087CC
    ldr r0, [r0, #0x0C]    @ 005087D0
    add r0, r0, r1    @ 005087D4
    pop {r4, pc}    @ 005087D8
