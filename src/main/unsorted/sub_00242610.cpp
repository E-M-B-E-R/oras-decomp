// file: src/main/unsorted/sub_00242610__0x00242610.cpp
// The same code as 0x002425BC, for other callees and data; type and field names are guesses.
#include "types.h"
//! 0x00242610 sub_00242610
struct Unk_Held { virtual ~Unk_Held(); };
struct Unk_Holder { u32 unk_0; Unk_Held* m_held; };
extern "C" Unk_Holder* sub_00242610(Unk_Holder* self) {
    delete self->m_held;
    return self;
}
