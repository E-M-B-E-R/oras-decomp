// file: src/main/unsorted/sub_001E5CD4__0x001E5CD4.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
//! 0x001E5CD4 sub_001E5CD4 set=fpreg
struct Unk_Part;
struct Unk_Work { u8 pad_0[0xB80]; Unk_Part* part; };
struct Unk_Owner { u8 pad_0[0x64]; Unk_Work* work; };
extern "C" void* sub_0012BCA4(u32 id);
extern "C" void* sub_0013FA78(u32 size, void* heap, u32 kind);
extern "C" void* sub_001235A8(u32 size, void* heap);
extern "C" Unk_Work* sub_001E5910(void* memory, Unk_Owner* owner, void* heap);
extern "C" Unk_Part* sub_0043964C(void* memory, u32 kind, u32 a2);
extern "C" void sub_001E5CD4(Unk_Owner* self) {
    void* heap = sub_0012BCA4(8);
    void* memory = sub_0013FA78(0xB90, heap, 1);
    Unk_Work* work = memory != 0 ? sub_001E5910(memory, self, heap) : 0;
    void* place = sub_001235A8(0x118, heap);
    work->part = place != 0 ? sub_0043964C(place, 3, 0) : 0;
    self->work = work;
}
