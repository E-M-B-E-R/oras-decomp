// file: src/main/unsorted/sub_00467B9C__0x00467B9C.cpp
#include "types.h"
// Type, field and helper names are guesses unless the game's own class names say them.
typedef unsigned long long u64;

//! 0x00467B9C sub_00467B9C
struct Unk_Book { u32 m_magic; u8 pad_4[0x67C]; u32 m_mark; };
struct Unk_Zukan { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual u32 Size(); Unk_Book m_book; };
extern "C" void sub_003016E0(void* dst, u32 size);
extern "C" void sub_00467B9C(Unk_Zukan* me) {
    sub_003016E0(&me->m_book, me->Size());
    Unk_Book* book = &me->m_book;
    book->m_magic = 0x2F120F17;
    book->m_mark = 0x88888888;
}
