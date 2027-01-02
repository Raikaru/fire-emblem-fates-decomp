#ifndef FATES_UNIT_SHARED_CONSTANTS_H
#define FATES_UNIT_SHARED_CONSTANTS_H

// Ten files of the game, among them Unit.cpp, UnitUtil.cpp and
// ClassChangeMenu.cpp, each build this pair. The first is not constant, so the
// division runs at start-up. Their real names and meaning are unknown.
static int s_unitShared5 = 5;
static int s_unitShared17 = 85 / s_unitShared5;

#endif
