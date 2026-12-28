// file: src/main/unsorted/sub_0040D480__0x0040D480.cpp
#include "types.h"
// Every struct and field name here is a guess made from how the code uses the values.

//! 0x0040D480 sub_0040D480
struct Unk_Allocator { virtual void* Alloc(u32 size, u32 align); };
struct Unk_Source { Unk_Allocator* allocator; };
extern "C" void sub_0040CF34(void* memory);
struct Unk_Made { u8 pad_0[0x60]; };
struct Unk_Owner {
    Unk_Source* source;
    u8 kind;
    u8 pad_5[0x17];
    Unk_Made* made;
    u8 done;
};
extern "C" void sub_0040CC14(Unk_Made* made, Unk_Source* source, u8 kind);
static void* Alloc(Unk_Allocator* allocator, u32 size, u32 align) { return allocator->Alloc(size, align); }
static void Make(Unk_Allocator* allocator, Unk_Owner* self) {
    Unk_Made* made = (Unk_Made*)Alloc(allocator, sizeof(Unk_Made), 4);
    u8 none = 0;
    if (made != 0) {
        sub_0040CF34(made);
    }
    self->made = made;
    sub_0040CC14(made, self->source, self->kind);
    self->done = none;
}
extern "C" void sub_0040D480(Unk_Owner* self) {
    Make(self->source->allocator, self);
}
