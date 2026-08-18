.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00179000:
    @ StackTrace: GameBackup::IsNormalizeAddContentOccurred(void)
    ldr r0, [pc, #4] @ 00179000
    ldrsb r0, [r0]    @ 00179004
    bx lr             @ 00179008
    .word g_GameBackupNormalizeAddContentOccurred @ 0017900C
