// file: src/main/unsorted/sub_0052EA8C__0x0052EA8C.cpp
// The same code as 0x00242590, for other callees and data; type and field names are guesses.
#include "types.h"
//! 0x0052EA8C sub_0052EA8C
struct Unk_Held { virtual ~Unk_Held(); };
struct Unk_Holder { u32 unk_0; Unk_Held* held; };
extern "C" void sub_001609E0(void* memory);
extern "C" void sub_0052EA8C(Unk_Holder* self) {
    delete self->held;
    sub_001609E0(self);
}
