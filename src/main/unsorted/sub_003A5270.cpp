// file: src/main/unsorted/sub_003A5270__0x003A5270.cpp
// The same shape as 0x003A503C with other constants or offsets; type and field names are guesses.
#include "types.h"
//! 0x003A5270 sub_003A5270
struct Unk_Slot { u8 pad_0[0x48]; f32 volume; u8 pad_54[0x38]; void SetVolume(f32 v) { volume = v; } };
struct Unk_Slots { u8 pad_0[0x708]; Unk_Slot* slots; u32 unk_70c; u8 count; };
static inline Unk_Slot* At(Unk_Slot* slots, u32 index) { return &slots[index]; }
extern "C" void sub_003A5270(Unk_Slots* self, u32 index, f32 volume) { if (index < self->count) { At(self->slots, index)->SetVolume(volume); } }
