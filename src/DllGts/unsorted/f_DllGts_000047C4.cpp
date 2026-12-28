// file: src/main/unsorted/f_DllGts_000047C4__DllGts_0x000047C4.cpp
#include "types.h"
// Class names are the game's or t_ plus an address; every other name is a guess, only the offsets and calls are the game's.
//! DllGts:0x000047C4 f_DllGts_000047C4
struct Unk_GtsWork { u8* save; u8 pad_4[0x14]; void* data; };
struct Unk_GtsMain { Unk_GtsWork* work; u8 pad_4[0x20]; void* sound; };
struct Unk_GtsViews { u8 pad_0[0x4468]; void* unk_4468; };
struct Unk_GtsProc { u8 pad_0[0x10]; Unk_GtsMain* main; Unk_GtsViews* views; u8 pad_18[0x18]; u32 unk_30; };
extern "C" void* f_DllGts_000004D4();
extern "C" void f_DllGts_000004DC(void*, u32);
extern "C" void f_DllGts_000004E4(void*, u32);
extern "C" void f_DllGts_00010A68(Unk_GtsProc*);
extern "C" void f_DllGts_00000464(void*);
extern "C" void f_DllGts_0000046C(void*, void*);
extern "C" void f_DllGts_00000474(void*, u32);
extern "C" u32 f_DllGts_000047C4(Unk_GtsProc* self) {
    f_DllGts_000004DC(f_DllGts_000004D4(), 1);
    f_DllGts_000004E4(self->views->unk_4468, 0x1450);
    f_DllGts_00010A68(self);
    void* data = self->main->work->data;
    f_DllGts_00000464(data);
    f_DllGts_0000046C(data, self->main->work->save + 0xEB0);
    f_DllGts_00000474(self->main->work, self->unk_30);
    return 0x17;
}
