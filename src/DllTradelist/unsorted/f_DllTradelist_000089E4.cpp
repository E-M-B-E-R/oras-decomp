// file: src/main/unsorted/f_DllTradelist_000089E4__DllTradelist_0x000089E4.cpp
#include "types.h"
// All struct and member names are guesses.
typedef long long s64;
typedef unsigned long long u64;

//! DllTradelist:0x000089E4 f_DllTradelist_000089E4
struct Unk_Work { u8 pad_0[0x18]; void* m_first; void* m_second; };
extern "C" void* f_DllTradelist_00000790(u32 size);
extern "C" void f_DllTradelist_000089E4(void* self, void* a, Unk_Work* work) {
    work->m_first = f_DllTradelist_00000790(0xC);
    work->m_second = f_DllTradelist_00000790(0xC);
}
