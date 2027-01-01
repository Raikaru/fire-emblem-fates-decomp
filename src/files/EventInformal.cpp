// Retail symbol: __sti___17_EventInformal_cpp
// Builds the global data of EventInformal.cpp. The rest of that file is not here yet.
// The classes below are defined with the rest of this file, not written yet.
#pragma diag_suppress 1549

#include "GameColors.h"
#include "GameSoundArchive.h"
#include "StructData.h"
#include "ProcInst.h"

struct AccessoryData;
template struct StructData<AccessoryData>;

namespace event {
namespace Informal {
namespace {
struct ProcInformal : ProcInst {
    void ShowMessageNone(void);
    void Escape(void);
    void Wait(void);
    void Rollback(void);
};
}
}  // namespace Informal
}  // namespace event

namespace event {
namespace Informal {
namespace {
struct ProcEnhance : ProcInst {
    void Enhance(void);
};
}
}  // namespace Informal
}  // namespace event

namespace event {
namespace Informal {
namespace {
struct ProcWeaponExp : ProcInst {
    void GainWeaponExp(void);
    void ShowWeaponLevelUp(void);
};
}
}  // namespace Informal
}  // namespace event

namespace event {
namespace Informal {
namespace {
struct ProcItem : ProcInst {
    void GainItem(void);
};
}
}  // namespace Informal
}  // namespace event

namespace event {
namespace Informal {
namespace {
struct ProcMoney : ProcInst {
    void GainMoney(void);
};
}
}  // namespace Informal
}  // namespace event

namespace event {
namespace Informal {
namespace {
struct ProcFood : ProcInst {
    void GainFood(void);
};
}
}  // namespace Informal
}  // namespace event

namespace event {
namespace Informal {
namespace {
struct ProcGemstone : ProcInst {
    void GainGemstone(void);
};
}
}  // namespace Informal
}  // namespace event

namespace event {
namespace Informal {
namespace {
struct ProcReliance : ProcInst {
    void Reliance(void);
};
}
}  // namespace Informal
}  // namespace event

// 0x00717210
namespace {
ProcDesc EventInformal_desc_1[] = {
    PROC_CALL_MEMBER(event::Informal::ProcInformal::ShowMessageNone),
    PROC_CALL_MEMBER(event::Informal::ProcInformal::Escape),
    PROC_UPDATE_MEMBER(event::Informal::ProcInformal::Wait),
    PROC_CALL_MEMBER(event::Informal::ProcInformal::Rollback),
    PROC_END,
};
}

// 0x00717274
namespace {
ProcDesc EventInformal_desc_2[] = {
    PROC_CALL_MEMBER(event::Informal::ProcEnhance::Enhance),
    PROC_CALL_MEMBER(event::Informal::ProcInformal::Escape),
    PROC_UPDATE_MEMBER(event::Informal::ProcInformal::Wait),
    PROC_CALL_MEMBER(event::Informal::ProcInformal::Rollback),
    PROC_END,
};
}

// 0x007172D8
namespace {
ProcDesc EventInformal_desc_3[] = {
    PROC_CALL_MEMBER(event::Informal::ProcWeaponExp::GainWeaponExp),
    PROC_LABEL(0),
    PROC_CALL_MEMBER(event::Informal::ProcWeaponExp::ShowWeaponLevelUp),
    PROC_CALL_MEMBER(event::Informal::ProcInformal::Escape),
    PROC_UPDATE_MEMBER(event::Informal::ProcInformal::Wait),
    PROC_CALL_MEMBER(event::Informal::ProcInformal::Rollback),
    PROC_END,
};
}

// 0x00717364
namespace {
ProcDesc EventInformal_desc_4[] = {
    PROC_CALL_MEMBER(event::Informal::ProcItem::GainItem),
    PROC_CALL_MEMBER(event::Informal::ProcInformal::Escape),
    PROC_UPDATE_MEMBER(event::Informal::ProcInformal::Wait),
    PROC_CALL_MEMBER(event::Informal::ProcInformal::Rollback),
    PROC_END,
};
}

// 0x007173C8
namespace {
ProcDesc EventInformal_desc_5[] = {
    PROC_CALL_MEMBER(event::Informal::ProcMoney::GainMoney),
    PROC_CALL_MEMBER(event::Informal::ProcInformal::Escape),
    PROC_UPDATE_MEMBER(event::Informal::ProcInformal::Wait),
    PROC_CALL_MEMBER(event::Informal::ProcInformal::Rollback),
    PROC_END,
};
}

// 0x0071742C
namespace {
ProcDesc EventInformal_desc_6[] = {
    PROC_CALL_MEMBER(event::Informal::ProcFood::GainFood),
    PROC_CALL_MEMBER(event::Informal::ProcInformal::Escape),
    PROC_UPDATE_MEMBER(event::Informal::ProcInformal::Wait),
    PROC_CALL_MEMBER(event::Informal::ProcInformal::Rollback),
    PROC_END,
};
}

// 0x00717490
namespace {
ProcDesc EventInformal_desc_7[] = {
    PROC_CALL_MEMBER(event::Informal::ProcGemstone::GainGemstone),
    PROC_CALL_MEMBER(event::Informal::ProcInformal::Escape),
    PROC_UPDATE_MEMBER(event::Informal::ProcInformal::Wait),
    PROC_CALL_MEMBER(event::Informal::ProcInformal::Rollback),
    PROC_END,
};
}

// 0x007174F4
namespace {
ProcDesc EventInformal_desc_8[] = {
    PROC_CALL_MEMBER(event::Informal::ProcReliance::Reliance),
    PROC_CALL_MEMBER(event::Informal::ProcInformal::Escape),
    PROC_UPDATE_MEMBER(event::Informal::ProcInformal::Wait),
    PROC_CALL_MEMBER(event::Informal::ProcInformal::Rollback),
    PROC_END,
};
}
