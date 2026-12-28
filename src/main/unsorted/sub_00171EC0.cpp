// file: src/main/unsorted/sub_00171EC0__0x00171EC0.cpp
#include "types.h"
// The struct, field and helper names in this file are guesses.
typedef unsigned long long u64;
typedef long long s64;

//! 0x00171EC0 sub_00171EC0
struct Unk_Inner { u32 unk_0; u32 unk_4; };
struct Unk_Outer { u32 unk_0; Unk_Inner inner; };
struct Unk_State { u32 unk_0; u8 closed; };
extern Unk_State data_006124E0;
extern "C" void sub_00160294(u32* part);
static inline void Close(Unk_Inner* self) {
    if (data_006124E0.closed == 0) {
        sub_00160294(&self->unk_4);
    }
}
extern "C" void sub_00171EC0(Unk_Outer* self) { Close(&self->inner); }
