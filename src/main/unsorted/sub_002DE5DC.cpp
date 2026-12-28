// file: src/main/unsorted/sub_002DE5DC__0x002DE5DC.cpp
// The same code as 0x002DE4D8, for other callees and data; type and field names are guesses.
#include "types.h"
//! 0x002DE5DC sub_002DE5DC
struct Unk_Result {
    u32 value;
    explicit Unk_Result(u32 made) : value(made) {}
    bool IsFailure() const { return static_cast<s32>(value & 0x80000000) < 0; }
};
extern "C" Unk_Result sub_002DEEB4(u32 a0, u32 a1, u32 a2, u32 a3, u32 a4);
extern "C" void sub_00146078(u32 flag);
extern "C" Unk_Result sub_002DE5DC(u32 a0, u32 a1, u32 a2, u32 a3, u32 a4) {
    s32 i;
    for (i = 0; i < 2; i++) {
        const Unk_Result result = sub_002DEEB4(a0, a1, a2, a3, a4);
        if (!result.IsFailure()) {
            break;
        }
        if (result.value == 0xC9405001) {
            return result;
        }
        if ((result.value & 0x3FC00) == 0x2C00) {
            continue;
        }
        if (result.value == 0xF96053FE) {
            return Unk_Result(0xF9605002);
        }
        u32 failed = result.value >> 31;
        if (failed != 0) {
            sub_00146078(failed);
        }
    }
    if (i < 2) {
        return Unk_Result(0);
    }
    return Unk_Result(0xF9605002);
}
