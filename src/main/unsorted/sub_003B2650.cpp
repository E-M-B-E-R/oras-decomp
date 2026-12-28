// file: src/main/unsorted/sub_003B2650__0x003B2650.cpp
#include "types.h"
// All struct, member and helper names are guesses.
//! 0x003B2650 sub_003B2650 set=fpreg
struct Unk_Heap {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void* GetLower();
};
struct Unk_Holder {
    virtual void v0();
    virtual void v1();
    virtual void Release();
};
extern "C" Unk_Holder* sub_003B2028(void* heap, u32 a1, u32 a2, u32 a3);
extern "C" void* sub_001235A8(u32 size, Unk_Heap* heap);
extern "C" void* sub_003B27CC(void* memory, Unk_Heap* heap, Unk_Holder* holder);
extern "C" void* sub_003B2650(Unk_Heap* heap, u32 a1, u32 a2, u32 a3) {
    Unk_Holder* holder = sub_003B2028(heap->GetLower(), a1, a2, a3);
    void* memory = sub_001235A8(0x10, heap);
    void* made = memory != 0 ? sub_003B27CC(memory, heap, holder) : 0;
    if (holder != 0) {
        holder->Release();
    }
    return made;
}
