// file: src/main/unsorted/sub_00414EE0__0x00414EE0.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets are the game's.

//! 0x00414EE0 sub_00414EE0
struct Unk_PathFlags { u8 pad_0[6]; u8 ready; };
extern "C" {
extern Unk_PathFlags data_0062AC90;
extern u16 data_0068DE36[];
extern u16 data_0068DEAC[];
extern const u16* data_0062C1E4;
const u16* sub_0041485C(u32 kind);
void sub_001003CC(u16* to, const u16* from);
void sub_00102DEC(u16* to, const u16* from);
}
extern "C" const u16* sub_00414EE0(u32 kind) {
    if (!data_0062AC90.ready) {
        sub_001003CC(data_0068DE36, sub_0041485C(0));
        sub_00102DEC(data_0068DE36, (const u16*)L"/");
        sub_00102DEC(data_0068DE36, data_0062C1E4);
        sub_001003CC(data_0068DEAC, sub_0041485C(1));
        sub_00102DEC(data_0068DEAC, (const u16*)L"/");
        sub_00102DEC(data_0068DEAC, data_0062C1E4);
        data_0062AC90.ready = 1;
    }
    if (kind == 0) {
        return data_0068DE36;
    }
    if (kind == 1) {
        return data_0068DEAC;
    }
    return (const u16*)L"";
}
