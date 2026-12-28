// file: src/main/unsorted/f_DllEshop_000021CC__DllEshop_0x000021CC.cpp
#include "types.h"
// Every struct and field name here is a guess made from how the code uses the values.

//! DllEshop:0x000021CC f_DllEshop_000021CC
extern "C" u32 data_DllEshop_00003254[7];
extern "C" u32 f_DllEshop_00000470(u32 id);
extern "C" bool f_DllEshop_000021CC(void* self, u32 kind) {
    if (kind == 0) {
        for (u32 i = 0; i < 7; i++) {
            if (f_DllEshop_00000470(data_DllEshop_00003254[i]) != 0) {
                return true;
            }
        }
    }
    return false;
}
