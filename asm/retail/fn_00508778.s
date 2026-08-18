.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00508778:
    @ StackTrace: PackageFile::Dump(void) const
    ldr r1, [r0, #4]    @ 00508778
    cmp r1, #0    @ 0050877C
    beq 0x005087AC    @ 00508780
    ldr r2, [r1, #0x84]    @ 00508784
    mov r0, #0    @ 00508788
    cmp r2, #0    @ 0050878C
    ble 0x005087AC    @ 00508790
    cmp r1, #0    @ 00508794
    add r0, r0, #1    @ 00508798
    movne r3, r2    @ 0050879C
    moveq r3, #0    @ 005087A0
    cmp r3, r0    @ 005087A4
    bgt 0x00508794    @ 005087A8
    bx lr    @ 005087AC
