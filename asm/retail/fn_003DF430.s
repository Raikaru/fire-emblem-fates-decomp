.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_003DF430:
    @ StackTrace: game::packet::castle::msgdata::MsgDataSet::MsgDataSet(void)
    mov r1, #0    @ 003DF430
    str r1, [r0, #0x28]    @ 003DF434
    bx lr    @ 003DF438
