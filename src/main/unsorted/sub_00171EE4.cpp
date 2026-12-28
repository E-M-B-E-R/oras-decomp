// file: src/main/unsorted/sub_00171EE4__0x00171EE4.cpp
// The same code as 0x00171EC0, for other callees and data; type and field names are guesses.
#include "types.h"
//! 0x00171EE4 sub_00171EE4
struct Unk_Inner { u32 unk_0; u32 unk_4; };
struct Unk_Outer { u32 unk_0; Unk_Inner inner; };
struct Unk_State { u32 unk_0; u8 closed; };
extern Unk_State data_006124E0;
extern "C" void sub_0016035C(u32* part);
static inline void Close(Unk_Inner* self) {
    if (data_006124E0.closed == 0) {
        sub_0016035C(&self->unk_4);
    }
}
extern "C" void sub_00171EE4(Unk_Outer* self) { Close(&self->inner); }
