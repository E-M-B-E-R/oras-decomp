// file: src/main/unsorted/sub_003913BC__0x003913BC.cpp
// The same code as 0x0039102C, for other callees and data; type and field names are guesses.
#include "types.h"
//! 0x003913BC sub_003913BC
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
struct Unk_Setup { Unk_Heap* heap; s16 kind; };
struct Unk_Owner { u32 unk_0[3]; void* made; };
extern "C" void* sub_0012BB30(Unk_Heap* heap, u32 size, s32 align, u32 a3);
extern "C" void* sub_003A8064(void* memory, Unk_Heap* heap, s16 kind);
static void* Alloc(Unk_Heap* heap, u32 size) {
    return sub_0012BB30(heap, size, heap->GetAlign(), 1);
}
extern "C" void sub_003913BC(Unk_Owner* self, const Unk_Setup* setup) {
    void* memory = Alloc(setup->heap, 8);
    self->made = memory != 0 ? sub_003A8064(memory, setup->heap, setup->kind) : 0;
}
