// file: src/main/unsorted/sub_0018E540__0x0018E540.cpp
#include "types.h"
// Every struct and field name here is a guess made from how the code uses the values.

//! 0x0018E540 sub_0018E540
struct Unk_Voice { u8 pad_0[0x68]; void* stream; };
struct Unk_Voices { u8 pad_0[0x1DC]; Unk_Voice* list[0x18]; };
struct Unk_Player { u8 pad_0[0x1400]; Unk_Voices voices; };
extern "C" void sub_001870BC(void* stream);
extern "C" void sub_0018E540(Unk_Player* self) {
    for (s32 i = 0; i < 0x18; i++) {
        sub_001870BC(self->voices.list[i]->stream);
    }
}
