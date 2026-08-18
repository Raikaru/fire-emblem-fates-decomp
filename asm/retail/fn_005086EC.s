.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_005086EC:
    @ StackTrace: IdentHolder::IsExist(const char*) const
    push {r4, lr}    @ 005086EC
    ldr r0, [r0, #4]    @ 005086F0
    bl 0x00127330    @ 005086F4  IdentHash::GetIdent(const char*) const
    cmp r0, #0    @ 005086F8
    ldrne r0, [r0, #0xc]    @ 005086FC
    cmpne r0, #0    @ 00508700
    moveq r0, #0    @ 00508704
    movne r0, #1    @ 00508708
    pop {r4, pc}    @ 0050870C
