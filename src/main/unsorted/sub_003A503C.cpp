// file: src/main/unsorted/sub_003A503C__0x003A503C.cpp
#include "types.h"
// All type and field names are guesses; only the offsets are the game's.
//! 0x003A503C sub_003A503C
struct Unk_Slot { u8 pad_0[0x50]; f32 volume; u8 pad_54[0x30]; void SetVolume(f32 v) { volume = v; } };
struct Unk_Slots { u8 pad_0[0x708]; Unk_Slot* slots; u32 unk_70c; u8 count; };
static inline Unk_Slot* At(Unk_Slot* slots, u32 index) { return &slots[index]; }
extern "C" void sub_003A503C(Unk_Slots* self, u32 index, f32 volume) { if (index < self->count) { At(self->slots, index)->SetVolume(volume); } }
