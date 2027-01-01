// Retail symbol: __sti___18_RefineSequence_cpp
// Builds the global data of RefineSequence.cpp. The rest of that file is not here yet.
// The classes below are defined with the rest of this file, not written yet.
#pragma diag_suppress 1549

#include "GameColors.h"
#include "GameSoundArchive.h"
#include "StructData.h"
#include "CastleSound.h"
#include "Fade.h"
#include "ProcInst.h"
#include "castle_cut_functions.h"

struct AccessoryData;
template struct StructData<AccessoryData>;

namespace {
struct ProcSequence : ProcInst {
    void SetupEnterCounterScene(void);
    void FadeIn(void);
    void CreateTopMenu(void);
    void SetMessageTopMenuSecond(void);
    void ClearLowerWindow(void);
    void CreateRightDialog(void);
    void CreateUnitMenu(void);
    void CreateRefineMenu(void);
    void BeforeNameEditMenu(void);
    void CreateNameEditMenu(void);
    void CreateTextEditor(void);
    void AfterTextEditor(void);
    void AfterTextEditor_Create(void);
    void EndRefine(void);
    void CreateGemstoneMenu(void);
    void SetupExitCounterScene(void);
    void FadeOut(void);
    void ExitCounterScene(void);
};
}

namespace {
struct GemstoneMenu : ProcInst {
    void Open(void);
    void BeforeTick(void);
    void AfterTick(void);
    void Close(void);
};
}

// 0x00732E30
namespace {
ProcDesc RefineSequence_desc_1[] = {
    PROC_CALL(castle::CastleSound::Play),
    PROC_CALL(castle::cut::ReserveShopEnterVoice),
    PROC_CALL_MEMBER(ProcSequence::SetupEnterCounterScene),
    PROC_CALL_MEMBER(ProcSequence::FadeIn),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 0),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 1),
    PROC_LABEL(0),
    PROC_CALL_MEMBER(ProcSequence::CreateTopMenu),
    PROC_JUMP(10),
    PROC_LABEL(1),
    PROC_CALL_MEMBER(ProcSequence::SetMessageTopMenuSecond),
    PROC_CALL_MEMBER(ProcSequence::ClearLowerWindow),
    PROC_CALL_MEMBER(ProcSequence::CreateTopMenu),
    PROC_JUMP(10),
    PROC_LABEL(2),
    PROC_CALL_MEMBER(ProcSequence::CreateRightDialog),
    PROC_LABEL(3),
    PROC_CALL_MEMBER(ProcSequence::CreateUnitMenu),
    PROC_JUMP(1),
    PROC_LABEL(4),
    PROC_CALL_MEMBER(ProcSequence::CreateRefineMenu),
    PROC_CALL_MEMBER(ProcSequence::ClearLowerWindow),
    PROC_JUMP(3),
    PROC_LABEL(5),
    PROC_CALL_MEMBER(ProcSequence::BeforeNameEditMenu),
    PROC_LABEL(6),
    PROC_CALL_MEMBER(ProcSequence::CreateNameEditMenu),
    PROC_JUMP(3),
    PROC_LABEL(7),
    PROC_CALL_MEMBER(ProcSequence::CreateTextEditor),
    PROC_CALL_MEMBER(ProcSequence::AfterTextEditor),
    PROC_JUMP(5),
    PROC_LABEL(8),
    PROC_CALL_MEMBER(ProcSequence::CreateTextEditor),
    PROC_CALL_MEMBER(ProcSequence::AfterTextEditor_Create),
    PROC_CALL_MEMBER(ProcSequence::EndRefine),
    PROC_JUMP(4),
    PROC_LABEL(9),
    PROC_CALL_MEMBER(ProcSequence::CreateGemstoneMenu),
    PROC_JUMP(1),
    PROC_LABEL(10),
    PROC_CALL_MEMBER(ProcSequence::SetupExitCounterScene),
    PROC_CALL(castle::cut::CreateBindShopExitVoice),
    PROC_CALL_MEMBER(ProcSequence::FadeOut),
    PROC_CALL(castle::CastleSound::Stop),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 0),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 1),
    PROC_CALL_MEMBER(ProcSequence::ExitCounterScene),
    PROC_END,
};
}

// 0x00733204
namespace {
ProcDesc RefineSequence_desc_2[] = {
    PROC_SET_PERSISTENT(ProcInst::Persistent),
    PROC_UPDATE_MEMBER(GemstoneMenu::Open),
    PROC_LABEL(0),
    PROC_UPDATE_MEMBER(GemstoneMenu::BeforeTick),
    PROC_LABEL(1),
    PROC_UPDATE_MEMBER(GemstoneMenu::AfterTick),
    PROC_LABEL(2),
    PROC_UPDATE_MEMBER(GemstoneMenu::Close),
    PROC_LABEL(3),
    PROC_END,
};
}
