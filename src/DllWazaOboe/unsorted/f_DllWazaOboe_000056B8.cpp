// file: src/main/unsorted/f_DllWazaOboe_000056B8__DllWazaOboe_0x000056B8.cpp
#include "types.h"

// Struct names and fields are guesses: only the offsets are the game's.

//! DllWazaOboe:0x000056B8 f_DllWazaOboe_000056B8 set=fpreg
struct Unk_Upper {
    u8 pad_0[0x24];
    void* unk_24;
};
extern "C" void* f_DllWazaOboe_00000238();
extern "C" void* f_DllWazaOboe_00000398(void* game);
extern "C" void* f_DllWazaOboe_000003A0(void* graphics, u32 screen);
extern "C" void f_DllWazaOboe_000003A8(void* layout, void* graphics, u32 screen, void* target, void* second);
extern "C" void f_DllWazaOboe_000056B8(Unk_Upper* self) {
    void* graphics = f_DllWazaOboe_00000398(f_DllWazaOboe_00000238());
    void* left = f_DllWazaOboe_000003A0(graphics, 0);
    void* right = f_DllWazaOboe_000003A0(graphics, 2);
    f_DllWazaOboe_000003A8(self->unk_24, graphics, 0, left, right);
}
