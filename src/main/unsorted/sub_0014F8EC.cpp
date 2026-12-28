// file: src/main/unsorted/sub_0014F8EC__0x0014F8EC.cpp
// The same shape as 0x0014F488 with other constants or offsets; type and field names are guesses.
#include "types.h"
//! 0x0014F8EC sub_0014F8EC
extern "C" void sub_00168E3C(void*);
extern "C" void sub_00168DCC(void*);
struct Unk_Data { u8 pad_0[10]; u16 unk_8; };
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
extern "C" void sub_0014F8EC(Unk_Access* self, u16 value) {
    if (self->data != 0) {
        sub_00168E3C(self);
        Get(self)->unk_8 = value;
        sub_00168DCC(self);
    }
}
