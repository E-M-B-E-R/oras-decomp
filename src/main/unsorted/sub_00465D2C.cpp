// file: src/main/unsorted/sub_00465D2C__0x00465D2C.cpp
#include "types.h"
// Type, field and helper names are guesses unless the game's own class names say them.
typedef unsigned long long u64;

//! 0x00465D2C sub_00465D2C set=fpreg
struct Unk_Row { u8 pad_0[0xE8]; };
struct Unk_Rows { u32 unk_0; Unk_Row m_rows[6]; };
struct Unk_Holder { virtual void Read(const Unk_Row* row); };
extern "C" void sub_0014EA9C(u32, u32, u32);
extern "C" void* sub_001235A8(u32 size, void* heap);
extern "C" Unk_Holder* sub_003B59E4(void* memory, void* heap);
extern "C" Unk_Holder* sub_00465D2C(Unk_Rows* me, u32 index, void* heap) {
    void* memory = sub_001235A8(0x10, heap);
    Unk_Holder* holder = memory != 0 ? sub_003B59E4(memory, heap) : 0;
    if (index >= 6) { sub_0014EA9C(0, 0, 0); }
    holder->Read(&me->m_rows[index]);
    return holder;
}
