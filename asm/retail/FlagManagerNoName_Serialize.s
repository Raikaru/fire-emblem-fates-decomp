.syntax unified
.text
.global _fates_text
_fates_text:

.arm
FlagManagerNoName_Serialize:
    @ StackTrace: FlagManagerNoName::Serialize(Stream*) const
    push {r4, r5, r6, lr}    @ 00202C34
    mov r5, r1                @ 00202C38
    mov r4, r0                @ 00202C3C
    mov r1, #0                @ 00202C40
    mov r0, r5                @ 00202C44
    bl Stream_WriteByte       @ 00202C48
    ldr r1, [r4, #8]          @ 00202C4C
    mov r0, r5                @ 00202C50
    bl Stream_WriteLong       @ 00202C54
    ldr r1, [r4, #4]!         @ 00202C58
    ldr r0, [r4, #4]          @ 00202C5C
    add r0, r0, #7            @ 00202C60
    lsr r2, r0, #3            @ 00202C64
    mov r0, r5                @ 00202C68
    pop {r4, r5, r6, lr}      @ 00202C6C
    b Stream_WriteBlock       @ 00202C70
.size FlagManagerNoName_Serialize, .-FlagManagerNoName_Serialize
