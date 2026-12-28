// file: src/main/unsorted/sub_003AA200__0x003AA200.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
//! 0x003AA200 sub_003AA200
struct Unk_Heap {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual s32 GetAlign();
};
extern "C" Unk_Heap* sub_0012BCA4(u32 id);
extern "C" void* sub_0012BB30(Unk_Heap* heap, u32 size, s32 align, u32 a3);
static void* Allocate(u32 size, Unk_Heap* heap) { return sub_0012BB30(heap, size, heap->GetAlign(), 1); }
extern "C" void* sub_003AA200(u32 id, u32 size) { return Allocate(size, sub_0012BCA4(id)); }
