// file: src/main/unsorted/f_DllSkyTrip_00004DF4__DllSkyTrip_0x00004DF4.cpp
// The same shape as DllSkyTrip:0x00004218 with other constants or offsets; type and field names are guesses.
#include "types.h"
//! DllSkyTrip:0x00004DF4 f_DllSkyTrip_00004DF4
struct Unk_Sound {
    u32 unk_0;
    u8 step;
};
extern "C" u32 f_DllSkyTrip_00000340(u32 id, s32 a);
extern "C" u32 f_DllSkyTrip_00000350(u32 id, u32 a, s32 b);
extern "C" void f_DllSkyTrip_00000348(u32 id, u32 a, s32 b, u32 c);
extern "C" void f_DllSkyTrip_00004DF4(Unk_Sound* me) {
    if (me->step == 0) {
        if (f_DllSkyTrip_00000340(0xA00AA, -1) != 0) {
            f_DllSkyTrip_00000350(0xA00AA, 0, -1);
        }
        f_DllSkyTrip_00000348(0xA00C6, 0, -1, 0);
        me->step++;
    }
}
