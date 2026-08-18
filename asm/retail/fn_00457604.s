.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00457604:
    @ StackTrace: castle::CastleUserData::SetBuilt(short)
    add r0, r0, #0x46      @ 00457604
    ldrb ip, [r0, r1, asr #3] @ 00457608
    and r3, r1, #7         @ 0045760C
    mov r2, #1             @ 00457610
    orr r2, ip, r2, lsl r3 @ 00457614
    strb r2, [r0, r1, asr #3] @ 00457618
    bx lr                  @ 0045761C
