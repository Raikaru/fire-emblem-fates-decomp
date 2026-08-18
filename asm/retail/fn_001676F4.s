.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_001676F4:
    @ StackTrace: FsReaderGetPosition(void*)
    ldrd r0, r1, [r0, #0x38]    @ 001676F4
    bx lr                       @ 001676F8
