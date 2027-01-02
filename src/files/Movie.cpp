// Retail symbol: __sti___9_Movie_cpp
#include "GameColors.h"
#include "GameSoundArchive.h"
#include "StructData.h"
#include "ProcMovie.h"

struct MovieData;
template struct StructData<MovieData>;

// 0x0074FDDC
ProcDesc Movie_desc[] = {
    PROC_CALL_MEMBER(ProcMovie::ThreadStart),
    PROC_UPDATE_MEMBER(ProcMovie::Tick),
    PROC_WAIT_FRAME(2),
    PROC_CALL_MEMBER(ProcMovie::ThreadEnd),
    PROC_LABEL(0),
    PROC_END,
};
