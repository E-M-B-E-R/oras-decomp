// file: src/main/unsorted/f_DllGts_00004568__DllGts_0x00004568.cpp
#include "types.h"
// Class names are the game's or t_ plus an address; every other name is a guess, only the offsets and calls are the game's.
//! DllGts:0x00004568 f_DllGts_00004568
struct Unk_GtsWork { u8* save; u8 pad_4[0x14]; void* data; };
struct Unk_GtsMain { Unk_GtsWork* work; u8 pad_4[0x20]; void* sound; };
struct Unk_GtsProc { u8 pad_0[0x10]; Unk_GtsMain* main; u8 pad_14[0x1C]; u32 unk_30; };
extern "C" void f_DllGts_0000045C(void*, u32);
extern "C" void f_DllGts_00000464(void*);
extern "C" void f_DllGts_0000046C(void*, void*);
extern "C" void f_DllGts_00000474(void*, u32);
extern "C" u32 f_DllGts_00004568(Unk_GtsProc* self) {
    f_DllGts_0000045C(self->main->sound, 0x1F);
    void* data = self->main->work->data;
    f_DllGts_00000464(data);
    f_DllGts_0000046C(data, self->main->work->save + 0xEB0);
    f_DllGts_00000474(self->main->work, self->unk_30);
    return 0xF;
}
