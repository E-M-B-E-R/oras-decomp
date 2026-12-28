// file: src/main/unsorted/sub_003B0CF0__0x003B0CF0.cpp
// Structure and field names are guesses.
#include "types.h"

struct Vec3Like { f32 x, y, z; };
extern "C" void sub_0014EA9C(u32, u32, u32);

//! 0x003B0CF0 sub_003B0CF0
struct Globals { u8 unk_0[0xC]; void* m_manager; };
extern "C" Globals data_00617A04;
extern "C" void sub_00139A34(void* manager, u32 index, void* out);
static void Load(u32 index, void* out) { sub_00139A34(data_00617A04.m_manager, index, out); }
extern "C" void sub_003B0CF0(void* out, u32 index) {
    if (index > 0xBF) {
        sub_0014EA9C(0, 0, 0);
        return;
    }
    Load(index, out);
}
