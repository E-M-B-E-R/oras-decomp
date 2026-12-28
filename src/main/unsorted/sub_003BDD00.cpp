// file: src/main/unsorted/sub_003BDD00__0x003BDD00.cpp
// The same shape as 0x003BDC38 with other constants or offsets; type and field names are guesses.
#include "types.h"
//! 0x003BDD00 sub_003BDD00
struct Unk_Params { u8 pad_0[0x24]; u32 unk_2C; u32 unk_30; u8 pad_34[24]; u32 unk_3C; u32 unk_40; };
extern "C" const Unk_Params data_00595CF0;
extern "C" void sub_003BDE84(void* self, u32 a, u32 b, u32 c, u32 d);
extern "C" void sub_003BDD00(void* self) {
    sub_003BDE84(self, data_00595CF0.unk_3C, data_00595CF0.unk_40, data_00595CF0.unk_2C, data_00595CF0.unk_30);
}
