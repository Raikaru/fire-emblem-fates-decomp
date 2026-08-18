.syntax unified
.text
.global _fates_text
_fates_text:

.arm
FieldSound_StopSeEnv:
    @ StackTrace: FieldSound::StopSeEnv(void)
    mov r0, #0xfa    @ 00176E24
    b fn_004202FC    @ 00176E28
