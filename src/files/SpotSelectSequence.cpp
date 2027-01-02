// Retail symbol: __sti___22_SpotSelectSequence_cpp
// castle::SpotSelectSequence::SelectDLC(void)
// castle::SpotSelectSequence::DecideSpot(const spot::Data*)
// castle::SpotSelectSequence::AroundBind(ProcInst*,const spot::Data*)
// castle::anonymous_namespace::ProcDecide::Create(ProcInst*)
// castle::anonymous_namespace::ProcDecide::~ProcDecide(void)
// Part of SpotSelectSequence.cpp: its global data and some of its functions. The rest is not here yet.
#pragma diag_suppress 1549

#include "GameColors.h"
#include "ContentsMenu.h"
#include "Fade.h"
#include "Proc.h"
#include "ProcInst.h"
#include "castle_ProcMoveSpot.h"
#include "GameHandle.h"
#include "Singleton.h"
#include "std_nothrow.h"

namespace spot {
struct Data;
}

namespace castle {
namespace {
struct ProcSeq : ProcInst, Singleton<ProcSeq> {
    void DecideSpot(const spot::Data *data);
    void Load(void);
    void ShowHelp(void);
    void StartSelect(void);
    void PostSelect(void);
    void BGMStop(void);
    void DecideWait(void);
    void ZoomReset(void);
    void Free(void);
    void Branch(void);
};
}
}  // namespace castle

namespace castle {
namespace {
struct ProcDecide : ProcInst, Singleton<ProcDecide> {
    static void Create(ProcInst*);
    void DecideOut(void);
    void DecideIn(void);
};
}
}  // namespace castle

namespace castle {
namespace {
struct ProcAround : ProcInst {
    unsigned char unk30[0xc];

    ProcAround(void) {}
    void ZoomOn(void);
    void Open(void);
    void Wait(void);
    void Close(void);
    void ZoomOff(void);
};
}
}  // namespace castle

namespace castle {
namespace {
struct ProcUpdate : ProcInst {
    const spot::Data *data;  // 0x30
    GameHandle handle;       // 0x34

    ProcUpdate(const spot::Data *d) { data = d; }
    void ZoomIn(void);
    void PlayEffect(void);
    void WaitEffect(void);
    void UpdateActor(void);
    void ZoomOff(void);
};
}
}  // namespace castle

namespace castle {
namespace SpotSelectSequence {
void AroundBind(ProcInst *parent, const spot::Data *data);
void UpdateBind(ProcInst *parent, const spot::Data *data);
}
}

namespace castle {
namespace {

void ProcDecide::Create(ProcInst *parent) {
    static ProcDesc desc[] = {
        PROC_YIELD,
        PROC_CALL_MEMBER(ProcDecide::DecideOut),
        PROC_WAIT_MSEC(500),
        PROC_CALL_MEMBER(ProcDecide::DecideIn),
        PROC_WAIT_MSEC(750),
        PROC_END,
    };
    ProcDecide *proc = new (std::nothrow) ProcDecide();
    proc->ProcInst::Create(desc, "ProcDecide", false, parent);
}

}  // namespace

namespace SpotSelectSequence {

void SelectDLC(void) {
    if (ProcSeq::s_instance) {
        ProcSeq::s_instance->Jump(1);
    }
}

void DecideSpot(const spot::Data *data) {
    ProcSeq::s_instance->DecideSpot(data);
}

void AroundBind(ProcInst *parent, const spot::Data *data) {
    DecideSpot(data);
    static ProcDesc desc[] = {
        PROC_CALL_MEMBER(ProcAround::ZoomOn),
        PROC_YIELD,
        PROC_CALL_MEMBER(ProcAround::Open),
        PROC_UPDATE_MEMBER(ProcAround::Wait),
        PROC_CALL_MEMBER(ProcAround::Close),
        PROC_CALL_MEMBER(ProcAround::ZoomOff),
        PROC_YIELD,
        PROC_END,
    };
    ProcAround *proc = new (std::nothrow) ProcAround;
    proc->Create(desc, "ProcAround", true, parent);
}

// Not matching yet: 20 words differ in the registers used to fill the table.
void UpdateBind(ProcInst *parent, const spot::Data *data) {
    static ProcDesc desc[] = {
        PROC_CALL_MEMBER(ProcUpdate::ZoomIn),
        PROC_WAIT_MSEC(500),
        PROC_CALL_MEMBER(ProcUpdate::PlayEffect),
        PROC_UPDATE_MEMBER(ProcUpdate::WaitEffect),
        PROC_CALL_MEMBER(ProcUpdate::UpdateActor),
        PROC_WAIT_MSEC(250),
        PROC_CALL_MEMBER(ProcUpdate::ZoomOff),
        PROC_END,
    };
    ProcUpdate *proc = new (std::nothrow) ProcUpdate(data);
    proc->Create(desc, "ProcUpdate", true, parent);
}

}  // namespace SpotSelectSequence
}  // namespace castle

