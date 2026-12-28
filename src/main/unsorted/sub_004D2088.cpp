// file: src/main/unsorted/sub_004D2088__0x004D2088.cpp
// Type, field and helper names are guesses; only the offsets are the game's.
#include "types.h"
//! 0x004D2088 sub_004D2088
extern "C" void sub_00168E3C(void*);
extern "C" void sub_00168DCC(void*);
struct Unk_Data { u8 pad_0[0x19]; u8 unk_19; };
struct Unk_State { u32 unk_0; u16 flags; };
struct Unk_Access {
    u32 unk_0;
    Unk_Data* data;
    Unk_State* state;
    bool Broken() const { u32 bit = (state->flags & 4) >> 2; return bit != 0; }
};
extern "C" Unk_Data data_00694418;
static inline Unk_Data* Get(Unk_Access* self) { return self->Broken() ? &data_00694418 : self->data; }
extern "C" u32 sub_004D2088(Unk_Access* self) {
    if (self->data == 0) {
        return 0;
    }
    sub_00168E3C(self);
    u32 value = Get(self)->unk_19;
    sub_00168DCC(self);
    return value;
}
