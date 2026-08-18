.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00165EC4:
    @ StackTrace: FsReaderGetSize(void*)
    ldrd r0, r1, [r0, #0x30]    @ 00165EC4
    bx lr                       @ 00165EC8
