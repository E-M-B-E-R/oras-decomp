// file: src/main/unsorted/sub_001C1624__0x001C1624.cpp
// Structure and field names are guesses.
#include "types.h"

struct Vec3Like { f32 x, y, z; };
struct Words3 { u32 a, b, c; };

//! 0x001C1624 sub_001C1624
struct Item1C0 { u8 m_bytes[0x1C0]; };
extern "C" Item1C0 data_0066AC08[16];
extern "C" void sub_005307E4();
extern "C" void sub_0010028C(void* items, void (*make)(), u32 size, u32 count);
extern "C" void sub_001C1624() {
    sub_0010028C(data_0066AC08, sub_005307E4, 0x1C0, 0x10);
}
