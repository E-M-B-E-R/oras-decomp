// file: src/main/unsorted/sub_00506318.cpp
#include "types.h"

// Names and layouts are guesses; offsets are from the binary.
void sub_003BD790(void *self);
u32 sub_0019C848();
u32 sub_0019C878();
u32 sub_0019C858();
u32 sub_0019C880();
u32 sub_0019C890();
void sub_00506390(void *list, u32 id, s32 value);

struct Unk_506318_Obj {
    u32 m_00;
    u8 m_04[1];
};

// the last call goes to the function placed right after, so the linker left a NOP there
//! 0x00506318 sub_00506318
void sub_00506318(Unk_506318_Obj *self)
{
    sub_003BD790(self);
    u32 id = sub_0019C848();
    u8 *list = self->m_04;
    sub_00506390(list, id, -1);
    sub_00506390(list, sub_0019C878(), -1);
    sub_00506390(list, sub_0019C858(), -1);
    sub_00506390(list, sub_0019C880(), -1);
    sub_00506390(list, sub_0019C890(), -1);
}
