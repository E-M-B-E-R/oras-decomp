// file: src/main/unsorted/sub_00459648__0x00459648.cpp
#include "types.h"
// Type, field and helper names are guesses unless the game's own class names say them.
typedef unsigned long long u64;

//! 0x00459648 sub_00459648 set=fpreg
struct Unk_Holder { virtual void v0(); virtual void v1(); virtual void Release(); };
extern "C" void* sub_0013FA78(u32 size, void* heap, u32 a2);
extern "C" Unk_Holder* sub_003B59E4(void* memory, void* heap);
extern "C" u32 sub_004596D4(void*, u32, u32, Unk_Holder*, u32);
extern "C" u32 sub_00459648(void* self, u32 a1, u32 a2, void* heap, u32 rate) {
    void* memory = sub_0013FA78(0x10, heap, 1);
    Unk_Holder* holder = memory != 0 ? sub_003B59E4(memory, heap) : 0;
    u32 result = sub_004596D4(self, a1, a2, holder, rate);
    if (holder != 0) { holder->Release(); }
    return result;
}
