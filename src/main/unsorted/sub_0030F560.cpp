// file: src/main/unsorted/sub_0030F560__0x0030F560.cpp
#include "types.h"
// All struct, field and helper names are guesses; only the offsets are the game's.

//! 0x0030F560 sub_0030F560
struct Unk_Offset {
    s32 offset;
    void* Get() { return offset != 0 ? reinterpret_cast<u8*>(this) + offset : 0; }
};
struct Unk_Block { u8 unk_0[0x28]; Unk_Offset m_part; };
struct Unk_Res { Unk_Block* m_data; };
struct Unk_PartRes { void* m_data; Unk_PartRes(void* data) : m_data(data) {} };
extern "C" void sub_00310710(Unk_PartRes* part);
extern "C" void sub_0030F560(Unk_Res* res) {
    Unk_PartRes part(res->m_data->m_part.Get());
    if (part.m_data != 0) {
        sub_00310710(&part);
    }
}
