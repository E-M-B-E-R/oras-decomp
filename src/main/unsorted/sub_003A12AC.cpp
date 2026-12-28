// file: src/main/unsorted/sub_003A12AC__0x003A12AC.cpp
// The same shape as 0x004028E0 with other constants or offsets; type and field names are guesses.
#include "types.h"
//! 0x003A12AC sub_003A12AC
struct Unk_Vec3 { f32 x, y, z; };
struct Unk_Placed { u8 pad_0[0xC]; Unk_Vec3 m_place; };
extern "C" void sub_003A12AC(Unk_Placed* self, const Unk_Vec3* place) {
    self->m_place = *place;
}
