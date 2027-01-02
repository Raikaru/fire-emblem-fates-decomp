// Retail symbol: __sti___19_ProcJingleFader_cpp
#include "GameColors.h"
#include "GameSoundArchive.h"
#include "ProcJingleFader.h"

// 0x00750958
ProcDesc ProcJingleFader_desc[] = {
    PROC_LABEL(0),
    PROC_UPDATE_MEMBER(ProcJingleFader::TickFadeout),
    PROC_LABEL(1),
    PROC_UPDATE_MEMBER(ProcJingleFader::TickWatching),
    PROC_LABEL(2),
    PROC_UPDATE_MEMBER(ProcJingleFader::TickFadein),
    PROC_END,
};
