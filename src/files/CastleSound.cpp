// Retail symbol: __sti___15_CastleSound_cpp
// Builds the global data of CastleSound.cpp. The rest of that file is not here yet.
// The classes below are defined with the rest of this file, not written yet.
#pragma diag_suppress 1549

#include "GameColors.h"
#include "GameSoundArchive.h"
#include "StructData.h"
#include "ProcInst.h"

struct AccessoryData;
namespace castle { struct CastlePerson; }
template struct StructData<AccessoryData>;
template struct StructData<castle::CastlePerson>;

namespace castle {
namespace {
struct SeqBGM : ProcInst {
    void TickDelay(void);
    void Play(void);
    void ShopEnterVoice(void);
    void Stop(void);
    void Pause(void);
    void Resume(void);
};
}
}  // namespace castle

namespace castle {
namespace {
struct SeqShopExitVoice : ProcInst {
    void PlayVoice(void);
    void CalcWait(void);
    void TickWait(void);
};
}
}  // namespace castle

// 0x007148E0
ProcDesc CastleSound_desc_1[] = {
    PROC_LABEL(0),
    PROC_HALT,
    PROC_LABEL(1),
    PROC_UPDATE_MEMBER(castle::SeqBGM::TickDelay),
    PROC_CALL_MEMBER(castle::SeqBGM::Play),
    PROC_WAIT_MSEC(250),
    PROC_CALL_MEMBER(castle::SeqBGM::ShopEnterVoice),
    PROC_HALT,
    PROC_LABEL(2),
    PROC_CALL_MEMBER(castle::SeqBGM::Stop),
    PROC_HALT,
    PROC_LABEL(3),
    PROC_CALL_MEMBER(castle::SeqBGM::Pause),
    PROC_HALT,
    PROC_LABEL(4),
    PROC_CALL_MEMBER(castle::SeqBGM::Resume),
    PROC_HALT,
    PROC_END,
};

// 0x00714A48
ProcDesc CastleSound_desc_2[] = {
    PROC_CALL_MEMBER(castle::SeqShopExitVoice::PlayVoice),
    PROC_WAIT_MSEC(200),
    PROC_CALL_MEMBER(castle::SeqShopExitVoice::CalcWait),
    PROC_UPDATE_MEMBER(castle::SeqShopExitVoice::TickWait),
    PROC_END,
};
