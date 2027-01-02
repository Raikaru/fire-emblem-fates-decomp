// Retail symbol: __sti___12_MapActor_cpp
// Builds the global data of MapActor.cpp. The rest of that file is not here yet.
#pragma diag_suppress 1549

#include "GameColors.h"
#include "GameSoundArchive.h"
#include "ProcInst.h"
#include "Vec3.h"

namespace {
const Vec3 s_vec_a(0.0f, 0.0f, 0.375f);
const Vec3 s_vec_b(0.0f, 0.0f, 0.125f);
const Vec3 s_vec_c(0.0f, 0.25f, 0.0f);
const Vec3 s_vec_d(0.0f, 0.75f, 0.0f);
}

namespace map {
struct ProcMoveWarp : ProcInst {
    void Branch(void);
    void WarpOut(void);
    void WarpIn(void);
};
struct ProcChargeGo : ProcInst {
    void Move1(void);
    void Move2(void);
};
}

const Vec3 s_vec_e(0.25f, 0.0f, 0.25f);
const Vec3 s_vec_f(-0.25f, 0.0f, -0.25f);

// 0x0072845C
ProcDesc MapActor_desc_1[] = {
    PROC_CALL_MEMBER(map::ProcMoveWarp::Branch),
    PROC_LABEL(0),
    PROC_CALL_MEMBER(map::ProcMoveWarp::WarpOut),
    PROC_CALL_MEMBER(map::ProcMoveWarp::WarpIn),
    PROC_JUMP(3),
    PROC_LABEL(1),
    PROC_CALL_MEMBER(map::ProcMoveWarp::WarpIn),
    PROC_JUMP(3),
    PROC_LABEL(2),
    PROC_CALL_MEMBER(map::ProcMoveWarp::WarpOut),
    PROC_JUMP(3),
    PROC_LABEL(3),
    PROC_END,
};

// 0x00728560
ProcDesc MapActor_desc_2[] = {
    PROC_CALL_MEMBER(map::ProcChargeGo::Move1),
    PROC_CALL_MEMBER(map::ProcChargeGo::Move2),
    PROC_END,
};
