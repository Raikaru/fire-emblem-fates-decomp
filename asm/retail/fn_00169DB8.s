.syntax unified
.text
.global _fates_text
_fates_text:

.arm
AutoCamera_Leave:
    @ StackTrace: AutoCamera::Leave(void)
    bx lr    @ 00169DB8
