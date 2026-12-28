// file: src/main/unsorted/f_DllWazaOboe_000016A4__DllWazaOboe_0x000016A4.cpp
#include "types.h"

// Struct names and fields are guesses: only the offsets are the game's.

//! DllWazaOboe:0x000016A4 f_DllWazaOboe_000016A4
struct Unk_Lower {
    u8 pad_0[0x24];
    void* unk_24;
    u8 pad_28[0x50];
    void* unk_78;
    u8 pad_7C[0x11];
    u8 unk_8D;
};
extern "C" void* f_DllWazaOboe_00000238();
extern "C" void* f_DllWazaOboe_00000398(void* game);
extern "C" void* f_DllWazaOboe_000003A0(void* graphics, u32 screen);
extern "C" void f_DllWazaOboe_000003A8(void* layout, void* graphics, u32 screen, void* target, void* second);
extern "C" void f_DllWazaOboe_000003B0(void* bar, void* graphics, u32 screen);
extern "C" void f_DllWazaOboe_000016A4(Unk_Lower* self) {
    void* graphics = f_DllWazaOboe_00000398(f_DllWazaOboe_00000238());
    void* target = f_DllWazaOboe_000003A0(graphics, 1);
    f_DllWazaOboe_000003A8(self->unk_24, graphics, 1, target, 0);
    if (self->unk_8D == 0) {
        f_DllWazaOboe_000003B0(self->unk_78, graphics, 1);
    }
}
