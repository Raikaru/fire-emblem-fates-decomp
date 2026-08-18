.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00483578:
    @ StackTrace: castle::anonymous_namespace::M_List::Activate(void)
    ldr r1, [r0, #0x34]    @ 00483578
    ldr r0, [r0, #0x9c]    @ 0048357C
    ldr r0, [r1, r0, lsl #2]    @ 00483580
    ldr r1, [r0]    @ 00483584
    ldr r1, [r1, #0x34]    @ 00483588
    bx r1    @ 0048358C
    .size fn_00483578, .-fn_00483578
