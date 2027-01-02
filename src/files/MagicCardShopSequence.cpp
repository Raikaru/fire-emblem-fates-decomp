// Retail symbol: __sti___25_MagicCardShopSequence_cpp
// Builds the global data of MagicCardShopSequence.cpp. The rest of that file is not here yet.
#include "GameColors.h"
#include "GameSoundArchive.h"
#include "StructData.h"
#include "CastleSound.h"
#include "Fade.h"
#include "Proc.h"
#include "ProcInst.h"
#include "ProcMagicCardShop.h"
#include "castle_cut_functions.h"

struct AccessoryData;
template struct StructData<AccessoryData>;

// 0x007109F8
ProcDesc MagicCardShopSequence_desc_1[] = {
    PROC_CALL_PROC_ARG(Proc::ResDelayBind, 1),
    PROC_LABEL(0),
    PROC_CALL_MEMBER(ProcMagicCardShop::InitAfterCreateUnit),
    PROC_CALL_MEMBER(ProcMagicCardShop::SetupEnterCounterScene),
    PROC_CALL_MEMBER(ProcMagicCardShop::InitCounterSeq),
    PROC_SET_PERSISTENT(ProcMagicCardShop::Persistent_TopMenuSeq),
    PROC_CALL(castle::CastleSound::Play),
    PROC_CALL(castle::cut::ReserveShopEnterVoice),
    PROC_CALL_MEMBER(ProcMagicCardShop::AgreeClerk),
    PROC_CALL_ARGS(Fade::BlackIn, 250, 0),
    PROC_CALL_ARGS(Fade::BlackIn, 250, 1),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 0),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 1),
    PROC_LABEL(1),
    PROC_SET_PERSISTENT(ProcMagicCardShop::Persistent_TopMenuSeq),
    PROC_CALL_MEMBER(ProcMagicCardShop::InitTopMenuSeq),
    PROC_JUMP(4),
    PROC_LABEL(2),
    PROC_CALL_MEMBER(ProcMagicCardShop::PreInitBuyMenuSeq),
    PROC_SET_PERSISTENT(ProcMagicCardShop::Persistent_SubSeq),
    PROC_CALL_MEMBER(ProcMagicCardShop::InitBuyMenuSeq),
    PROC_JUMP(1),
    PROC_LABEL(3),
    PROC_SET_PERSISTENT(ProcMagicCardShop::Persistent_LeaveMenuSeq),
    PROC_CALL_MEMBER(ProcMagicCardShop::InitLeaveMenuSeq),
    PROC_JUMP(1),
    PROC_LABEL(4),
    PROC_CALL_MEMBER(ProcMagicCardShop::GoodbyClerk),
    PROC_CALL_MEMBER(ProcMagicCardShop::SetupExitCounterScene),
    PROC_WAIT_MSEC(500),
    PROC_JUMP(5),
    PROC_LABEL(5),
    PROC_CALL(castle::cut::CreateBindShopExitVoice),
    PROC_CALL(castle::CastleSound::Stop),
    PROC_CALL_ARGS(Fade::BlackOut, 250, 0),
    PROC_CALL_ARGS(Fade::BlackOut, 250, 1),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 0),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 1),
    PROC_CALL_MEMBER(ProcMagicCardShop::ExitCounterScene),
    PROC_CALL_PROC_ARG(Proc::ResDelayBind, 1),
    PROC_END,
};

// 0x00710D2C
ProcDesc MagicCardShopSequence_desc_2[] = {
    PROC_WAIT_FRAME(8),
    PROC_CALL_MEMBER(ProcMagicCardShop::ProcBuy::Process),
    PROC_CALL_MEMBER(ProcMagicCardShop::ProcBuy::Branch),
    PROC_END,
};
