// file: src/main/unsorted/sub_0040D510__0x0040D510.cpp
// The same code as 0x0040D480, for other callees and data; type and field names are guesses.
#include "types.h"
//! 0x0040D510 sub_0040D510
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
extern "C" void sub_0040D510(Unk_Owner* self) {
    Make(self->source->allocator, self);
}
