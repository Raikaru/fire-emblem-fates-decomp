// Retail symbol: __sti___18_PositionSetter_cpp
// Builds the global data of PositionSetter.cpp. The rest of that file is not here yet.
// The classes below are defined with the rest of this file, not written yet.
#pragma diag_suppress 1549

#include "GameColors.h"
#include "nn_math_VEC2.h"
static const nn::math::VEC2 s_vec2_a(15.5f, 2.0f);
static const nn::math::VEC2 s_vec2_b(14.0f, 3.5f);
#include "StructData.h"
#include "ProcInst.h"

struct AccessoryData;
namespace castle { struct PositionSetterData; }
template struct StructData<AccessoryData>;
template struct StructData<castle::PositionSetterData>;

namespace castle {
namespace {
struct Seq : ProcInst {
    void Branch(void);
    void Setup(void);
    void Relocation(void);
    void PlayerWarp(void);
};
}
}  // namespace castle

// 0x00708634
ProcDesc PositionSetter_desc[] = {
    PROC_LABEL(0),
    PROC_CALL_MEMBER(castle::Seq::Branch),
    PROC_LABEL(1),
    PROC_CALL_MEMBER(castle::Seq::Setup),
    PROC_JUMP(3),
    PROC_LABEL(2),
    PROC_CALL_MEMBER(castle::Seq::Relocation),
    PROC_CALL_MEMBER(castle::Seq::PlayerWarp),
    PROC_JUMP(3),
    PROC_LABEL(3),
    PROC_END,
};
