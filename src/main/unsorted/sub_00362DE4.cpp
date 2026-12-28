// file: src/main/unsorted/sub_00362DE4__0x00362DE4.cpp
#include "types.h"
// All struct and member names are guesses.

struct Unk_Allocator {
    virtual void vf0();
    virtual void vf1();
    virtual void* Alloc(u32 size, u32 align);
    virtual void Free(void* memory);
};
inline void* operator new(__typeof__(sizeof(0)), Unk_Allocator* allocator, u32 size) {
    return allocator->Alloc(size, 4);
}
extern "C" void sub_0014EA9C(u32, u32, u32);

//! 0x00362DE4 sub_00362DE4
struct Unk_Pair {
    void* first;
    void* second;
    void* First() { if (first == 0) { sub_0014EA9C(0, 0, 0); } return first; }
    void* Second() { if (second == 0) { sub_0014EA9C(0, 0, 0); } return second; }
};
struct Unk_Row {
    void* item;
    u32 unk_4;
};
struct Unk_Screen {
    u32 unk_0;
    Unk_Pair* pair;
    u8 pad_8[0x14];
    Unk_Row* rows;
    u8 pad_20[8];
    void* unk_28;
    u32 unk_2C;
    void* unk_30;
};
extern "C" void sub_00139A34(void*, u32, void*);
extern "C" void sub_0013D2D8(void*, void*, void*);
extern "C" void* sub_004C8CE0(void*, u32);
extern "C" void sub_004195F4(void*, void*, s32);
static inline void Draw(void* item, u32 kind, void* target) {
    void* found = sub_004C8CE0(item, kind);
    if (found != 0) {
        sub_004195F4(found, target, -1);
    } else {
        sub_0014EA9C(0, 0, 0);
    }
}
extern "C" void sub_00362DE4(Unk_Screen* self, u32 row, u32 kind, u32 value) {
    void* first = self->pair->First();
    void* second = self->pair->Second();
    sub_00139A34(self->unk_28, value, first);
    sub_0013D2D8(self->unk_30, second, first);
    Draw(self->rows[row].item, kind, second);
}
