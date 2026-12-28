// file: src/main/unsorted/f_DllUSAreaBridge_00000BEC__DllUSAreaBridge_0x00000BEC.cpp
#include "types.h"

// Struct names and fields are guesses: only the offsets are the game's.

//! DllUSAreaBridge:0x00000BEC f_DllUSAreaBridge_00000BEC
struct Unk_Vec3 {
    f32 x, y, z;
};
struct Unk_Player {
    u8 pad_0[0xc];
    void* unk_C;
};
struct Unk_Bridge {
    u32 unk_0;
    void* unk_4;
    u32 unk_8;
    Unk_Vec3 unk_C;
};
extern "C" Unk_Player* f_DllUSAreaBridge_000001F0(void* field);
extern "C" void f_DllUSAreaBridge_000001F8(void* model, Unk_Vec3* out);
extern "C" void f_DllUSAreaBridge_00000BEC(Unk_Bridge* self) {
    Unk_Vec3 position;
    f_DllUSAreaBridge_000001F8(f_DllUSAreaBridge_000001F0(self->unk_4)->unk_C, &position);
    self->unk_C = position;
}
