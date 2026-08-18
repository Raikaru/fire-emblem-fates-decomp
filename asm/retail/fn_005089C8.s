.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_005089C8:
    @ StackTrace: ProfilePool::Search(const unit::Identifier&) const
    push {r4, r5, r6, lr}    @ 005089C8
    mov r6, r1    @ 005089CC
    ldr r4, [r0, #8]    @ 005089D0
    cmp r4, #0    @ 005089D4
    bne 0x005089F0    @ 005089D8
    b 0x00508A10    @ 005089DC
    mov r0, r4    @ 005089E0
    pop {r4, r5, r6, pc}    @ 005089E4
    movs r4, r5    @ 005089E8
    beq 0x00508A10    @ 005089EC
    ldr r5, [r4, #4]    @ 005089F0
    mov r1, r6    @ 005089F4
    add r0, r4, #0x10    @ 005089F8
    bl 0x0053A960    @ 005089FC  unit::Identifier::IsEqual(const unit::Identifier*) const
    cmp r0, #0    @ 00508A00
    nop    @ 00508A04
    beq 0x005089E8    @ 00508A08
    b 0x005089E0    @ 00508A0C
    mov r0, #0    @ 00508A10
    pop {r4, r5, r6, pc}    @ 00508A14
