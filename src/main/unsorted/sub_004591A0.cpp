// file: src/main/unsorted/sub_004591A0__0x004591A0.cpp
#include "types.h"

// All struct and member names are guesses.

//! 0x004591A0 sub_004591A0
struct Unk_Holder {
    virtual void v0();
    virtual void v1();
    virtual void Release();
};
extern "C" void* sub_0013FA78(u32 size, void* heap, u32 a2);
extern "C" Unk_Holder* sub_003B59E4(void* memory, void* heap);
extern "C" u32 sub_00459214(void*, u32, u32, Unk_Holder*);
extern "C" u32 sub_004591A0(void* self, u32 a1, u32 a2, void* heap) {
    void* memory = sub_0013FA78(0x10, heap, 1);
    Unk_Holder* holder = memory != 0 ? sub_003B59E4(memory, heap) : 0;
    u32 result = sub_00459214(self, a1, a2, holder);
    if (holder != 0) {
        holder->Release();
    }
    return result;
}
