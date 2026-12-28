// file: src/main/unsorted/sub_00361E20__0x00361E20.cpp
// The same shape as 0x001E7180 with other constants or offsets; type and field names are guesses.
#include "types.h"
//! 0x00361E20 sub_00361E20
struct t_00371E20 { ~t_00371E20(); u32 unk_0; };
struct Unk_Owner { u8 pad_0[0x14]; t_00371E20* unk_6C; t_00371E20* unk_70; };
template <class T> static void Drop(T*& part) {
    if (part != 0) {
        delete part;
        part = 0;
    }
}
extern "C" void sub_00361E20(Unk_Owner* self) {
    Drop(self->unk_6C);
    Drop(self->unk_70);
}
