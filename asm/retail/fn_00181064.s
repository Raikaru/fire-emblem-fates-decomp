.syntax unified
.text
.global _fates_text
_fates_text:

.thumb
fn_00181064:
    @ StackTrace: ProcFormat::Begin(void)
    movs r4, r1    @ 00181064
    b sub_00181588    @ 00181066
    ands r0, r2    @ 00181068
    push.w {r1, r2, r3, r4, r8, sb, lr}    @ 0018106A
    add.w r0, sb, r0, lsr #16    @ 0018106E
    pop.w {r0, r2, r4, r5, r6, r8, sl}    @ 00181072
    and.w sb, r2, sp, lsl #17    @ 00181076
    ldrsh r4, [r0, r5]    @ 0018107A
    ldr r5, [r0, r1]    @ 0018107C
    ldrsh r4, [r2, r5]    @ 0018107E
    ldr r7, [pc, #0x118]    @ 00181080
    ldr r5, [pc, #0x148]    @ 00181082
    strb r1, [r0, r1]    @ 00181084
    movs r0, r0    @ 00181086

