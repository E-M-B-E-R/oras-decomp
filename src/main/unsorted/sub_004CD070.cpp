// file: src/main/unsorted/sub_004CD070__0x004CD070.cpp
// The same code as DllBattle:0x000D3828, for other callees and data; type and field names are guesses.
#include "types.h"

struct Unk_Floats8 {
    f32 unk_0[8];
};

struct Unk_Floats4 {
    f32 unk_0[4];
};

struct Unk_ShaderOut {
    Unk_Floats8 unk_0;
    Unk_Floats4 unk_20;
};

struct Unk_ShaderModel {
    u8 pad_0[0x84];
    Unk_Floats8 unk_84;
    Unk_Floats4 unk_A4;
};
//! 0x004CD070 sub_004CD070 set=fpreg
extern "C" bool sub_004CD070(Unk_ShaderModel* me, Unk_ShaderOut* out) {
    out->unk_0 = me->unk_84;
    out->unk_20 = me->unk_A4;
    return true;
}
