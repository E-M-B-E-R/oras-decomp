// file: src/main/unsorted/sub_003BDC60__0x003BDC60.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets are the game's.

//! 0x003BDC60 sub_003BDC60
struct Unk_Params { u8 pad_0[0x1C]; u32 unk_1C; u32 unk_20; u8 pad_24[8]; u32 unk_2C; u32 unk_30; };
extern "C" const Unk_Params data_00595CF0;
extern "C" void sub_003BDE84(void* self, u32 a, u32 b, u32 c, u32 d);
extern "C" void sub_003BDC60(void* self) {
    sub_003BDE84(self, data_00595CF0.unk_1C, data_00595CF0.unk_20, data_00595CF0.unk_2C, data_00595CF0.unk_30);
}
