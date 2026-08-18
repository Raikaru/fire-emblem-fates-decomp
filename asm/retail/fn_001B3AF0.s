.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_001B3AF0:
    @ StackTrace: GameUserData::ClearDownloadContents(void)
    mov r1, #0    @ 001B3AF0
    str r1, [r0, #0x10]    @ 001B3AF4
    bx lr    @ 001B3AF8
