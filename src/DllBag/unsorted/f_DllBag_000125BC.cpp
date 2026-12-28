// file: src/main/unsorted/f_DllBag_000125BC__DllBag_0x000125BC.cpp
#include "types.h"

// Steps of the bag screen. All names are guesses.
extern "C" void f_DllBag_000001E8(void*, u32, u32, u32);

//! DllBag:0x000125BC f_DllBag_000125BC set=fpreg
struct Unk_HealWindow {
    u8 unk_0[8];
    void* unk_8;
};
extern "C" {
u32 f_DllBag_00000470(void*);
u32 f_DllBag_000005B8(void*);
u32 f_DllBag_00000990(u32, u32, u32);
void f_DllBag_00000998(void*, u32, u32, f32);
void f_DllBag_00000548(void*, u32, u32, u32, u32, u32, u32, u32, u32);
}
extern "C" void f_DllBag_000125BC(Unk_HealWindow* me, void* member) {
    f_DllBag_000001E8(me->unk_8, 1, 0xBE, 1);
    f_DllBag_000001E8(me->unk_8, 1, 0x10D, 1);
    u32 now = f_DllBag_00000470(member);
    u32 all = f_DllBag_000005B8(member);
    f_DllBag_00000998(me->unk_8, 1, 0x85, f_DllBag_00000990(now, all, 100));
    f_DllBag_00000548(me->unk_8, 1, 0xB4, 0x9E, f_DllBag_00000470(member), 3, 0, 0, 1);
    f_DllBag_000001E8(me->unk_8, 1, 0xB4, 1);
    f_DllBag_000001E8(me->unk_8, 1, 0xB6, 1);
    f_DllBag_00000548(me->unk_8, 1, 0xB8, 0x9E, f_DllBag_000005B8(member), 3, 0, 0, 1);
    f_DllBag_000001E8(me->unk_8, 1, 0xB8, 1);
    f_DllBag_000001E8(me->unk_8, 1, 0x119, 0);
}
