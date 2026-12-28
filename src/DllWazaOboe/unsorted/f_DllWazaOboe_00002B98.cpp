// file: src/main/unsorted/f_DllWazaOboe_00002B98__DllWazaOboe_0x00002B98.cpp
#include "types.h"

// Struct names and fields are guesses: only the offsets are the game's.

//! DllWazaOboe:0x00002B98 f_DllWazaOboe_00002B98 set=fpreg
struct Unk_PokemonDrawer {
    u8 pad_0[0x20];
    void* unk_20;
    u32 unk_24;
    void* unk_28;
};
extern "C" void* f_DllWazaOboe_00000238();
extern "C" void* f_DllWazaOboe_00000398(void* game);
extern "C" void* f_DllWazaOboe_000003A0(void* graphics, u32 screen);
extern "C" void f_DllWazaOboe_00000610(void* view, void* graphics, void* camera, void* target, s32 a4, u32 a5);
extern "C" void f_DllWazaOboe_00000618(void* view, void* graphics, u32 screen, void* camera, s32 a4, u32 a5);
extern "C" void f_DllWazaOboe_00000620(void* view, void* graphics, u32 screen, void* camera, u32 a4);
extern "C" void f_DllWazaOboe_00002B98(Unk_PokemonDrawer* self) {
    void* graphics = f_DllWazaOboe_00000398(f_DllWazaOboe_00000238());
    void* target = f_DllWazaOboe_000003A0(graphics, 1);
    f_DllWazaOboe_00000610(self->unk_20, graphics, self->unk_28, target, 3, 0);
    f_DllWazaOboe_00000618(self->unk_20, graphics, 1, self->unk_28, -1, 0);
    f_DllWazaOboe_00000610(self->unk_20, graphics, self->unk_28, target, 0, 0);
    f_DllWazaOboe_00000620(self->unk_20, graphics, 1, self->unk_28, 0);
}
