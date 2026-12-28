// file: src/main/unsorted/sub_003C0C40__0x003C0C40.cpp
#include "types.h"

// All struct and member names are guesses.

//! 0x003C0C40 sub_003C0C40 set=fpreg
struct Unk_Vec3 {
    f32 x, y, z;
};
static inline void Copy(Unk_Vec3& to, const Unk_Vec3& from) {
    to.x = from.x;
    to.y = from.y;
    to.z = from.z;
}
struct Unk_Camera {
    u8 pad_0[0x30];
    u8 m_view[0x30];
    u8 m_world[0x1c];
    Unk_Vec3 m_position;
    u8 pad_88[0x18];
    f32 m_scaleX;
    f32 m_scaleY;
    f32 m_scaleZ;
    u8 pad_AC[0x14];
    u32 unk_C0;
    u8 unk_C4;
    u8 unk_C5;
    u8 unk_C6[2];
    u8 m_matrix[0x30];
    u8 m_normal[0x1c];
    u32 unk_114;
    u32 unk_118;
};
extern "C" void sub_0010FBC4(void*);
extern "C" const Unk_Vec3* sub_002DB3DC();
extern "C" void sub_003A8418(void*);
extern "C" Unk_Camera* sub_003C0C40(Unk_Camera* self) {
    self->unk_C0 = 0;
    self->unk_C5 = 0;
    sub_0010FBC4(self->m_view);
    Copy(self->m_position, *sub_002DB3DC());
    self->m_scaleX = 1.0f;
    self->m_scaleY = 1.0f;
    self->m_scaleZ = 1.0f;
    self->unk_114 = 0;
    self->unk_118 = 0;
    sub_003A8418(self->m_world);
    sub_0010FBC4(self->m_matrix);
    sub_003A8418(self->m_normal);
    return self;
}
