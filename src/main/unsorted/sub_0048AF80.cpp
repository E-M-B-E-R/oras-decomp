// file: src/main/unsorted/sub_0048AF80__0x0048AF80.cpp
// The same shape as 0x0010D53C with other constants or offsets; type and field names are guesses.
#include "types.h"
//! 0x0048AF80 sub_0048AF80 set=fpreg
extern "C" void sub_0011F074(u32, u32, u32);
struct Unk_Globals { u8 pad_0[0x14]; void* manager; };
extern "C" Unk_Globals data_0063106C;
extern "C" u32 sub_00175CEC(void* manager, u32 value);
extern "C" u32 sub_0048AF80(u32 value) {
    if (data_0063106C.manager == 0) {
        sub_0011F074(0, 0, 0);
    }
    return sub_00175CEC(data_0063106C.manager, value);
}
