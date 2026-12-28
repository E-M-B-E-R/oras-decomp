// file: src/main/unsorted/sub_001235A8__0x001235A8.cpp
// The same code as 0x00123574, for other callees and data; type and field names are guesses.
#include "types.h"
//! 0x001235A8 sub_001235A8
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
extern "C" void* sub_001235A8(u32 size, Unk_Heap* heap) {
    return sub_0012BB30(heap, size, heap->GetAlign(), 1);
}
