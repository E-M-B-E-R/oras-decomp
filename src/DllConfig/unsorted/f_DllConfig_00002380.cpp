// file: src/main/unsorted/f_DllConfig_00002380__DllConfig_0x00002380.cpp
#include "types.h"

// Class names from the game's RTTI where known; Unk_ names, fields and sizes are guesses.

//! DllConfig:0x00002380 f_DllConfig_00002380
struct Unk_Pane {
    u8 pad_0[0x2c];
    f32 unk_2C;
};
struct Unk_List {
    u8 pad_0[0x190];
    f32 unk_190;
};
extern "C" void* f_DllConfig_00000188(Unk_List* self, u32 layout);
extern "C" Unk_Pane* f_DllConfig_00000328(void* layout, u32 pane);
extern "C" f32 f_DllConfig_000003F8(f32 value, f32 step);
static inline f32 Snap(f32 value, Unk_List* self) {
    f32 y = value;
    f32 step = 30.0f;
    f32 rest = f_DllConfig_000003F8(value, step);
    if (self->unk_190 < 0.0f) {
        y -= rest;
    } else if (rest != 0.0f) {
        rest = 30.0f - rest;
        y += rest;
    }
    return y;
}
extern "C" f32 f_DllConfig_00002380(Unk_List* self) {
    f32 at = f_DllConfig_00000328(f_DllConfig_00000188(self, 0), 0x40)->unk_2C;
    return Snap(at, self);
}
