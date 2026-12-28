// file: src/main/unsorted/f_DllPhotoViewer_00001050__DllPhotoViewer_0x00001050.cpp
#include "types.h"
// Class names are the game's or t_ plus an address; every other name is a guess, only the offsets and calls are the game's.
//! DllPhotoViewer:0x00001050 f_DllPhotoViewer_00001050
struct Unk_PhotoView { u8 pad_0[0x58]; void* unk_58; void* unk_5C; u8 pad_60[0x18]; bool unk_78; u8 pad_79[7]; void* unk_80; };
extern "C" void f_DllPhotoViewer_000002C0(void* a0, void* a1, u32 a2);
extern "C" void f_DllPhotoViewer_000002C8(void* a0, u32 a1);
extern "C" void f_DllPhotoViewer_000002D0(void* a0, u32 a1);
extern "C" void f_DllPhotoViewer_00001050(Unk_PhotoView* me) {
    f_DllPhotoViewer_000002C0(me->unk_5C, me->unk_58, 0);
    f_DllPhotoViewer_000002C0(me->unk_5C, me->unk_58, 1);
    f_DllPhotoViewer_000002C8(me->unk_5C, 0);
    if (me->unk_80 != 0) {
        f_DllPhotoViewer_000002D0(me->unk_80, 0);
    }
    me->unk_78 = true;
}
