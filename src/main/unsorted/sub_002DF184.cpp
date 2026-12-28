// file: src/main/unsorted/sub_002DF184__0x002DF184.cpp
#include "types.h"
// Class, field and struct names are guesses.
extern "C" void sub_0014EA9C(u32, u32, u32);

//! 0x002DF184 sub_002DF184
#include "Unk_ResultRetry.h"
void sub_0014EA9C(u32, u32);
Unk_ResultVal sub_00126BB0(u32 a0);
void sub_00146078(u32 flag);
static void Unk_Trace(u32 kind, u32 code) { sub_0014EA9C(kind, code); }
Unk_ResultVal sub_002DF184(u32 a0) {
    Unk_Trace(0, 0x04000124);
    const Unk_ResultVal failed(0xF9605002u);
    const u32 again = 0xF96053FEu;
    s32 i;
    for (i = 0; i < 2; i++) {
        Unk_ResultVal res = sub_00126BB0(a0);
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
