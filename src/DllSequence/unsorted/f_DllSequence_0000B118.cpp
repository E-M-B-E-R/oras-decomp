// file: src/main/unsorted/f_DllSequence_0000B118__DllSequence_0x0000B118.cpp
#include "types.h"
// Class names are the game's where known; the t_ and Unk_ names, the fields and method names are guesses.

struct Vec3 {
    f32 x;
    f32 y;
    f32 z;
};

//! DllSequence:0x0000B118 f_DllSequence_0000B118 set=fpreg
struct Unk_CommandRotateParticle {
    u8 pad_0[0x2C];
    Vec3 unk_2C;
    Vec3 unk_38;
    Vec3 unk_44;
};
extern "C" void f_DllSequence_000001A0(void* reader, Vec3* field, u32 count);
extern "C" void f_DllSequence_0000B118(Unk_CommandRotateParticle* self, void* reader) {
    f_DllSequence_000001A0(reader, &self->unk_2C, 1);
    f_DllSequence_000001A0(reader, &self->unk_38, 1);
    self->unk_2C.x *= 0.017453292f;
    self->unk_2C.y *= 0.017453292f;
    self->unk_2C.z *= 0.017453292f;
    self->unk_38.x *= 0.017453292f;
    self->unk_38.y *= 0.017453292f;
    self->unk_38.z *= 0.017453292f;
    self->unk_44 = self->unk_2C;
}
