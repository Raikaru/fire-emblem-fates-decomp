.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00536364:
    @ StackTrace: game::packet::castle::msgdata::Establishment::GetEvaluationVisit(void) const
    ldr r0, [pc, #4]    @ 00536364
    ldr r0, [r0]    @ 00536368
    bx lr    @ 0053636C
    .word 0x00612508    @ literal: g_EstablishmentEvaluationVisit