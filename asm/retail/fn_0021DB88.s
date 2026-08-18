.syntax unified
.text
.global _fates_text
_fates_text:

.arm
CustomTextEditorDefine_BottomBlankLine_BottomBlankLine:
    @ StackTrace: CustomTextEditorDefine::BottomBlankLine::BottomBlankLine(void)
    mvn r1, #0    @ 0021DB88
    add r3, r0, #4    @ 0021DB8C
    mov r2, #0    @ 0021DB90
    str r1, [r0]    @ 0021DB94
    stm r3, {r1, r2}    @ 0021DB98
    bx lr    @ 0021DB9C
