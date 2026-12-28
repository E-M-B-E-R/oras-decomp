// file: src/main/unsorted/sub_00311BAC__0x00311BAC.cpp
// The same shape as 0x0030F560 with other constants or offsets; type and field names are guesses.
#include "types.h"
//! 0x00311BAC sub_00311BAC
struct Unk_Offset {
    s32 offset;
    void* Get() { return offset != 0 ? reinterpret_cast<u8*>(this) + offset : 0; }
};
struct Unk_Block { u8 unk_0[0xC4]; Unk_Offset m_part; };
struct Unk_Res { Unk_Block* m_data; };
struct Unk_PartRes { void* m_data; Unk_PartRes(void* data) : m_data(data) {} };
extern "C" void sub_0030E580(Unk_PartRes* part);
extern "C" void sub_00311BAC(Unk_Res* res) {
    Unk_PartRes part(res->m_data->m_part.Get());
    if (part.m_data != 0) {
        sub_0030E580(&part);
    }
}
