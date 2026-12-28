// file: src/main/unsorted/sub_003B0D1C__0x003B0D1C.cpp
// The same shape as 0x003B0CF0 with other constants or offsets; type and field names are guesses.
#include "types.h"
extern "C" void sub_0014EA9C(u32, u32, u32);
//! 0x003B0D1C sub_003B0D1C
struct Globals { u8 unk_0[0x8]; void* m_manager; };
extern "C" Globals data_00617A04;
extern "C" void sub_00139A34(void* manager, u32 index, void* out);
static void Load(u32 index, void* out) { sub_00139A34(data_00617A04.m_manager, index, out); }
extern "C" void sub_003B0D1C(void* out, u32 index) {
    if (index > 0xBF) {
        sub_0014EA9C(0, 0, 0);
        return;
    }
    Load(index, out);
}
