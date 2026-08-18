.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00507748:
    @ StackTrace: RandomSeed::Serialize(Stream*) const
    push {r4, r5, r6, lr}    @ 00507748
    mov r5, r0    @ 0050774C
    mov r6, r1    @ 00507750
    mov r4, #0    @ 00507754
.L00507758:
    mov r0, r6    @ 00507758
    ldr r1, [r5, r4, lsl #2]    @ 0050775C
    bl 0x0044C41C    @ 00507760  Stream::WriteLong(unsigned int)
    add r4, r4, #1    @ 00507764
    cmp r4, #4    @ 00507768
    blt .L00507758    @ 0050776C
    pop {r4, r5, r6, pc}    @ 00507770
