// file: src/main/unsorted/sub_004C4FFC__0x004C4FFC.cpp
// The same shape as 0x0045D2A0 with other constants or offsets; type and field names are guesses.
#include "types.h"
//! 0x004C4FFC sub_004C4FFC
struct Unk_Slot { u8 pad_0[0x64]; s32 id; };
extern "C" bool sub_004C4FFC(const Unk_Slot* self) { return self->id != -1; }
