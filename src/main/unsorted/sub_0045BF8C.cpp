// file: src/main/unsorted/sub_0045BF8C__0x0045BF8C.cpp
// The same code as 0x0045BF10, for other callees and data; type and field names are guesses.
#include "types.h"
//! 0x0045BF8C sub_0045BF8C set=fpreg
typedef unsigned long long u64;
struct Unk_Holder {
    virtual void v0();
    virtual void v1();
    virtual void Release();
};
struct Unk_Writer {
    u32 unk_0;
    u32 m_name;
};
extern "C" void* sub_0013FA78(u32 size, void* heap, u32 a2);
extern "C" Unk_Holder* sub_0011F560(void* memory, void* heap, u64, u64);
extern "C" void sub_004D094C(Unk_Holder*, u32*);
extern "C" void sub_0045BF8C(Unk_Writer* self, void* heap) {
    void* memory = sub_0013FA78(0x10, heap, 1);
    Unk_Holder* holder = memory != 0 ? sub_0011F560(memory, heap, 0, 0) : 0;
    sub_004D094C(holder, &self->m_name);
    if (holder != 0) {
        holder->Release();
    }
}
