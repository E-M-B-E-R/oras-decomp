// file: src/main/unsorted/f_DllEshop_00002730__DllEshop_0x00002730.cpp
// The same code as DllEshop:0x000021CC, for other callees and data; type and field names are guesses.
#include "types.h"
//! DllEshop:0x00002730 f_DllEshop_00002730
extern "C" u32 data_DllEshop_00003254[7];
extern "C" u32 f_DllEshop_00000470(u32 id);
extern "C" bool f_DllEshop_00002730(void* self, u32 kind) {
    if (kind == 0) {
        for (u32 i = 0; i < 7; i++) {
            if (f_DllEshop_00000470(data_DllEshop_00003254[i]) != 0) {
                return true;
            }
        }
    }
    return false;
}
