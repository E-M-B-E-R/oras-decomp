// file: src/main/unsorted/f_DllKawaigari_00037DE4__DllKawaigari_0x00037DE4.cpp
// The same code as 0x003C0C40, for other callees and data; type and field names are guesses.
#include "types.h"
//! DllKawaigari:0x00037DE4 f_DllKawaigari_00037DE4 set=fpreg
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
extern "C" void f_DllKawaigari_0001FAF0(void*);
extern "C" const Unk_Vec3* f_DllKawaigari_0001FA9C();
extern "C" void f_DllKawaigari_00000498(void*);
extern "C" Unk_Camera* f_DllKawaigari_00037DE4(Unk_Camera* self) {
    self->unk_C0 = 0;
    self->unk_C5 = 0;
    f_DllKawaigari_0001FAF0(self->m_view);
    Copy(self->m_position, *f_DllKawaigari_0001FA9C());
    self->m_scaleX = 1.0f;
    self->m_scaleY = 1.0f;
    self->m_scaleZ = 1.0f;
    self->unk_114 = 0;
    self->unk_118 = 0;
    f_DllKawaigari_00000498(self->m_world);
    f_DllKawaigari_0001FAF0(self->m_matrix);
    f_DllKawaigari_00000498(self->m_normal);
    return self;
}
