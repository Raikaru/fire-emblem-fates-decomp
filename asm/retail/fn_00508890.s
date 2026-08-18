.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00508890:
    @ StackTrace: PackageFile::IsExist(const char*) const
    push {r4, lr}    @ 00508890
    ldr r0, [r0, #4]    @ 00508894
    cmp r0, #0    @ 00508898
    beq 0x005088BC    @ 0050889C
    ldr r0, [r0, #0x80]    @ 005088A0
    bl 0x00127330    @ 005088A4  IdentHash::GetIdent(const char*) const
    cmp r0, #0    @ 005088A8
    ldrne r0, [r0, #0xc]    @ 005088AC
    cmpne r0, #0    @ 005088B0
    moveq r0, #0    @ 005088B4
    movne r0, #1    @ 005088B8
    pop {r4, pc}    @ 005088BC
