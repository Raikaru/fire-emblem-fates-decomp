.syntax unified
.text
.global _fates_text
_fates_text:

.arm
ContentsUtil_GetPackageType:
    @ StackTrace: ContentsUtil::GetPackageType(void)
    mov r0, #4    @ 001ACBE8
    bx lr    @ 001ACBEC
