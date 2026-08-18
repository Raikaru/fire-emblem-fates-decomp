.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00179010:
    @ StackTrace: GameBackup::SetNormalizeAddContentOccurred(bool)
    ldr r1, [pc, #4] @ 00179010
    strb r0, [r1]    @ 00179014
    bx lr            @ 00179018
    .word g_GameBackupNormalizeAddContentOccurred @ 0017901C
