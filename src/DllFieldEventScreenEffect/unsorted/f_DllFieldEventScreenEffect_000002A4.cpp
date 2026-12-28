// file: src/main/unsorted/f_DllFieldEventScreenEffect_000002A4__DllFieldEventScreenEffect_0x000002A4.cpp
#include "types.h"
// Class names with Unk_ or t_ and all field names are guesses.


//! DllFieldEventScreenEffect:0x000002A4 f_DllFieldEventScreenEffect_000002A4
class Unk_Heap;
struct Unk_ScreenEvent {
    u8 pad_0[0x18];
    u32 unk_18;
    u32 unk_1C;
    u8 pad_20[0x10];
    void* unk_30;
    Unk_Heap* unk_34;
    Unk_Heap* unk_38;
    void* unk_3C;
    void* unk_40;
};
extern "C" {
Unk_Heap* f_DllFieldEventScreenEffect_00000180(u32 id);
void* f_DllFieldEventScreenEffect_00000188(u32 size, Unk_Heap* heap);
void* f_DllFieldEventScreenEffect_00000190(void* memory, Unk_Heap* heap);
void* f_DllFieldEventScreenEffect_00000198(void* a0);
u32 f_DllFieldEventScreenEffect_000001A0(void* a0, Unk_Heap* a1, u32 a2, u32 a3);
}
extern "C" u32 f_DllFieldEventScreenEffect_000002A4(Unk_ScreenEvent* event, void* game) {
    event->unk_34 = f_DllFieldEventScreenEffect_00000180(8);
    event->unk_38 = f_DllFieldEventScreenEffect_00000180(9);
    void* memory1 = f_DllFieldEventScreenEffect_00000188(0xC, event->unk_34);
    event->unk_3C = memory1 != 0 ? f_DllFieldEventScreenEffect_00000190(memory1, event->unk_34) : 0;
    void* memory2 = f_DllFieldEventScreenEffect_00000188(0xC, event->unk_38);
    event->unk_40 = memory2 != 0 ? f_DllFieldEventScreenEffect_00000190(memory2, event->unk_38) : 0;
    event->unk_30 = f_DllFieldEventScreenEffect_00000198(game);
    return f_DllFieldEventScreenEffect_000001A0(event->unk_30, event->unk_34, event->unk_1C, 0);
}
