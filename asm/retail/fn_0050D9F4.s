.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_0050D9F4:
    @ StackTrace: VariableSizeFlagManager::Serialize(Stream*) const
    push {r4, r5, r6, lr}    @ 0050D9F4
    mov r5, r1                @ 0050D9F8
    mov r4, r0                @ 0050D9FC
    mov r1, #0                @ 0050DA00
    mov r0, r5                @ 0050DA04
    bl fn_0044C3DC            @ 0050DA08
    ldr r1, [r4, #4]          @ 0050DA0C
    mov r0, r5                @ 0050DA10
    bl fn_0044C41C            @ 0050DA14
    ldr r1, [r4, #8]          @ 0050DA18
    mov r0, r5                @ 0050DA1C
    bl fn_0044C41C            @ 0050DA20
    ldr r0, [r4, #8]          @ 0050DA24
    cmp r0, #0                @ 0050DA28
    ble .L0050DA48            @ 0050DA2C
    add r0, r0, #7            @ 0050DA30
    ldr r1, [r4, #0xc]        @ 0050DA34
    lsr r2, r0, #3            @ 0050DA38
    mov r0, r5                @ 0050DA3C
    pop {r4, r5, r6, lr}      @ 0050DA40
    b fn_0044B9D0             @ 0050DA44
.L0050DA48:
    pop {r4, r5, r6, pc}      @ 0050DA48
.size fn_0050D9F4, .-fn_0050D9F4
