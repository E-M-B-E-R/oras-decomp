// file: src/main/unsorted/sub_004CBA54__0x004CBA54.cpp
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
#include "types.h"
typedef long long s64;
typedef unsigned long long u64;

//! 0x004CBA54 sub_004CBA54 set=fpreg
struct Unk_Vec3 { f32 x, y, z; };
struct Unk_Matrix { f32 m[3][4]; };
struct Unk_Transform { u8 pad_0[0x4C]; Unk_Matrix m_world; };
struct Unk_Node { virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3(); virtual void vf4(); virtual void vf5(); virtual void vf6(); virtual void vf7(); virtual void vf8(); virtual void vf9(); virtual void vf10(); virtual void vf11(); virtual void vf12(); virtual void vf13(); virtual void vf14(); virtual void vf15(); virtual void vf16(); virtual void vf17(); virtual void vf18(); virtual void vf19(); virtual void vf20(); virtual Unk_Transform* vf21(); };
extern "C" void sub_004CBA54(Unk_Node* self, Unk_Vec3* out) {
    Unk_Transform* transform = self->vf21();
    out->x = transform->m_world.m[0][3];
    out->y = transform->m_world.m[1][3];
    out->z = transform->m_world.m[2][3];
}
