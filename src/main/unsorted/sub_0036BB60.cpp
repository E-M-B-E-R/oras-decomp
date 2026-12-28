// file: src/main/unsorted/sub_0036BB60__0x0036BB60.cpp
#include "types.h"
// Every struct and field name here is a guess made from how the code uses the values.

//! 0x0036BB60 sub_0036BB60
struct Unk_File { u8 pad_0[0x10]; u32 handle; u8 pad_14[0x10]; u32 size; };
extern "C" void sub_00146078();
extern "C" void sub_0012403C(u32 handle);
extern "C" void sub_0036BB60(Unk_File* self) {
    if ((self->handle & ~1) != 0) {
        if ((self->handle & 1) != 0) {
            sub_00146078();
        }
        sub_0012403C(self->handle & ~1);
        self->handle = 0;
    }
    self->size = 0;
}
