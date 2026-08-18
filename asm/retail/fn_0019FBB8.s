.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_0019FBB8:
    @ StackTrace: MiniMapInfo::MiniMapInfo(void)
    ldr r1, [pc, #4] @ 0019FBB8
    str r1, [r0]     @ 0019FBBC
    bx lr            @ 0019FBC0
    .word g_MiniMapInfoData @ 0019FBC4
