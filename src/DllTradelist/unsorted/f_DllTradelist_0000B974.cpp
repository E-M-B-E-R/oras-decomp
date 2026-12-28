// file: src/main/unsorted/f_DllTradelist_0000B974__DllTradelist_0x0000B974.cpp
// The same code as DllTradelist:0x000089E4, for other callees and data; type and field names are guesses.
#include "types.h"
//! DllTradelist:0x0000B974 f_DllTradelist_0000B974
struct Unk_Work { u8 pad_0[0x18]; void* m_first; void* m_second; };
extern "C" void* f_DllTradelist_00000790(u32 size);
extern "C" void f_DllTradelist_0000B974(void* self, void* a, Unk_Work* work) {
    work->m_first = f_DllTradelist_00000790(0xC);
    work->m_second = f_DllTradelist_00000790(0xC);
}
