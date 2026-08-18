#pragma once

// Retail symbol: CHeadTracker::GetHeadPos(void) const.
// Returns a 3-float aggregate (VFP HFA) in s0-s2: vldr s0,[r0,#0x28];
// vldr s1,[r0,#0x38]; vldr s2,[r0,#0x48]; bx lr.

struct VEC3 {
    float x;
    float y;
    float z;
};

struct CHeadTracker {
    char _0x00[0x28];
    float headX;    // 0x28
    char _0x2C[0x38 - 0x2C];
    float headY;    // 0x38
    char _0x3C[0x48 - 0x3C];
    float headZ;    // 0x48
    VEC3 GetHeadPos(void) const;
};
