// file: src/main/unsorted/sub_0014F84C__0x0014F84C.cpp
// Type, field and helper names are guesses; only the offsets are the game's.
#include "types.h"
//! 0x0014F84C sub_0014F84C
extern "C" void sub_00168E3C(void*);
extern "C" void sub_00168DCC(void*);
struct Unk_Data { u32 unk_0; };
struct Unk_State { u32 unk_0; u16 flags; };
struct Unk_Access {
    u32 unk_0;
    Unk_Data* data;
    Unk_State* state;
    u32 Broken() const { u32 bit = (state->flags & 4) >> 2; return bit; }
};
extern "C" Unk_Data data_00694514;
static Unk_Data* Get(Unk_Access* self) {
    Unk_Data* data;
    if (!self->Broken()) {
        data = self->data;
    } else {
        data = &data_00694514;
    }
    return data;
}
extern "C" void sub_0014F84C(Unk_Access* self, u32 value) {
    if (self->data != 0) {
        sub_00168E3C(self);
        Get(self)->unk_0 = value;
        sub_00168DCC(self);
    }
}
