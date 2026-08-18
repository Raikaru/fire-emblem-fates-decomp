.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00200FA0:
    @ StackTrace: CastleLowerDrawer::ActorInfo::Data::Data(const nn::math::VEC2&,map::MiniMap::Icon,castle::CIcon::BalloonType)
    vldmia r1, {s0, s1}    @ 00200FA0
    vstmia r0, {s0, s1}    @ 00200FA4
    strb r2, [r0, #8]      @ 00200FA8
    strb r3, [r0, #9]      @ 00200FAC
    bx lr                  @ 00200FB0
.size fn_00200FA0, .-fn_00200FA0
