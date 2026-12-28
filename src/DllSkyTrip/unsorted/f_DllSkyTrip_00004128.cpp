// file: src/main/unsorted/f_DllSkyTrip_00004128__DllSkyTrip_0x00004128.cpp
#include "types.h"

// The classes keep the game's names where those are known; every member and Unk_ name is a guess.

//! DllSkyTrip:0x00004128 f_DllSkyTrip_00004128
struct Unk_TripSound { u32 unk_0; u8 m_step; };
extern "C" u32 f_DllSkyTrip_00000340(u32, u32);
extern "C" void f_DllSkyTrip_00000348(u32, u32, s32, u32);
extern "C" void f_DllSkyTrip_00004128(Unk_TripSound* me) {
    if (me->m_step != 0) {
        return;
    }
    if (f_DllSkyTrip_00000340(0xA00AA, 0xFFFFFFFF) == 0) {
        f_DllSkyTrip_00000348(0xA00AA, 0, -1, 0);
    }
    me->m_step++;
}
