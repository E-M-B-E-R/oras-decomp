// file: src/main/unsorted/sub_004D1604__0x004D1604.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
typedef long long s64;
typedef unsigned long long u64;

//! 0x004D1604 sub_004D1604
extern "C" void sub_00168E3C(void*);
extern "C" void sub_00168DCC(void*);
struct Unk_Data { u8 pad_0[0x18]; u8 unk_18; };
struct Unk_State { u32 unk_0; u16 flags; };
struct Unk_Access {
    u32 unk_0;
    Unk_Data* data;
    Unk_State* state;
    bool Broken() const { u32 bit = (state->flags & 4) >> 2; return bit != 0; }
};
extern "C" Unk_Data data_00694418;
static inline Unk_Data* Get(Unk_Access* self) { return self->Broken() ? &data_00694418 : self->data; }
extern "C" bool sub_004D1604(Unk_Access* self) {
    if (self->data == 0) {
        return false;
    }
    sub_00168E3C(self);
    u8 value = Get(self)->unk_18;
    sub_00168DCC(self);
    return value != 0;
}
