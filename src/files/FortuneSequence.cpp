// Retail symbol: __sti___19_FortuneSequence_cpp
// Builds the global data of FortuneSequence.cpp. The rest of that file is not here yet.
#include "GameColors.h"
#include "GameSoundArchive.h"
#include "StructData.h"
#include "Fade.h"
#include "ProcFortune.h"
#include "ProcInst.h"

struct AccessoryData;
struct FortuneData;
template struct StructData<AccessoryData>;
template struct StructData<FortuneData>;

// 0x0070C888
ProcDesc FortuneSequence_desc[] = {
    PROC_CALL_MEMBER(ProcFortune::SetupFirstTalkFactory),
    PROC_LABEL(0),
    PROC_CALL_MEMBER(ProcFortune::SetupUnitSelectTalk),
    PROC_CALL_MEMBER(ProcFortune::CreateUnitSelectMenu),
    PROC_LABEL(1),
    PROC_CALL_MEMBER(ProcFortune::CreateConfirmDialog),
    PROC_LABEL(2),
    PROC_CALL_ARGS(Fade::BlackOut, 500, 1),
    PROC_UPDATE_MEMBER(ProcFortune::EndTalk),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 0),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 1),
    PROC_CALL_MEMBER(ProcFortune::CreateResultLayout),
    PROC_CALL_ARGS(Fade::BlackIn, 500, 1),
    PROC_CALL_MEMBER(ProcFortune::SetupResultTalk),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 0),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 1),
    PROC_CALL_MEMBER(ProcFortune::ResumeMessage),
    PROC_CALL_MEMBER(ProcFortune::CreateRepeatConfirm),
    PROC_JUMP(0),
    PROC_LABEL(3),
    PROC_CALL_MEMBER(ProcFortune::SetupEndTalk),
    PROC_UPDATE_MEMBER(ProcFortune::EndTalk),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 0),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 1),
    PROC_END,
};
