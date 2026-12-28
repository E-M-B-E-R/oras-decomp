// file: src/main/unsorted/sub_00242590__0x00242590.cpp
#include "types.h"
// every struct name and field name here is a guess

typedef unsigned long long u64;

//! 0x00242590 sub_00242590
struct Unk_Held { virtual ~Unk_Held(); };
struct Unk_Holder { u32 unk_0; Unk_Held* held; };
extern "C" void sub_001609E0(void* memory);
extern "C" void sub_00242590(Unk_Holder* self) {
    delete self->held;
    sub_001609E0(self);
}
