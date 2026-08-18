.syntax unified
.text
.global _fates_text
_fates_text:

.arm
TalkCodeDisposerItem_IsEndCalcWidth:
    @ StackTrace: TalkCodeDisposerItem::IsEndCalcWidth(const wchar_t*,ProcTalkManager*,TalkWindow*)
    mov r0, #0    @ 00219350
    bx lr         @ 00219354