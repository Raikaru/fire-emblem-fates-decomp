.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_001FD340:
    @ StackTrace: CastleLowerDrawer::BuildingInfo::Data::Data(unsigned short,unsigned char,unsigned char,castle::CIcon::BalloonType)
    ldr ip, [sp]        @ 001FD340
    strh r1, [r0]       @ 001FD344
    strb r2, [r0, #2]   @ 001FD348
    strb r3, [r0, #3]   @ 001FD34C
    strb ip, [r0, #4]   @ 001FD350
    bx lr               @ 001FD354
.size fn_001FD340, .-fn_001FD340
