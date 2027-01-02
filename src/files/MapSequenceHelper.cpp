// Retail symbol: __sti___21_MapSequenceHelper_cpp
// Builds the global data of MapSequenceHelper.cpp. The rest of that file is not here yet.
// The classes below are defined with the rest of this file, not written yet.
#pragma diag_suppress 1549

#include "GameColors.h"
#include "StructData.h"
#include "GameSkipSequenceHelper.h"
#include "ProcInst.h"

struct AccessoryData;
template struct StructData<AccessoryData>;

namespace map {
namespace SequenceHelper {
namespace {
struct ProcGainItem : ProcInst {
    void Branch(void);
    void GainImpl(void);
    void ShowMessage(void);
    void Send(void);
    void SkipRollback(void);
};
}
}  // namespace SequenceHelper
}  // namespace map

namespace map {
namespace SequenceHelper {
namespace {
struct ProcGainMaterial : ProcInst {
    virtual void GainImpl(void);
    void ShowMessage(void);
};
}
}  // namespace SequenceHelper
}  // namespace map

namespace map {
namespace SequenceHelper {
namespace {
struct ProcHpEffect : ProcInst {
    virtual void Slot14(void);
    virtual void Slot18(void);
    void ClearSkipStatus(void);
    void HpWindowCreate(void);
    void HpWindowOpen(void);
    void SkipInputEnable(void);
    void HpWindowWait(void);
    void EffectBeginWait(void);
    void ExecuteWait(void);
    void SkipInputDisable(void);
    void HpWindowClose(void);
    void HpWindowDelete(void);
    void EffectEndWait(void);
};
}
}  // namespace SequenceHelper
}  // namespace map

// 0x0072B594
ProcDesc MapSequenceHelper_desc_1[] = {
    PROC_CALL_MEMBER(map::SequenceHelper::ProcGainItem::Branch),
    PROC_CALL_MEMBER(map::SequenceHelper::ProcGainItem::GainImpl),
    PROC_CALL_MEMBER(map::SequenceHelper::ProcGainItem::ShowMessage),
    PROC_JUMP(0),
    PROC_LABEL(1),
    PROC_CALL(GameSkipSequenceHelper::DisableSkip),
    PROC_CALL_MEMBER(map::SequenceHelper::ProcGainItem::ShowMessage),
    PROC_CALL_MEMBER(map::SequenceHelper::ProcGainItem::Send),
    PROC_CALL_MEMBER(map::SequenceHelper::ProcGainItem::SkipRollback),
    PROC_JUMP(0),
    PROC_LABEL(0),
    PROC_END,
};

// 0x0072B684
ProcDesc MapSequenceHelper_desc_2[] = {
    PROC_CALL_MEMBER(map::SequenceHelper::ProcGainMaterial::GainImpl),
    PROC_CALL_MEMBER(map::SequenceHelper::ProcGainMaterial::ShowMessage),
    PROC_END,
};

// 0x0072B6C0
ProcDesc MapSequenceHelper_desc_3[] = {
    PROC_CALL_MEMBER(map::SequenceHelper::ProcHpEffect::ClearSkipStatus),
    PROC_CALL_MEMBER(map::SequenceHelper::ProcHpEffect::HpWindowCreate),
    PROC_CALL_MEMBER(map::SequenceHelper::ProcHpEffect::HpWindowOpen),
    PROC_WAIT_MSEC(60),
    PROC_CALL_MEMBER(map::SequenceHelper::ProcHpEffect::SkipInputEnable),
    PROC_CALL_MEMBER(map::SequenceHelper::ProcHpEffect::Slot14),
    PROC_UPDATE_MEMBER(map::SequenceHelper::ProcHpEffect::HpWindowWait),
    PROC_UPDATE_MEMBER(map::SequenceHelper::ProcHpEffect::EffectBeginWait),
    PROC_CALL_MEMBER(map::SequenceHelper::ProcHpEffect::Slot18),
    PROC_UPDATE_MEMBER(map::SequenceHelper::ProcHpEffect::ExecuteWait),
    PROC_UPDATE_MEMBER(map::SequenceHelper::ProcHpEffect::HpWindowWait),
    PROC_CALL_MEMBER(map::SequenceHelper::ProcHpEffect::SkipInputDisable),
    PROC_CALL_MEMBER(map::SequenceHelper::ProcHpEffect::HpWindowClose),
    PROC_UPDATE_MEMBER(map::SequenceHelper::ProcHpEffect::HpWindowWait),
    PROC_CALL_MEMBER(map::SequenceHelper::ProcHpEffect::HpWindowDelete),
    PROC_UPDATE_MEMBER(map::SequenceHelper::ProcHpEffect::EffectEndWait),
    PROC_END,
};

// 0x0072B814
ProcDesc MapSequenceHelper_desc_4[] = {
    PROC_CALL_MEMBER(map::SequenceHelper::ProcHpEffect::ClearSkipStatus),
    PROC_CALL_MEMBER(map::SequenceHelper::ProcHpEffect::SkipInputEnable),
    PROC_CALL_MEMBER(map::SequenceHelper::ProcHpEffect::Slot14),
    PROC_UPDATE_MEMBER(map::SequenceHelper::ProcHpEffect::EffectBeginWait),
    PROC_CALL_MEMBER(map::SequenceHelper::ProcHpEffect::Slot18),
    PROC_UPDATE_MEMBER(map::SequenceHelper::ProcHpEffect::ExecuteWait),
    PROC_CALL_MEMBER(map::SequenceHelper::ProcHpEffect::SkipInputDisable),
    PROC_UPDATE_MEMBER(map::SequenceHelper::ProcHpEffect::EffectEndWait),
    PROC_END,
};
