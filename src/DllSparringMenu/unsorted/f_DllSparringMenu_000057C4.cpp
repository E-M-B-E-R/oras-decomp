// file: src/main/unsorted/f_DllSparringMenu_000057C4__DllSparringMenu_0x000057C4.cpp
// The same code as DllEggDemo:0x000014FC, for other callees and data; type and field names are guesses.
#include "types.h"
struct Unk_EggProc { u8 pad_0[0x24]; void* unk_24; };
//! DllSparringMenu:0x000057C4 f_DllSparringMenu_000057C4
extern "C" u32 f_DllSparringMenu_00004E24(void*);
extern "C" void f_DllSparringMenu_00000638(u32, u32, u32);
extern "C" u32 f_DllSparringMenu_000057C4(Unk_EggProc* self) {
    u32 result = f_DllSparringMenu_00004E24(self->unk_24);
    if (result != 0 && result != 1) {
        f_DllSparringMenu_00000638(0, 0, 0);
        result = 1;
    }
    return result;
}
