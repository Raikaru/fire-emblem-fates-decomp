.syntax unified
.text
.global _fates_text
_fates_text:

.arm
castle_Cursor_GetTerrain:
    @ StackTrace: castle::Cursor::GetTerrain(int,int)
    mov r0, #0    @ 004914FC
    bx lr         @ 00491500