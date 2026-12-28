// file: src/main/unsorted/sub_00459050__0x00459050.cpp
#include "types.h"
// All struct, member and helper names are guesses.
//! 0x00459050 sub_00459050
struct Unk_Holder {
    virtual void v0();
    virtual void v1();
    virtual void Release();
};
extern "C" void* sub_0013FA78(u32 size, void* heap, u32 a2);
extern "C" Unk_Holder* sub_003B59E4(void* memory, void* heap);
extern "C" u32 sub_004590CC(void*, u32, u32, u32, Unk_Holder*);
extern "C" u32 sub_00459050(void* self, u32 a1, u32 a2, u32 a3, void* heap) {
    void* memory = sub_0013FA78(0x10, heap, 1);
    Unk_Holder* holder = memory != 0 ? sub_003B59E4(memory, heap) : 0;
    u32 result = sub_004590CC(self, a1, a2, a3, holder);
    if (holder != 0) {
        holder->Release();
    }
    return result;
}
