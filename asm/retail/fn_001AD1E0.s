.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_001AD1E0:
    @ StackTrace: CounterScene::SetupExitScene(void)
    ldr r1, [r0]    @ 001AD1E0
    add r2, pc, #8    @ 001AD1E4
    ldr r3, [r1, #0x38]    @ 001AD1E8
    mov r1, #0    @ 001AD1EC
    bx r3    @ 001AD1F0
    .word 0xFB8C6F8F    @ 001AD1F4
    .word 0x00000000    @ 001AD1F8