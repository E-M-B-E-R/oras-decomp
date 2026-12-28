#include "types.h"

// Making the two screen buffers.
// Every name is a guess: only the offsets, the values and the calls are the game's.

class Unk_Heap;

struct Unk_Buffers2 {
    u8 pad_0[0x18];
    void* unk_18;
    u8 pad_1C[0x14];
    Unk_Heap* unk_30;
    Unk_Heap* unk_34;
    void* unk_38;
    void* unk_3C;
};

extern "C" {
void* f_DllField_000001F8(u32 a0, Unk_Heap* a1);
Unk_Heap* f_DllField_00000278(u32 a0);
void* f_DllField_00000280(void* a0, Unk_Heap* a1);
void* f_DllField_00001B08(void* a0, Unk_Heap* a1, Unk_Heap* a2, u32 a3, void* a4, u32 a5);
}

static void* MakeScreen(void* memory, Unk_Buffers2* buffers, u32 kind) { return f_DllField_00001B08(memory, buffers->unk_30, buffers->unk_34, 5, 0, kind); }

//! DllField:0x000304EC f_DllField_000304EC
extern "C" void f_DllField_000304EC(Unk_Buffers2* buffers) {
    buffers->unk_30 = f_DllField_00000278(8);
    buffers->unk_34 = f_DllField_00000278(9);
    void* first = f_DllField_000001F8(0xC, buffers->unk_30);
    buffers->unk_38 = first != 0 ? f_DllField_00000280(first, buffers->unk_30) : 0;
    void* second = f_DllField_000001F8(0xC, buffers->unk_30);
    buffers->unk_3C = second != 0 ? f_DllField_00000280(second, buffers->unk_34) : 0;
    void* memory = f_DllField_000001F8(0x40, buffers->unk_30);
    buffers->unk_18 = memory != 0 ? MakeScreen(memory, buffers, 8) : 0;
}
