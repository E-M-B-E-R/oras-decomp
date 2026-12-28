// file: src/main/unsorted/f_DllWazaOboe_00004898__DllWazaOboe_0x00004898.cpp
#include "types.h"

// Class names from the game's RTTI where known; Unk_ names, fields and sizes are guesses.

//! DllWazaOboe:0x00004898 f_DllWazaOboe_00004898
struct Unk_Lower {
    u8 pad_0[0x24];
    void* unk_24;
    u8 pad_28[0x54];
    void* unk_7C;
    u8 pad_80[0x11];
    u8 unk_91;
};
extern "C" void* f_DllWazaOboe_00000238();
extern "C" void* f_DllWazaOboe_00000398(void* game);
extern "C" void* f_DllWazaOboe_000003A0(void* graphics, u32 screen);
extern "C" void f_DllWazaOboe_000003A8(void* layout, void* graphics, u32 screen, void* target, void* second);
extern "C" void f_DllWazaOboe_000003B0(void* bar, void* graphics, u32 screen);
extern "C" void f_DllWazaOboe_00004898(Unk_Lower* self) {
    void* graphics = f_DllWazaOboe_00000398(f_DllWazaOboe_00000238());
    void* target = f_DllWazaOboe_000003A0(graphics, 1);
    f_DllWazaOboe_000003A8(self->unk_24, graphics, 1, target, 0);
    if (self->unk_91 == 0) {
        f_DllWazaOboe_000003B0(self->unk_7C, graphics, 1);
    }
}
