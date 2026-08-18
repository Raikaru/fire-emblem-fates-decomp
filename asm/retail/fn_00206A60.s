.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00206A60:
    @ StackTrace: ActionEvGazeLocked::Enter(void)
    ldr r1, [r0, #0x14]    @ 00206A60
    ldrb r2, [r0, #0x1c]    @ 00206A64
    strb r2, [r1, #0x144]    @ 00206A68
    mov r1, #2    @ 00206A6C
    b fn_00445C10    @ 00206A70

