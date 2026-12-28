// file: src/main/unsorted/sub_0015328C__0x0015328C.cpp
// The same shape as 0x001531AC with other constants or offsets; type and field names are guesses.
#include "types.h"
//! 0x0015328C sub_0015328C
extern "C" void sub_00168E3C(void*);
extern "C" void sub_00168DCC(void*);
struct Unk_Data { u8 pad_0[10]; u16 unk_8; };
struct Unk_State { u32 unk_0; u16 flags; };
struct Unk_Access {
    u32 unk_0;
    Unk_Data* data;
    Unk_State* state;
    bool Broken() const { u32 bit = (state->flags & 4) >> 2; return bit != 0; }
};
extern "C" Unk_Data data_00694418;
static inline Unk_Data* Get(Unk_Access* self) { return self->Broken() ? &data_00694418 : self->data; }
extern "C" u32 sub_0015328C(Unk_Access* self) {
    if (self->data == 0) {
        return 0;
    }
    sub_00168E3C(self);
    u32 value = Get(self)->unk_8;
    sub_00168DCC(self);
    return value;
}
