// file: src/main/unsorted/sub_0040D43C__0x0040D43C.cpp
#include "types.h"
// All struct, field and helper names are guesses; only the offsets are the game's.

//! 0x0040D43C sub_0040D43C set=fpreg
struct Unk_Pool { virtual void vf0(); virtual void Free(void* p); };
struct Unk_Owner { Unk_Pool* pool; };
struct Unk_Holder { Unk_Owner* owner; u8 pad_4[0x18]; void* item; u8 on; };
extern "C" void sub_0040CF64(void* item);
static void Free(void* item, Unk_Owner* owner) {
    if (item != 0) { sub_0040CF64(item); owner->pool->Free(item); }
}
static void SetOn(Unk_Holder* self, u8 on) { self->on = on; }
extern "C" void sub_0040D43C(Unk_Holder* self) {
    SetOn(self, 0);
    Free(self->item, self->owner);
    self->item = 0;
}
