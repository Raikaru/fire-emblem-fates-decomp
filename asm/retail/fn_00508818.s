.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00508818:
    @ StackTrace: PackageFile::GetPath(char*,int,const char*) const
    push {r3, r4, r5, lr}    @ 00508818
    mov r4, r1    @ 0050881C
    ldr r0, [r0, #4]    @ 00508820
    mov r1, r2    @ 00508824
    cmp r0, #0    @ 00508828
    beq 0x00508844    @ 0050882C
    str r3, [sp]    @ 00508830
    ldr r3, [r0, #0x90]    @ 00508834
    add r2, pc, #12    @ 00508838
    mov r0, r4    @ 0050883C
    bl 0x0010FBF8    @ 00508840  sut::snprintf(char*,unsigned int,const char*,...)
    mov r0, r4    @ 00508844
    pop {r3, r4, r5, pc}    @ 00508848
    .word 0x252f7325    @ 0050884C  "%s/%s"
    .word 0x00000073    @ 00508850
