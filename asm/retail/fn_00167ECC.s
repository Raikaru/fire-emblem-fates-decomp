.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00167ECC:
    @ StackTrace: FsReaderGetPacketSize(void*)
    ldr r0, [r0, #0x4c]    @ 00167ECC
    bx lr                  @ 00167ED0
