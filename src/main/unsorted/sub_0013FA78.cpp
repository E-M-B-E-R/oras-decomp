// file: src/main/unsorted/sub_0013FA78__0x0013FA78.cpp
#include "types.h"
// Every struct and field name here is a guess made from how the code uses the values.

//! 0x0013FA78 sub_0013FA78
struct Unk_Heap {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual s32 GetAlign();
};
extern "C" void* sub_0012BB30(Unk_Heap* heap, u32 size, s32 align, u32 a3);
extern "C" void* sub_0013FA78(u32 size, Unk_Heap* heap) {
    return sub_0012BB30(heap, size, -heap->GetAlign(), 1);
}
