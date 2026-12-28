// file: src/main/unsorted/sub_003CBFF4__0x003CBFF4.cpp
// Structure and field names are guesses.
#include "types.h"

struct Vec3Like { f32 x, y, z; };

//! 0x003CBFF4 sub_003CBFF4
struct Row72 { u8 m_bytes[0x48]; };
extern "C" const Row72 data_005826C0[];
extern "C" const Row72* sub_003CBFF4(u32 index) {
    if (index >= 0x33) {
        return 0;
    }
    return &data_005826C0[index];
}
