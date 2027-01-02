// Retail symbol: __sti___10_Matrix_cpp
// Builds the global data of Matrix.cpp. The rest of that file is not here yet.

#include "GameColors.h"
#include "MTX.h"

// Identity matrices. Their real names are unknown.
nn::math::MTX34 g_Matrix_identity34(
    1.0f, 0.0f, 0.0f, 0.0f,
    0.0f, 1.0f, 0.0f, 0.0f,
    0.0f, 0.0f, 1.0f, 0.0f);
nn::math::MTX44 g_Matrix_identity44(
    1.0f, 0.0f, 0.0f, 0.0f,
    0.0f, 1.0f, 0.0f, 0.0f,
    0.0f, 0.0f, 1.0f, 0.0f,
    0.0f, 0.0f, 0.0f, 1.0f);
