.syntax unified
.text
.global _fates_text
_fates_text:

.arm
ActionDualSupport_GetAnim:
    @ StackTrace: ActionDualSupport::GetAnim(void) const
    mov r0, #0x17    @ 0050C648
    bx lr    @ 0050C64C