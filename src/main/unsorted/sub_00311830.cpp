// file: src/main/unsorted/sub_00311830__0x00311830.cpp
// Class names are from the game's type information; other type and field names are guesses.
#include "types.h"

//! 0x00311830 sub_00311830
struct Unk_Offset {
    s32 offset;
};
static void* Get(Unk_Offset* self) { return self->offset != 0 ? reinterpret_cast<u8*>(self) + self->offset : 0; }
struct Unk_Block { u32 unk_0[2]; Unk_Offset m_part; };
struct Unk_PartRes { void* m_data; Unk_PartRes(void* data) : m_data(data) {} };
extern "C" void sub_00149BE0(Unk_PartRes* part);
extern "C" void sub_00311830(Unk_Block* block) {
    Unk_PartRes part(Get(&block->m_part));
    if (part.m_data != 0) {
        sub_00149BE0(&part);
    }
}
