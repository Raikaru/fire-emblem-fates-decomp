.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00508978:
    @ StackTrace: ProfilePool::Search(const game::packet::Castle&) const
    push {r4, r5, r6, lr}    @ 00508978
    add r6, r1, #0x98    @ 0050897C
    ldr r4, [r0, #8]    @ 00508980
    cmp r4, #0    @ 00508984
    bne 0x005089A0    @ 00508988
    b 0x005089C0    @ 0050898C
    mov r0, r4    @ 00508990
    pop {r4, r5, r6, pc}    @ 00508994
    movs r4, r5    @ 00508998
    beq 0x005089C0    @ 0050899C
    ldr r5, [r4, #4]    @ 005089A0
    mov r1, r6    @ 005089A4
    add r0, r4, #0x10    @ 005089A8
    bl 0x0053A960    @ 005089AC  unit::Identifier::IsEqual(const unit::Identifier*) const
    cmp r0, #0    @ 005089B0
    nop    @ 005089B4
    beq 0x00508998    @ 005089B8
    b 0x00508990    @ 005089BC
    mov r0, #0    @ 005089C0
    pop {r4, r5, r6, pc}    @ 005089C4
