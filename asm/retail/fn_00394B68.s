.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00394B68:
    @ StackTrace: map::Route::SetOneRoute(unsigned char*,unsigned char)
    mov r2, #0x80          @ 00394B68
    strb r1, [r0]          @ 00394B6C
    strb r2, [r0, #1]      @ 00394B70
    bx lr                  @ 00394B74
