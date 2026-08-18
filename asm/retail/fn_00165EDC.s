.syntax unified
.text
.global _fates_text
_fates_text:

.arm
SetWholeWaiting:
    @ StackTrace: SetWholeWaiting(cmvm::CmContext*)
    bx lr    @ 00165EDC