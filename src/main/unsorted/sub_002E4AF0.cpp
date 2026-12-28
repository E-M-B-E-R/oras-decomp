// file: src/main/unsorted/sub_002E4AF0__0x002E4AF0.cpp
// The same code as 0x002E2740, for other callees and data; type and field names are guesses.
#include "types.h"
//! 0x002E4AF0 sub_002E4AF0
struct Unk_Service {
    bool ready;
    u32 handle;
};
extern "C" Unk_Service data_0062AC2C;
extern "C" u32 sub_002E43CC(u32* handle, u32 a1, u32 a2, u32 a3, u32 a4);
extern "C" s32 sub_002E4AF0(u32 a0, u32 a1, u32 a2, u32 a3) {
    if (!data_0062AC2C.ready) {
        return 0xC8A073F8;
    }
    u32 handle = data_0062AC2C.handle;
    u32 result = sub_002E43CC(&handle, a0, a1, a2, a3);
    u32 failed = result >> 31;
    if (failed != 0) {
        return result;
    }
    return 0;
}