#include "GameSoundArchive.h"

namespace castle {
// 0x007143F0
ProcDesc SpotSelectSequence_desc_2[] = {
    PROC_CALL_PROC_ARG(Proc::ResDelayBind, 1),
    PROC_LABEL(0),
    PROC_CALL_MEMBER(castle::ProcSeq::Load),
    PROC_CALL_ARGS(Fade::BlackIn, 250, 0),
    PROC_CALL_ARGS(Fade::BlackIn, 250, 1),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 0),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 1),
    PROC_CALL_MEMBER(castle::ProcSeq::ShowHelp),
    PROC_CALL_MEMBER(castle::ProcSeq::StartSelect),
    PROC_CALL_MEMBER(castle::ProcSeq::PostSelect),
    PROC_JUMP(3),
    PROC_LABEL(1),
    PROC_CALL_MEMBER(castle::ProcSeq::BGMStop),
    PROC_CALL(castle::ProcDecide::Create),
    PROC_UPDATE_MEMBER(castle::ProcSeq::DecideWait),
    PROC_CALL_ARGS(Fade::BlackOut, 250, 0),
    PROC_CALL_ARGS(Fade::BlackOut, 250, 1),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 0),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 1),
    PROC_CALL_MEMBER(castle::ProcSeq::ZoomReset),
    PROC_CALL_MEMBER(castle::ProcSeq::Free),
    PROC_CLEAR_PERSISTENT,
    PROC_CALL(ContentsMenu::CreateBind),
    PROC_SET_PERSISTENT(ProcInst::Persistent),
    PROC_CALL_MEMBER(castle::ProcSeq::Branch),
    PROC_JUMP(4),
    PROC_LABEL(2),
    PROC_CALL(castle::ProcDecide::Create),
    PROC_UPDATE_MEMBER(castle::ProcSeq::DecideWait),
    PROC_CALL_ARGS(Fade::BlackOut, 250, 0),
    PROC_CALL_ARGS(Fade::BlackOut, 250, 1),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 0),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 1),
    PROC_JUMP(3),
    PROC_LABEL(3),
    PROC_CALL_ARGS(Fade::BlackOut, 250, 0),
    PROC_CALL_ARGS(Fade::BlackOut, 250, 1),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 0),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 1),
    PROC_CALL_MEMBER(castle::ProcSeq::Free),
    PROC_LABEL(4),
    PROC_CALL_PROC_ARG(Proc::ResDelayBind, 1),
    PROC_END,
};
}
// 0x007141E8
ProcDesc SpotSelectSequence_desc_1[] = {
    PROC_CALL_PROC_ARG(Proc::ResDelayBind, 1),
    PROC_CALL_MEMBER(castle::ProcMoveSpot::Load),
    PROC_CALL_MEMBER(castle::ProcMoveSpot::PointA),
    PROC_CALL_MEMBER(castle::ProcMoveSpot::FocusA),
    PROC_SET_PERSISTENT(castle::ProcMoveSpot::DrawTerrain),
    PROC_CALL_ARGS(Fade::BlackIn, 500, 0),
    PROC_CALL_ARGS(Fade::BlackIn, 500, 1),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 0),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 1),
    PROC_SET_PERSISTENT(castle::ProcMoveSpot::Skip),
    PROC_WAIT_MSEC(1000),
    PROC_CALL_MEMBER(castle::ProcMoveSpot::FocusB),
    PROC_WAIT_MSEC(2000),
    PROC_CALL_MEMBER(castle::ProcMoveSpot::FlashB),
    PROC_UPDATE_MEMBER(castle::ProcMoveSpot::WaitB),
    PROC_CALL_MEMBER(castle::ProcMoveSpot::PointB),
    PROC_WAIT_MSEC(2000),
    PROC_LABEL(0),
    PROC_SET_PERSISTENT(castle::ProcMoveSpot::DrawTerrain),
    PROC_CALL_ARGS(Fade::BlackOut, 1000, 0),
    PROC_CALL_ARGS(Fade::BlackOut, 1000, 1),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 0),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 1),
    PROC_CALL_MEMBER(castle::ProcMoveSpot::Free),
    PROC_CALL_PROC_ARG(Proc::ResDelayBind, 1),
    PROC_END,
};
