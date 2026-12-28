// file: src/main/unsorted/sub_0018E6EC__0x0018E6EC.cpp
// The same code as 0x0018E540, for other callees and data; type and field names are guesses.
#include "types.h"
//! 0x0018E6EC sub_0018E6EC
struct Unk_Voice { u8 pad_0[0x68]; void* stream; };
struct Unk_Voices { u8 pad_0[0x1DC]; Unk_Voice* list[0x18]; };
struct Unk_Player { u8 pad_0[0x1400]; Unk_Voices voices; };
extern "C" void sub_00190C44(void* stream);
extern "C" void sub_0018E6EC(Unk_Player* self) {
    for (s32 i = 0; i < 0x18; i++) {
        sub_00190C44(self->voices.list[i]->stream);
    }
}
