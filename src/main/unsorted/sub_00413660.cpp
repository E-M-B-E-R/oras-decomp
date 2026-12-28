// file: src/main/unsorted/sub_00413660__0x00413660.cpp
#include "types.h"
// All names are guesses.
//! 0x00413660 sub_00413660
struct Unk_PathFlags { u8 pad_0[7]; u8 ready; };
extern "C" {
extern Unk_PathFlags data_0062AC90;
extern u16 data_0068DF22[];
extern u16 data_0068DF98[];
extern const u16* data_0062C1E8;
const u16* sub_00413548(u32 kind);
void sub_001003CC(u16* to, const u16* from);
void sub_00102DEC(u16* to, const u16* from);
}
extern "C" const u16* sub_00413660(u32 kind) {
    if (!data_0062AC90.ready) {
        sub_001003CC(data_0068DF22, sub_00413548(0));
        sub_00102DEC(data_0068DF22, (const u16*)L"/");
        sub_00102DEC(data_0068DF22, data_0062C1E8);
        sub_001003CC(data_0068DF98, sub_00413548(1));
        sub_00102DEC(data_0068DF98, (const u16*)L"/");
        sub_00102DEC(data_0068DF98, data_0062C1E8);
        data_0062AC90.ready = 1;
    }
    if (kind == 0) {
        return data_0068DF22;
    }
    if (kind == 1) {
        return data_0068DF98;
    }
    return (const u16*)L"";
}
