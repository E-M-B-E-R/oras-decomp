// file: src/main/unsorted/f_DllGts_0000601C__DllGts_0x0000601C.cpp
// The same shape as DllGts:0x00004A0C with other constants or offsets; type and field names are guesses.
#include "types.h"
//! DllGts:0x0000601C f_DllGts_0000601C
struct Unk_GtsWork { u8* save; u8 pad_4[0x14]; void* data; };
struct Unk_GtsProc { u8 pad_0[0x10]; Unk_GtsWork** work; u8 pad_14[0x1C]; u32 unk_30; u8 pad_34[0x14]; s32 count; };
extern "C" void f_DllGts_00000464(void*);
extern "C" void f_DllGts_0000046C(void*, void*);
extern "C" void f_DllGts_00000504(void*, u32);
extern "C" u32 f_DllGts_0000601C(Unk_GtsProc* self) {
    self->count++;
    if (self->count < 120) {
        return 0x3A;
    }
    void* data = (*self->work)->data;
    f_DllGts_00000464(data);
    f_DllGts_0000046C(data, (*self->work)->save + 0xEB0);
    f_DllGts_00000504(*self->work, self->unk_30);
    return 0x3B;
}
