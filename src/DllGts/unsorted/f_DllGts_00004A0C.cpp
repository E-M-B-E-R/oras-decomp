// file: src/main/unsorted/f_DllGts_00004A0C__DllGts_0x00004A0C.cpp
#include "types.h"
// Struct, field and helper names are guesses; only the offsets, values and calls are the game's.

//! DllGts:0x00004A0C f_DllGts_00004A0C
struct Unk_GtsWork { u8* save; u8 pad_4[0x14]; void* data; };
struct Unk_GtsProc { u8 pad_0[0x10]; Unk_GtsWork** work; u8 pad_14[0x1C]; u32 unk_30; u8 pad_34[0x14]; s32 count; };
extern "C" void f_DllGts_00000464(void*);
extern "C" void f_DllGts_0000046C(void*, void*);
extern "C" void f_DllGts_00000504(void*, u32);
extern "C" u32 f_DllGts_00004A0C(Unk_GtsProc* self) {
    self->count++;
    if (self->count < 60) {
        return 0x35;
    }
    void* data = (*self->work)->data;
    f_DllGts_00000464(data);
    f_DllGts_0000046C(data, (*self->work)->save + 0xEB0);
    f_DllGts_00000504(*self->work, self->unk_30);
    return 0x36;
}
