.syntax unified
.text
.global _fates_text
_fates_text:

.arm
FlagManager_GetInt:
fn_00508584:
    @ StackTrace: FlagManager::Get(int) const
    ldr r0, [r0, #0x0C]    @ 00508584  this->flags
    and r3, r1, #7          @ 00508588  index & 7
    mov r2, #1              @ 0050858C
    ldrb r0, [r0, r1, asr #3]    @ 00508590  flags[index >> 3]
    ands r0, r0, r2, lsl r3      @ 00508594
    movne r0, #1            @ 00508598
    bx lr                   @ 0050859C
