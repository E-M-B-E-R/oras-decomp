// file: src/main/unsorted/sub_004B99F8__0x004B99F8.cpp
// Type and field names are guesses.
#include "types.h"
typedef unsigned long long u64;
struct Unk_Error { u32 unk_0[3]; };
struct Unk_Core { u8 pad_0[0x10]; void* calls; };
extern "C" {
}

//! 0x004B99F8 sub_004B99F8
struct Unk_State { u8 pad_0[8]; f32 unk_8; };
struct Unk_Part {
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3(); virtual void vf4();
    virtual const Unk_State* vf5();
};
struct Unk_Self { u8 pad_0[0x260]; Unk_Part* part; };
extern "C" f32 sub_004B99F8(Unk_Self* self) {
    return self->part->vf5()->unk_8;
}
