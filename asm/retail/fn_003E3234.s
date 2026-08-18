.syntax unified
.text
.global _fates_text
_fates_text:

.arm
game_graphics_GameCursor_IsHook:
    @ StackTrace: game::graphics::GameCursor::IsHook(game::graphics::GameCursor::FreeMode,int,int,int,int)
    mov r0, #0    @ 003E3234
    bx lr         @ 003E3238
