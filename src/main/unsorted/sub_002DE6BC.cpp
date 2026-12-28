// file: src/main/unsorted/sub_002DE6BC__0x002DE6BC.cpp
#include "types.h"
// Class, field and struct names are guesses.

//! 0x002DE6BC sub_002DE6BC
#include "Unk_ResultRetry.h"
Unk_ResultVal sub_002DEF60(u32 a0);
void sub_00146078(u32 flag);
Unk_ResultVal sub_002DE6BC(u32 a0) {
    const Unk_ResultVal failed(0xF9605002u);
    const u32 again = 0xF96053FEu;
    s32 i;
    for (i = 0; i < 2; i++) {
        Unk_ResultVal res = sub_002DEF60(a0);
        if (!res.IsFailure()) {
            break;
        }
        if (res.m_value == 0xC9405001u) {
            return res;
        }
        if ((res.m_value & 0x3FC00u) == 0x2C00u) {
            continue;
        }
        if (res.m_value == again) {
            return failed;
        }
        u32 f = res.m_value >> 31;
        if (f) {
            sub_00146078(f);
        }
    }
    if (i < 2) {
        return Unk_ResultVal(0);
    }
    return failed;
}
